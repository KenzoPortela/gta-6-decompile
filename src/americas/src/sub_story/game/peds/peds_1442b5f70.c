#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b5f70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d8ab0__vf4(uint64_t a1, struct s_1442b5f70_1 *a2)
{
    void *v1, *v5, *v8;
    struct s_1442b5f70_32 *v2;
    struct s_1442b5f70_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL || *(uint64_u *)v1 == 0) {
        return 0;
    }
    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v2 = (struct s_1442b5f70_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1442b5f70_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x20ce4c48)   == 0) {
        return 0;
    }
    v4 = v3->f0x2c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x30_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + v7);
        if (v8 == NULL) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5af436cc)   == 0) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5af436cc)   == 0) {
            return 0;
        }
        return VCALL(v8, 24)(v8);
    continue_b10:
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0;
}
