#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b60f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d8a50__vf4(uint64_t a1, struct s_1442b60f0_1 *a2)
{
    struct s_1442b60f0_32 *v1;
    struct s_1442b60f0_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    if (a2->f0x98_64 == 0) {
        return 0;
    }
    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1442b60f0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b60f0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x20ce4c48)   == 0) {
        return 0;
    }
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if (v7 == NULL) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5af436cc)   == 0) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5af436cc)   == 0) {
            return 0;
        }
        return VCALL(v7, 22)(v7);
    continue_b9:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}
