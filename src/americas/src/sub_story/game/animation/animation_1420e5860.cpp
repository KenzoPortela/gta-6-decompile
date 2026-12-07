#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420e5860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"

int32_t class_14660fbf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5860_32 *v1;
    uint64_t v2, v7, v8;
    struct s_1420e5860_33 *v3;
    void *v4;
    uint32_t v5, v6;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1420e5860_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1420e5860_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v2 + 5136)), 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0xbb0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x10_32;
    if (v5 == -1) {
        sub_14048a600(v4, &local_38, 1);
        v6 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 3) != 0) {
            return v6;
        }
        sub_14048a600(v4, &local_48, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 3) != 0) {
            return v6;
        }
        v7 = (uint64_t)local_58;
        v8 = 2;
    } else {
        v7 = (uint64_t)local_68;
        v8 = v5;
    }
    sub_14048a600(v4, ((void *)(v7)), v8);
    return (v7 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 3) != 0);
}
