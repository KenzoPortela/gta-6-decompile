#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442b59a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465d8c90__vf4(uint64_t a1, struct s_1442b59a0_1 *a2)
{
    struct s_1442b59a0_32 *v1;
    struct s_1442b59a0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    struct s_1442b59a0_34 *v7;

    v1 = (struct s_1442b59a0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = (struct s_1442b59a0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0 & 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x20ce4c48)   == 0) {
        return 0 & 1;
    }
    v3 = v2->f0x2c_32;
    if (v3 == 0) {
        return 0 & 1;
    }
    v4 = (void *)v2->f0x30_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if (v7 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5af436cc)   == 0) goto continue_b7;
        v8 = VCALL(v7, 0)(v7, 0x5af436cc);
        if ((uint8_t)v8 == 0) {
            return 0 & 1;
        }
        return (v7->f0x74_8 | v7->f0x73_8) & 1;
    continue_b7:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0 & 1;
}
