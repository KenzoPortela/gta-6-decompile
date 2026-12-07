#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c06a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_1453c0740.h"

int8_t sub_1453c06a0(struct s_1453c06a0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1453c06e0(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_1453c0740(a1) == 0) {
            v1 = sub_1453c0700(a1->f0x9c_32);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int8_t sub_1453c06e0(uint32_t a1)
{
    struct s_1453c06e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1453c06e0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x14_32 <= 1), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1453c0700(uint32_t a1)
{
    struct s_1453c0700_32 *v1;
    uint32_t v2;

    v1 = (struct s_1453c0700_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(!((v2 >> 21) & 1) && ((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0), 0)) {
        return 1;
    }
    return 0;
}
