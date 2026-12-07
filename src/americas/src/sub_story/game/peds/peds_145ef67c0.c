#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef67c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"

int8_t sub_145ef67c0(struct s_145ef67c0_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;

    if ((a1->f0x2ea_8 & 2) != 0 || (int32_t)a1->f0x250_32 <= 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x240_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint64_u *)v2 == (uint64_t)a2;
        }
    }
    return v1;
}
