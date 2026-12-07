#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c4a0.h"

int32_t sub_141ad1a10(struct class_146523ca0 *a1)
{
    uint64_t rsi;
    struct s_141ad1a10_32 *v1;
    uint32_t v2;
    struct s_141ad1a10_33 *v3;
    struct s_141ad1a10_34 *v4;

    v1 = (struct s_141ad1a10_32 *)a1->f0x498_64;
    if ((uint8_t)sub_141ad1a90(a1->f0xd0_32, v1) != 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x96d_8 & 4) != 0 || (v1->f0x40_32 == 5 && v1->f0x374_32 == 1)) {
        return v2;
    }
    v3 = (struct s_141ad1a10_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_141ad1a10_34 *)sub_144d9f7c0(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_144f14c70(v4->f0x14_32, 0) != 0) {
                if ((uint32_t)sub_141ad1ad0(v3, 0) == 1) {
                    return v2;
                }
            }
        }
    }
    return 0;
}

int8_t sub_141ad1a90(uint32_t a1, struct s_141ad1a90_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (__builtin_expect(!!((a1 & 0x1fc0000) != 0xc0000 && (a1 & 0xfe000000) != 0x6000000), 0)) {
        v2 = a2->f0x40_32;
        v1 = (v2 == 4) | ((v2 & 0xfffffffb) == 2);
    }
    return v1;
}

int32_t sub_141ad1ad0(struct s_141ad1ad0_0 *a1, struct s_141ad1ad0_1 *a2)
{
    struct s_14529c4a0_1 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        if (a1 == NULL) {
            return 5;
        }
        a2 = (struct s_141ad1ad0_1 *)sub_144d9f7c0(a1->f0x9c_32);
        if (a2 == NULL) {
            return 5;
        }
    }
    v1 = (struct s_14529c4a0_1 *)a2->f0x6b00_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 5;
    }
    v2 = (uint8_t)sub_14529c4a0((void *)a2 + 0x67b0, v1);
    return v2;
}
