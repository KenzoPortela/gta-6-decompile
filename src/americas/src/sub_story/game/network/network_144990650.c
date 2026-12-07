#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_146542f00__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144990650_32 *v1;
    uint64_t v2;
    uint32_t v3, v7, v8;
    struct s_144990650_33 *v4;
    struct s_144990650_34 *v5;
    struct s_144990650_35 *v6;
    uint8_t v9;

    v1 = (struct s_144990650_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144990650_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_144990650_34 *)v4->f0x1eb0_64;
    }
    v6 = (struct s_144990650_35 *)sub_144f3a1d0(v3);
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v6->f0x17c0_8 != 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = v5->f0xd8_32;
    v8 = v5->f0xdc_32;
    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v5->f0x460_32 != v5->f0x464_32) {
        v9 = 1;
    } else {
        v9 = v5->f0x48d_8;
    }
    if (v7 != v8) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v5->f0xe0_32 != v5->f0xe4_32) | v9);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
