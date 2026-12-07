#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4830.h"
#include "americas/src/sub_story/game/system/system_140c8ee50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c8eea0.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a1dc80.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed7de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457a7180.h"

void sub_1435c4830(uint32_t a1)
{
    if (a1 == 4) {
        sub_1435c4840(); return;
    }
    return;
}

int32_t sub_1435c4840(void)
{
    uint32_t v1, v3, v7, v9, v13, v15, v19, v21, v25, v27, v31, v33;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24, v26, v30, v32, v36;
    struct s_1435c4840_32 *v4, *v5;
    struct s_1435c4840_33 *v10, *v11;
    struct s_1435c4840_34 *v16, *v17;
    struct s_1435c4840_35 *v22, *v23;
    struct s_1435c4840_36 *v28, *v29;
    struct s_1435c4840_37 *v34, *v35;

    v1 = *(uint32_u *)&g_14ab3ccd8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14ab3ccd0 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1435c4840_32 *)v4->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14ab3ccd8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14ab3ccd0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14ab3ccd0 = 0;
    *(uint32_u *)&g_14ab3cce0 = 0;
    *(uint32_u *)&g_14ab3ccd8 = 0;
    v7 = *(uint32_u *)&g_14ab3cd08;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd00 + (v8 << 3));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1435c4840_33 *)v10->f0xc8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 208);
                v10 = v11;
            } while (v10 != NULL);
            v9 = *(uint32_u *)&g_14ab3cd08;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = *(uint64_u *)&g_14ab3cd00;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_14ab3cd00 = 0;
    *(uint32_u *)&g_14ab3cd10 = 0;
    *(uint32_u *)&g_14ab3cd08 = 0;
    v13 = *(uint32_u *)&g_14ab3cd20;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd18 + (v14 << 3));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1435c4840_34 *)v16->f0x2a8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 176);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_14ab3cd20;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_14ab3cd18;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_14ab3cd18 = 0;
    *(uint32_u *)&g_14ab3cd28 = 0;
    *(uint32_u *)&g_14ab3cd20 = 0;
    v19 = *(uint32_u *)&g_14ab3cd38;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd30 + (v20 << 3));
            if (v22 == NULL) goto continue_b29;
            do {
                v23 = (struct s_1435c4840_35 *)v22->f0x38_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 64);
                v22 = v23;
            } while (v22 != NULL);
            v21 = *(uint32_u *)&g_14ab3cd38;
        continue_b29:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = *(uint64_u *)&g_14ab3cd30;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_14ab3cd30 = 0;
    *(uint32_u *)&g_14ab3cd40 = 0;
    *(uint32_u *)&g_14ab3cd38 = 0;
    v25 = *(uint32_u *)&g_14ab3cd50;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd48 + (v26 << 3));
            if (v28 == NULL) goto continue_b37;
            do {
                v29 = (struct s_1435c4840_36 *)v28->f0x90_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 152);
                v28 = v29;
            } while (v28 != NULL);
            v27 = *(uint32_u *)&g_14ab3cd50;
        continue_b37:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = *(uint64_u *)&g_14ab3cd48;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)&g_14ab3cd48 = 0;
    *(uint32_u *)&g_14ab3cd58 = 0;
    *(uint32_u *)&g_14ab3cd50 = 0;
    v31 = *(uint32_u *)&g_14ab3ccf0;
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        do {
            v34 = *(ptr_u *)(*(uint64_u *)&g_14ab3cce8 + (v32 << 3));
            if (v34 == NULL) goto continue_b45;
            do {
                v35 = (struct s_1435c4840_37 *)v34->f0x28_64;
                sub_1457a7180(v34->f0x10_64, v34->f0x1a_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 48);
                v34 = v35;
            } while (v34 != NULL);
            v33 = *(uint32_u *)&g_14ab3ccf0;
        continue_b45:
            v32 = v32 + 1;
        } while (v32 < v33);
    }
    v36 = *(uint64_u *)&g_14ab3cce8;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint64_u *)&g_14ab3cce8 = 0;
    *(uint32_u *)&g_14ab3ccf8 = 0;
    *(uint32_u *)&g_14ab3ccf0 = 0;
    return 0;
}
