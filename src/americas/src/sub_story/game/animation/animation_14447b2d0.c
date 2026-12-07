#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14447b2d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b398f0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_14447b2d0(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_14447b2d0_32 *v1;
    uint32_t v2, v3, v12, v20, v22, v24, v26, v27;
    uint64_t v4, v5, v7, v10, v11, v28, v29, v31, v32, v33;
    void *v6, *v9, *v13, *v17, *v18, *v21, *v23;
    uint8_t v8, v30, v34;
    struct s_1407cd3d0_1 *v14;
    struct s_14447b2d0_33 *v15;
    uint16_t v16;
    struct s_14447b2d0_34 *v19;
    struct s_14447b2d0_35 *v25;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a3 == NULL) {
        return 0;
    }
    sub_144f61f00(&local_4c);
    v1 = (struct s_14447b2d0_32 *)sub_144f61f30(local_4c);
    local_58 = a2;
    if (a2 == 0) {
        return 0;
    }
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & (uint32_t)a2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        v8 = v7 != 0;
        if (((v7 == a2) | (v7 == 0)) == 0) {
            v9 = (void *)(v4 + 16);
            for (;;) {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                v10 = v5 << 4;
                v6 = (void *)(v4 + v10);
                v11 = *(uint64_u *)v6;
                v8 = v11 != 0;
                if (v11 == 0) break;
                if (v11 == a2) break;
            }
        }
        if (v8 != 0) {
            v12 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v12) break;
                v13 = (void *)(v4 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_14447b3ad;
                if (v12 == v2) break;
                v14 = *(ptr_u *)(v13 + 8);
                if (v14 != NULL) goto L_b18;
                return 0;
            continue_14447b3ad:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_1407cd3d0_1 *)sub_140c275f0(v1->f0x270_64, a2);
    if (v14 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_48, &local_58);
    if (*(uint8_t *)&local_48[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v14;
    }
L_b18:
    v15 = (struct s_14447b2d0_33 *)sub_142b399c0(a1);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x8_16;
    if (v16 == 0) {
        return 0;
    }
    v17 = (void *)v15->f0x0_64;
    v18 = v17 + ((uint64_t)v16 << 2);
    do {
        v19 = (struct s_14447b2d0_34 *)sub_142b398f0(*(uint32_u *)v17);
        if (v19 == NULL) goto continue_b31;
        v20 = v19->f0x14_32;
        v21 = (void *)v19->f0x18_64;
        v22 = v20;
        while (v22 != 0) {
            if (*(uint64_u *)(v21 + 8) == a2) {
                v23 = *(ptr_u *)v21;
                goto L_b35;
            }
            v21 = v21 + 32;
            v22 = v22 - 1;
        }
        v24 = v19->f0x238_32;
        if (v24 == 0) goto continue_b31;
        v25 = (struct s_14447b2d0_35 *)sub_142b39a90(v24);
        if (v25 == NULL) goto continue_b31;
        v26 = v25->f0x100_32;
        if (v26 == 0) goto continue_b31;
        v27 = v26;
        do {
            if (v25->f0x8_64 == a2) {
                v23 = (void *)v25->f0x0_64;
                goto L_b35;
            }
            v25 = (void *)v25 + 32;
            v27 = v27 - 1;
        } while (v27 != 0);
    continue_b31:
        v17 = v17 + 4;
    } while (v17 != v18);
    return 0;
L_b35:
    sub_1407cd3d0(local_48, v14, v23);
    v28 = *(uint64_u *)local_48;
    *(uint64_u *)a3 = v28;
    v29 = *(uint64_u *)&g_14abce178;
    v30 = (v29 + 0x1fffff >= v28) & (v29 <= v28);
    if (v30 != 1) {
        v31 = (v28 & 0xffffffffffffff00) | v30;
    } else {
        v32 = *(uint64_u *)&g_14abce1e8;
        v33 = (uint64_t)a3 - v32;
        v34 = (uint64_t)a3 < v32;
        if (((v33 > 0xffffff) | v34) != 0) {
            v31 = (v28 & 0xffffffffffffff00) | v34;
        } else {
            v31 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v31 + (v33 >> 9)) = 1;
        }
    }
    return 1;
}
