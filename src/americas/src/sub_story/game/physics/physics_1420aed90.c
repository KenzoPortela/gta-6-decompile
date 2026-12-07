#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420aed90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_1420aed90(struct s_1420aed90_0 *a1, void *a2)
{
    uint8_t v1, v3;
    struct s_1420aed90_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1420aed90_32 *)sub_1450ed6c0(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = __clobbered_rcx;
        } else if (v2->f0x14c_8 != 1 || (a2 != NULL && v2->f0x10_64 != (uint64_t)a2)) {
            v3 = 0;
        } else {
            v3 = 1;
        }
        v1 = (v2 != NULL) & v3;
    }
    return v1;
}
