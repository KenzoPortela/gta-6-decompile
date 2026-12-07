#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442b5920.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/animation/animation_145f06840.h"

int8_t class_1465d8d50__vf4(uint64_t a1, struct s_1442b5920_1 *a2)
{
    struct s_1442b5920_32 *v1;
    struct s_1442b5920_33 *v2;
    struct s_1442b5920_34 *v3;

    v1 = (struct s_1442b5920_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442b5920_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x20ce4c48)   != 0) {
            v3 = (struct s_1442b5920_34 *)sub_145f06840(v2->f0x2c_32, v2->f0x30_64);
            if (v3 != NULL) {
                return v3->f0x72_8;
            }
        }
    }
    return 0;
}
