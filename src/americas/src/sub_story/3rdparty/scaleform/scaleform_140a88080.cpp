#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88080.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/system/system_140f2ad50.h"
#include "americas/src/sub_story/game/scene/scene_141841a10.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void class_1463069d0::vf13(struct s_140a88080_1 *a2, struct s_140a88080_2 *a3)
{
    int32_t v1;
    struct s_141841a10_2 *v2;
    uint64_t v3, v4;
    uint8_t local_58[48];

    sub_140a88110(this, ((void *)(a2->f0x0_64)), ((struct class_1466d0d20 *)(a2->f0x8_64)), local_58);
    if ((v_fcmp_olt32x4(0, *(uint128_u *)&local_58[32]) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_141841a10_2 *)a3->f0x0_64;
        v3 = (int64_t)v1 * 176;
        for (;;) {
            sub_141841a10(this, a2, v2, local_58);
            v2 = ((struct s_140f2ad50_2 *)(((char *)((void *)v2)) + 176));
            v4 = v3 - 176;
            if (v3 == 176) break;
            v3 = v4;
        }
    }
    return;
}

void sub_140a88110(struct class_1463069d0 *a1, void *a2, struct s_144e36710_0 *a3, void *a4)
{
    void *v1;
    uint32_t v2, v4;
    v256_t v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_a8[48];
    uint8_t local_68[64];

    *(uint64_u *)a4 = 0;
    *(uint64_u *)(((char *)(a4)) + 8) = 0x3f800000;
    v1 = ((char *)(a4)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = a1->f0x248_32;
    if (v2 != 0) {
        v3 = *(v256_u *)(((char *)(a2)) + 528);
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(a2)) + 560);
        *(v256_u *)local_68 = v3;
        sub_144e36710(a3, local_a8, local_68);
        if (v2 != 5) {
            v4 = v2 - 1;
            if (v4 <= 5) {
                switch ((uint64_t)v4) {
                case 0:
                    *(uint128_t *)a4 = *(uint128_t *)local_68;
                    v5 = *(uint128_t *)&local_68[32];
                    *(uint128_t *)v1 = v5;
                    break;
                case 1:
                    *(uint128_t *)a4 = *(uint128_t *)&local_68[16];
                    v6 = *(uint128_t *)local_68;
                    *(uint128_t *)v1 = v6;
                    break;
                case 2:
                    *(uint128_t *)a4 = *(uint128_t *)&local_68[32];
                    v7 = *(uint128_t *)&local_68[16];
                    *(uint128_t *)v1 = v7;
                    break;
                case 3:
                    *(uint128_t *)a4 = *(uint128_t *)local_a8;
                    v8 = *(uint128_t *)&local_a8[32];
                    *(uint128_t *)v1 = v8;
                    break;
                case 4:
                    break;
                case 5:
                    *(uint128_t *)a4 = *(uint128_t *)&local_a8[32];
                    v9 = *(uint128_t *)&local_a8[16];
                    *(uint128_t *)v1 = v9;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            *(uint128_t *)a4 = *(uint128_t *)&local_a8[16];
            v10 = *(uint128_t *)local_a8;
            *(uint128_t *)v1 = v10;
        }
    }
    v11 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 40))(*(uint64_u *)&g_14a92da40);
    v12 = a1->f0x26c_32;
    v13 = rcpps(u128(0x4110000041100000, 0x4110000041100000));
    v14 = (uint128_t)as_u32(as_f32((uint32_t)v11) + 12.0f);
    v15 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 48)))(*(uint64_u *)&g_14a92da40, 0.0, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)(((char *)(a4)) + 32) = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4110000041100000, 0x4110000041100000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}
