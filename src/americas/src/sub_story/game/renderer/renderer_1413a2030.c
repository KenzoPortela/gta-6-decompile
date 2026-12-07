#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2030.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1413a2030(struct s_1413a2030_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    v2 = (void *)a1->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x48_64;
    a1->f0x44_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}
