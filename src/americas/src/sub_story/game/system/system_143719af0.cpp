#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143719af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14019bff0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/system/system_14193e720.h"
#include "americas/src/sub_story/game/audio/audio_143719a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14383adb0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

uint64_t class_1464f7df0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143719b40_0 *v1;

    v1 = (struct s_143719b40_0 *)sub_14193e720(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143719b40(v1, this->f0x14_32, this->f0x18_32);
}

struct class_14659e650 *class_1464f7df0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b99d18));
}

uint64_t sub_143719b40(struct s_143719b40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_143719b40_32 *v3;
    struct s_1447b1810_0 *v5;
    uint128_t v6, v8, v9, v10, v11, v12;
    struct s_143719b40_33 *v7;
    uint32_t v13;
    uint8_t local_98[64];
    uint8_t local_58[32];

    v1 = VCALL(a1, 36)(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = ((struct s_14001d100_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14019bff0(((struct s_140005d90_0 *)(v3)), a2) == 0) {
        return 0;
    }
    v4 = v3->f0x68_64;
    if (v4 != 0) {
        if ((uint8_t)sub_1447b1d30(v4, a2) != 0) {
            *(uint32_u *)local_98 = a2;
            v5 = (struct s_1447b1810_0 *)v3->f0x68_64;
            if (v5 != NULL) {
                sub_1447b1810(v5, local_98);
            }
        }
    }
    sub_1447b44e0(((struct s_140005d90_0 *)(v3)), ((struct class_146699e40 *)(VCALL(a1, 21)(a1))), local_58, a2, 0, 0);
    v6 = *(uint128_t *)&local_58[16];
    v7 = (struct s_143719b40_33 *)sub_144db62b0(a1);
    if ((((int32_t)a3 < 0) | (v7 == NULL)) == 0 && v7->f0x83d_8 > a3) {
        sub_14383adb0(((struct s_140118050_0 *)(local_98)), a1, a3);
        v8 = *(uint128_t *)local_98;
        v9 = *(uint128_t *)&local_98[16];
        v10 = *(uint128_t *)&local_98[32];
        v11 = v_fmuladd32x4(v10, u128(0x3e6666663e666666, 0x3e6666663e666666), v_fmuladd32x4(v9, u128(0x3dcccccc3dcccccc, 0x3dcccccc3dcccccc), v_fmuladd32x4(v8, 0, *(uint128_u *)&local_98[48])));
        v12 = v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f0666663f066666, 0x3f0666663f066666), v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmul32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a))));
        v13 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v11, v12), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v12, v11)));
        return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v13 & 7) == 0);
    }
    return 0;
}
