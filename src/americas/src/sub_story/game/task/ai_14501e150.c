#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501e150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140161c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140161c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140161d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/scene/scene_142779fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145767a00.h"

void sub_14501e150(struct s_14501e150_0 *a1)
{
    struct s_14501e150_32 *v1;
    uint32_t v2, v10, v11, v12, v13, v14, v15, v17, v22, v27, v33, v44, v49, v52, v57;
    void *v3, *v5, *v6, *v21, *v25, *v26, *v28, *v30, *v31, *v32, *v41, *v43, *v47, *v51, *v56, *v61;
    uint64_t v4, v7, v9, v18, v20, v23, v24, v29, v34, v35, v37, v38, v39, v40, v42, v45, v46, v50, v53,
        v54, v58, v59;
    struct s_14501e150_33 *v8;
    bool v16;
    struct s_14501e150_34 *v19;
    struct s_14501e150_35 *v36;
    struct s_140161c00_0 *v48;
    struct s_14501e150_37 *v55;
    struct s_14501e150_36 *v60;
    struct class_146679e20 *v62;

    v1 = (struct s_14501e150_32 *)a1->f0x898_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1 + 24;
            v4 = (uint64_t)v2 << 6;
            do {
                *(uint32_u *)(v3 - 12) = 0;
                v5 = v3 - 8;
                v6 = *(ptr_u *)v5;
                if (v3 != v6 && v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(v3 - 16) = 6;
                *(uint64_u *)v5 = 0;
                v3 = v3 + 64;
                v4 = v4 - 64;
            } while (v4 != 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    }
    v7 = a1->f0x8a0_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 244);
    }
    v8 = (struct s_14501e150_33 *)a1->f0x240_64;
    if (v8 != NULL) {
        sub_140161d00(v8);
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 96);
    }
    while (a1->f0x1cc_32 != a1->f0x1d0_32) {
        v10 = a1->f0x1c8_32;
        v11 = v10 - 1;
        do {
            v12 = a1->f0x1cc_32;
            v13 = v12 + 1;
            v14 = *(uint32_u *)(a1->f0x1d8_64 + ((uint64_t)(v12 & v11) << 2));
            if (v14 != v13) continue;
            v15 = atomic_cas32((uint64_t)&a1->f0x1cc_32, v12, v13);
            v16 = v12 == v15;
            v17 = v16 ? (uint64_t)v12 : (uint64_t)v15;
            if (v12 != v15) continue;
            v18 = v17 & v11;
            v19 = *(ptr_u *)(a1->f0x1e0_64 + (v18 << 3));
            *(uint32_u *)(a1->f0x1d8_64 + (v18 << 2)) = v12 + v10;
            if (v19 == NULL) break;
            v20 = v19->f0x18_64;
            v19->f0x14_32 = 0;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v19->f0x10_32 = 0;
            v19->f0x18_64 = 0;
            v21 = (void *)v19->f0x8_64;
            v22 = v19->f0x0_32;
            if (v22 != 0) {
                v23 = (uint64_t)v22 * 400;
                v24 = 0;
                do {
                    v25 = v21 + v24;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 1))) {
                        *(uint8_t *)(v25 + 1) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 2))) {
                        *(uint8_t *)(v25 + 2) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 3))) {
                        *(uint8_t *)(v25 + 3) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 4))) {
                        *(uint8_t *)(v25 + 4) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 5))) {
                        *(uint8_t *)(v25 + 5) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 6))) {
                        *(uint8_t *)(v25 + 6) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 7))) {
                        *(uint8_t *)(v25 + 7) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 8))) {
                        *(uint8_t *)(v25 + 8) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 9))) {
                        *(uint8_t *)(v25 + 9) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 10))) {
                        *(uint8_t *)(v25 + 10) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 11))) {
                        *(uint8_t *)(v25 + 11) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 12))) {
                        *(uint8_t *)(v25 + 12) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 13))) {
                        *(uint8_t *)(v25 + 13) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 14))) {
                        *(uint8_t *)(v25 + 14) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + 15))) {
                        *(uint8_t *)(v25 + 15) = 128;
                    }
                    v24 = v24 + 400;
                } while (v23 != v24);
                v21 = (void *)v19->f0x8_64;
            }
            v19->f0x4_32 = 0;
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 32);
            break;
        } while (v13 <= v14);
    }
    v26 = (void *)a1->f0x598_64;
    v27 = a1->f0x594_32;
    if (v27 != 0) {
        v28 = v26 + 88;
        v29 = (uint64_t)v27 * 120;
        do {
            *(uint32_u *)(v28 - 12) = 0;
            v30 = v28 - 8;
            v31 = *(ptr_u *)v30;
            if (v28 != v31 && v31 != NULL) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(v28 - 16) = 3;
            *(uint64_u *)v30 = 0;
            v28 = v28 + 120;
            v29 = v29 - 120;
        } while (v29 != 0);
        v26 = (void *)a1->f0x598_64;
    }
    a1->f0x594_32 = 0;
    if ((uint64_t)a1 + 1440 != (uint64_t)v26 && v26 != NULL) {
        sub_144d9c130(v26);
    }
    a1->f0x590_32 = 6;
    a1->f0x598_64 = 0;
    v32 = (void *)a1->f0x558_64;
    v33 = a1->f0x554_32;
    if (v33 != 0) {
        v34 = (uint64_t)v33 << 3;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v32 + v35);
            if (v36 != NULL) {
                v36->f0x1608_64 = 123;
                sub_1404b6840(v36);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 48);
            }
            v35 = v35 + 8;
        } while (v34 != v35);
        v32 = (void *)a1->f0x558_64;
    }
    a1->f0x554_32 = 0;
    if (((v32 == NULL) | ((uint64_t)a1 + 1376 == (uint64_t)v32)) == 0) {
        sub_144d9c130(v32);
    }
    a1->f0x550_32 = 6;
    a1->f0x558_64 = 0;
    sub_140161c90((void *)a1 + 704);
    a1->f0x24c_32 = 0;
    v37 = a1->f0x250_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x248_32 = 0;
    a1->f0x250_64 = 0;
    v38 = a1->f0x1d8_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    v39 = a1->f0x1e0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    v40 = a1->f0x180_64;
    v41 = (void *)a1 + 360;
    a1->f0x17c_32 = 0;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    sub_145767a00(v41);
    v42 = a1->f0x170_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x170_64 = 0;
    v43 = (void *)a1->f0x160_64;
    v44 = a1->f0x15c_32;
    if (v44 != 0) {
        v45 = (uint64_t)v44 << 3;
        v46 = 0;
        do {
            v47 = *(ptr_u *)(v43 + v46);
            if (v47 != NULL) {
                VCALL(v47, 0)(v47, 1);
            }
            v46 = v46 + 8;
        } while (v45 != v46);
        v43 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v43 != NULL) {
        sub_144d9c130(v43);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v48 = (struct s_140161c00_0 *)a1->f0x150_64;
    v49 = a1->f0x14c_32;
    if (v49 != 0) {
        v50 = (uint64_t)v49 << 5;
        do {
            sub_140161c00(v48);
            v48 = (void *)v48 + 32;
            v50 = v50 - 32;
        } while (v50 != 0);
        v48 = (struct s_140161c00_0 *)a1->f0x150_64;
    }
    a1->f0x14c_32 = 0;
    if (v48 != NULL) {
        sub_144d9c130(v48);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    v51 = (void *)a1->f0x140_64;
    v52 = a1->f0x13c_32;
    if (v52 != 0) {
        v53 = (uint64_t)v52 << 5;
        v54 = 0;
        do {
            v55 = *(ptr_u *)(v51 + v54);
            if (v55 != NULL) {
                v55->f0x1608_64 = 123;
                sub_1404b6840(v55);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 48);
            }
            v54 = v54 + 32;
        } while (v53 != v54);
        v51 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v51 != NULL) {
        sub_144d9c130(v51);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    v56 = (void *)a1->f0x100_64;
    v57 = a1->f0xfc_32;
    if (v57 != 0) {
        v58 = (uint64_t)v57 << 3;
        v59 = 0;
        do {
            v60 = *(ptr_u *)(v56 + v59);
            if (v60 != NULL) {
                v60->f0x1608_64 = 123;
                sub_1404b6840(v60);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 48);
            }
            v59 = v59 + 8;
        } while (v58 != v59);
        v56 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (((v56 == NULL) | ((uint64_t)a1 + 264 == (uint64_t)v56)) == 0) {
        sub_144d9c130(v56);
    }
    a1->f0xf8_32 = 6;
    a1->f0x100_64 = 0;
    a1->f0xcc_32 = 0;
    v61 = (void *)a1->f0xd0_64;
    if ((uint64_t)a1 + 216 != (uint64_t)v61 && v61 != NULL) {
        sub_144d9c130(v61);
    }
    a1->f0xc8_32 = 3;
    a1->f0xd0_64 = 0;
    sub_1403c9020((void *)a1 + 40);
    v62 = (struct class_146679e20 *)a1->f0x20_64;
    if (v62 != NULL) {
        v62->vt->vf0(v62, 1); return;
    }
    return;
}
