#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f520.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1464835b0__vf2(uint64_t a1, struct s_145d6f520_1 *a2)
{
    struct s_145d6f520_32 *v1;
    void *v2;

    v1 = (struct s_145d6f520_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            return VCALL(v2, 16)(v2, a2);
        }
    }
    return 0;
}
