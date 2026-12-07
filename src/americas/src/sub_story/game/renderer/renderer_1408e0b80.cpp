#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"

void sub_1408e0b80(struct s_1408e0b80_0 *a1)
{
    struct s_1408e0b80_32 *v1, *v7;
    uint64_t v2, v17, v18, v25, v26, v27;
    uint32_t v3, v23, v24;
    int32_t v4;
    void *v5;
    uint128_t v6, v14, v20;
    int64_t v8;
    struct s_1408e0b80_33 *v9, *v21;
    uint8_t v10;
    float v11, v12, v13, v15, v16, v19, v22;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[64];
    uint8_t local_428[704];
    uint8_t local_168[272];

    v1 = (struct s_1408e0b80_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = a1->f0x20_64;
    v4 = a1->f0x2a8_32;
    if (*(uint8_t *)(v1->f0x10_64 + 208) != 1 || (v3 >> 17) & 1) {
        if ((v3 & 0x20004) == 4) {
            a1->f0x2ac_32 = 0;
            return;
        }
        if ((v3 & 0x20000000) != 0) {
            a1->f0x2ac_32 = 0;
            return;
        }
        v5 = (void *)(v2 & 0xfffffffffffffff0);
        if (((v4 > -1) & *(uint8_t *)(((char *)(v5)) + 52)) != 1) {
            a1->f0x2ac_32 = 0;
            return;
        }
        if (class_1462e6510__vf21((struct class_1462e6510 *)v5) == 0) {
            a1->f0x2ac_32 = 0;
            return;
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v5))->vf29((uint32_t)v4, local_468);
        v6 = *(uint128_t *)&local_468[48];
        v7 = (struct s_1408e0b80_32 *)a1->f0x18_64;
        v8 = *(uint16_u *)(((char *)(v5)) + 248) + *(uint32_u *)&g_14a955174;
        v9 = (struct s_1408e0b80_33 *)v7->f0x10_64;
        if ((a1->f0x20_8 & 2) == 0 || v9->f0xd2_8 != 1) {
            v10 = 0;
        } else {
            v11 = a1->f0x2b4_f32;
            v12 = v11 / as_f32((uint32_t)sub_140a0d020(((struct s_1400bf940_16 *)(v9))));
            a1->f0x2b0_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < 1.0f - v12), 0, 32), insert128(0xc0800000, as_u32(f32_fma(v12, -4.0f, 3.0f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), *(float_u *)&g_14abbef4c * 1000.0f, a1->f0x2b0_f32);
            v10 = 1;
        }
        v13 = v9->f0xfc_f32;
        if (!(v13 > 0.0f)) {
            v14 = 0x3f800000;
        } else {
            if (v10 != 0) {
                v15 = a1->f0x2b0_f32;
            } else {
                v15 = (float)v8;
            }
            v16 = f32_fma(0.5f, as_f32((uint32_t)as_u128(sinf(v15 * v13))), 0.5f);
            v14 = powf(v16, v9->f0x100_32);
        }
        if (v9->f0xd1_8 == 1 && *(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                v17 = *(uint64_u *)&g_14ab4e7c0;
                v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v18;
                v14 = insert128(0x33800000, as_u32(f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fffff), 5.9604645e-8f, 0.5f)), 0, 32);
            }
        }
        v19 = as_f32((uint32_t)v14) * v9->f0xf0_f32;
        v20 = *(uint128_t *)(((char *)((void *)v9)) + 224);
        local_488 = v6;
        local_478 = v20;
        sub_1435cab70(((struct s_14005feb0_1 *)(local_428)), 8208, &local_488, &local_478, v19);
        sub_144db6270(((struct s_14005feb0_1 *)(local_428)), *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 244));
        sub_144ff5cf0(((struct s_14005feb0_1 *)(local_428)), *(uint32_u *)(((char *)(v5)) + 160));
        sub_1402264d0(((struct s_14005feb0_1 *)(local_428)), 0, 0, 0);
        local_498 = 0x3f800000;
        v21 = ((struct s_1408e0b80_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
        v22 = as_f32((uint32_t)v14) * v21->f0x108_f32;
        v23 = v21->f0x104_32;
        v24 = v21->f0x10c_32;
        local_4a8 = v6;
        sub_1450e9100(&local_4a8, v23, (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v20, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), v22, v24, ((uint64_t)(&local_498)), 0, 0, 0, 1, 0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 16) + 208) == 1) {
            v25 = a1->f0x20_64;
            if (!(as_f32((uint32_t)v14) > a1->f0x2ac_f32)) {
                v26 = v25 & 0xfffffffffffbffff;
                a1->f0x20_64 = v26;
            } else if (!((v25 >> 18) & 1)) {
                v27 = v25 | 0xc0000;
                a1->f0x20_64 = v27;
            }
        }
        a1->f0x2ac_32 = v14;
        sub_144e3af50(local_168);
        return;
    }
    a1->f0x2ac_32 = 0;
    return;
}
