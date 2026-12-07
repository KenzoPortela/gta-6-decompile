#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_141c09160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455486a0.h"

int32_t class_1465d65f0__vf4(uint64_t a1, struct s_1458f0b40_1 *a2)
{
    struct s_1458f0b40_32 *v1;
    struct s_1458f0b40_33 *v2;
    uint64_t v3;

    v1 = (struct s_1458f0b40_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1458f0b40_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_1458f0b40_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = sub_1455486a0(v2->f0x20_64);
    if (v3 != 0) {
        return sub_141c09160(v3 + 32);
    }
    return 0;
}
