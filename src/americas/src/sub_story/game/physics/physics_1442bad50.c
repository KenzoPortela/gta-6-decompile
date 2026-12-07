#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442bad50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/physics/physics_142c83a80.h"
#include "americas/src/sub_story/game/physics/physics_142c83b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1465ced00__vf4_off1(struct s_1442bad50_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_1442bad50_32 *v1;
    uint32_t v2, v7;
    struct s_1442bad50_33 *v3, *v5;
    void *v4;
    struct s_1442bad50_35 *v6;

    v1 = (struct s_1442bad50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442bad50_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_144d9f7c0(v2) == 0) {
        return 0;
    }
    v4 = (void *)sub_144f3a1d0(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1442bad50_33 *)sub_14254ec80(*(uint64_u *)(v3->f0x650_64 + 72));
    if (v5 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (a1->f0x10_8 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x5e5ff934)   == 0) {
        v3 = v5;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (a1->f0x10_8 & 1);
    }
    v6 = (struct s_1442bad50_35 *)sub_144f3a100(v4, 0, 0);
    if (v6 == NULL) {
        v3 = v5;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (a1->f0x10_8 & 1);
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + 4);
    if (v7 == 8) {
        if ((uint8_t)sub_142c83a80(v5) == 0) {
            if ((uint8_t)sub_142c83b40(v5) == 0) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | ((a1->f0x10_8 & 0x10) >> 4);
            }
        }
    } else if (v7 == 1) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | ((a1->f0x10_8 & 8) >> 3);
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | ((a1->f0x10_8 & 4) >> 2);
}
