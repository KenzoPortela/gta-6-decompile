#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fed010.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b1c00.h"
#include "americas/src/sub_story/game/peds/peds_1454085c0.h"

int32_t sub_140fed010(struct s_140fed010_0 *a1, uint64_t a2, struct s_140fed010_2 *a3, struct s_140fed010_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    void *v1, *v2, *v3, *v7, *v10, *v14;
    float v4, v5, v6, v15, v22, v25;
    uint32_t v8, v12, v21, v24, v29, v30;
    uint64_t v9, v13, v16;
    uint8_t v11, v17, v18, v19, v20, v23, v28;
    uint128_t v26, v27;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f800000;
    *(uint128_t *)v2 = 0;
    v4 = a3->f0x8_f32;
    v5 = v4 + a4->f0x0_f32;
    if (!(v5 > a1->f0x94_f32)) {
        v6 = a1->f0x90_f32;
        if (v6 > v4 + a4->f0x4_f32) {
            *(float_u *)v3 = v6;
            v7 = (void *)a1->f0x98_64;
            if (v7 == NULL) {
                v8 = 3;
            } else {
                *(uint128_t *)v2 = *(uint128_t *)(v7 + 176);
                v8 = 3;
            }
        } else {
            if (a1->f0x40_32 == 0 || a1->f0x44_32 == 0 || a1->f0xa4_32 != *(uint32_u *)&g_14abbef44) {
                return 0;
            }
            local_78 = *(uint128_t *)a3;
            v9 = sub_1454085c0(a1, &local_78, &local_7c, &local_80);
            v10 = (void *)a1->f0x70_64;
            v11 = a1->f0xa1_8;
            v12 = (rbp & 0xffffffffffffff00) | v11;
            v13 = (uint64_t)(uint32_t)v9 << 4;
            v14 = v10 + v13;
            v15 = *(float_u *)(v14 + 12);
            v16 = a1->f0x60_64 + v13;
            if (v15 != -3.4028235e38f) {
                if (v5 > v15) {
                    v17 = v12;
                    goto L_b16;
                }
            }
            v18 = 1;
            v19 = v11 & 4;
            if (v19 == 0) {
                v20 = 1;
            } else {
                v21 = movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), *(uint128_u *)v16));
                v20 = (~(uint8_t)v21 & 7) == 0;
            }
            v22 = *(float_u *)(v16 + 12);
            v23 = v11 & 2;
            if (v23 != 0) {
                v24 = movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), *(uint128_u *)v14));
                v18 = (~(uint8_t)v24 & 7) == 0;
            }
            if (((f32_lessgreater(v22, -3.4028235e38f) | f32_unordered(v22, -3.4028235e38f)) & v20) == 1) {
                if (v18 != 0) {
                    v17 = v12;
                    goto L_b16;
                }
            }
            sub_1411b1c00(a1, a2, local_7c, local_80, v5, v23 >> 1, v19 >> 2, a1->f0xa0_8);
            v17 = a1->f0xa1_8;
        L_b16:
            v25 = *(float_u *)(v16 + 12);
            v26 = *(uint128_t *)v14;
            v27 = *(uint128_t *)v16;
            *(uint32_u *)v3 = 0xccbebc20;
            *(uint64_u *)v1 = 0;
            *(uint64_u *)(v1 + 8) = 0x3f800000;
            *(uint128_t *)v2 = 0;
            if (v25 != -3.4028235e38f) {
                *(float_u *)v3 = v25;
                v28 = v25 != -100000000.0f;
            } else {
                v28 = 0;
            }
            if ((v17 & 4) == 0) {
                v29 = 1;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v27)) & 7) != 0) {
                v29 = 0;
            } else {
                *(uint128_t *)v1 = v27;
                v29 = 1;
            }
            if ((v11 & 2) == 0) {
                v30 = 1;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v26)) & 7) != 0) {
                v30 = 0;
            } else {
                *(uint128_t *)v2 = v26;
                v30 = 1;
            }
            v8 = v28 != 0 ? v30 & v29 : 0;
        }
    } else {
        *(uint32_u *)v3 = 0xccbebc20;
        v8 = 2;
    }
    return v8;
}
