#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

int32_t sub_140057c80(void *a1, struct s_140057c80_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v15;
    void *v2, *v33;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32;
    struct s_1400746e0_0 *v16;
    struct s_140057c80_32 *v17;
    uint32_t v18;
    struct s_140057c80_35 *v19;
    struct s_140057c80_36 *v20;
    struct s_140057c80_37 *v21;
    uint32_t local_34;

    v1 = a2->f0x30_8;
    if (v1 == 12) {
        v2 = (void *)a2->f0x110_64;
        v3 = v_fadd32x4(*(uint128_t *)(v2 + 176), *(uint128_u *)(v2 + 160));
    } else {
        if (v1 != 13) {
            if (a3 == 0 || !(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                if (a4 == 0) {
                    v4 = *(uint128_t *)((void *)a2 + 112);
                    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v6 = *(uint128_t *)((void *)a2 + 64);
                    v7 = *(uint128_t *)((void *)a2 + 80);
                    v8 = *(uint128_t *)((void *)a2 + 96);
                    v9 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
                } else {
                    v10 = *(uint128_t *)((void *)a2 + 80);
                    v11 = *(uint128_t *)((void *)a2 + 96);
                    v12 = *(uint128_t *)((void *)a2 + 112);
                    v13 = v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v6 = v_fmul32x4(v13, *(uint128_u *)((void *)a2 + 64));
                    v7 = v_fmul32x4(v13, v10);
                    v8 = v_fmul32x4(v13, v11);
                    v9 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
                }
                *(uint128_t *)a1 = v6;
                *(uint128_t *)(a1 + 16) = v7;
                *(uint128_t *)(a1 + 32) = v8;
                *(uint128_t *)(a1 + 48) = v9;
                return 0xffffffff;
            }
            local_34 = 0xffffffff;
            v15 = a5;
            v16 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
            if (v16 == NULL) {
                v17 = (struct s_140057c80_32 *)sub_144e258f0(a2);
                if (v17 == NULL) goto L_140057e5f;
                sub_140047dc0(*(uint64_u *)(*(uint64_u *)(v17->f0x1a8_64 + 24) + 24), a3, &local_34);
            } else {
                sub_1400746e0(v16, a3, &local_34);
            }
            v18 = local_34;
            if (v18 != -1) {
                sub_145025b00(a1, a2, v18, a4, v15, 1);
                return v18;
            }
        L_140057e5f:
            v19 = (struct s_140057c80_35 *)a2->f0x28_64;
            if (v19 != NULL) {
                v20 = (struct s_140057c80_36 *)v19->f0x8_64;
                if (v20 != NULL) {
                    v21 = (struct s_140057c80_37 *)v20->f0x18_64;
                    if (v21 != NULL && v21->f0x6c_16 == 1 && *(uint32_u *)(v21->f0x28_64 + 28) == a3) goto L_140057e92;
                }
            }
            if (a3 != 0x6686685c) {
                *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)a1 = v256(0, 0, 0, 0);
                return 0xffffffff;
            }
        L_140057e92:
            if (a4 == 0) {
                v22 = *(uint128_t *)((void *)a2 + 112);
                v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = *(uint128_t *)((void *)a2 + 64);
                v25 = *(uint128_t *)((void *)a2 + 80);
                v26 = *(uint128_t *)((void *)a2 + 96);
                v27 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
            } else {
                v28 = *(uint128_t *)((void *)a2 + 80);
                v29 = *(uint128_t *)((void *)a2 + 96);
                v30 = *(uint128_t *)((void *)a2 + 112);
                v31 = v_fadd32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v28, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v24 = v_fmul32x4(v31, *(uint128_u *)((void *)a2 + 64));
                v25 = v_fmul32x4(v31, v28);
                v26 = v_fmul32x4(v31, v29);
                v27 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v30);
            }
            *(uint128_t *)a1 = v24;
            *(uint128_t *)(a1 + 16) = v25;
            *(uint128_t *)(a1 + 32) = v26;
            *(uint128_t *)(a1 + 48) = v27;
            return 0xffffffff;
        }
        v33 = (void *)a2->f0x110_64;
        v3 = v_fadd32x4(*(uint128_t *)(v33 + 144), *(uint128_u *)(v33 + 128));
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
    return 0xffffffff;
}
