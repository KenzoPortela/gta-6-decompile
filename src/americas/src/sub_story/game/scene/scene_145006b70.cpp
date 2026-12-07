#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145006b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463720d0::vf11(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t rsi;
    struct s_145006b70_33 *v1;
    uint32_t v2, v5, v12, v18;
    void *v3;
    struct s_145006b70_34 *v4;
    uint8_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19;

    v1 = (struct s_145006b70_33 *)sub_145006cc0(a4);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (void *)v1->f0x110_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = ((struct s_145006b70_34 *)(*(ptr_u *)v3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v4->f0x93_32;
    if ((this->f0x30_8 & (uint8_t)v5) != 0) {
        return 0;
    }
    v6 = v4->f0x97_8;
    if (((uint32_t)insert128(v_lshr32x4((uint128_t)v5, 8), v6, 24, 8) & this->f0x31_32) != 0) {
        return 0;
    }
    v7 = v4->f0x98_8;
    if ((this->f0x35_8 & v7) != 0) {
        return 0;
    }
    v8 = v4->f0x99_8;
    if ((this->f0x36_8 & v8) != 0) {
        return 0;
    }
    v9 = this->f0x29_8;
    v10 = this->f0x2a_8;
    v11 = v10;
    v12 = (__clobbered_r9 & 0xffffffffffffff00) | v9;
    if ((v9 | v10) != 0) {
        v13 = this->f0x2b_8;
        v14 = this->f0x2c_8;
        v15 = this->f0x2d_8;
        v16 = this->f0x2e_8;
        v17 = this->f0x2f_8;
    } else {
        v18 = this->f0x2b_32;
        v19 = this->f0x2f_8;
        v17 = v19;
        v14 = (uint8_t)(v18 >> 8);
        v15 = (uint8_t)(v18 >> 16);
        v16 = (uint8_t)(v18 >> 24);
        if (v18 == 0 && v19 == 0) {
            return v2;
        }
        v11 = 0;
        v13 = v18;
    }
    if ((uint32_t)((uint128_t)v5 & insert128(insert128(insert128((uint128_t)v12, v11, 8, 8), v13, 16, 8), v14, 24, 8)) != 0 || ((v7 & v16) | (v6 & v15)) != 0 || (v8 & v17) != 0) {
        return v2;
    }
    return 0;
}
