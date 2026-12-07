#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398ee10.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/frontend/frontend_1407ecc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465460e0 *sub_14398ee10(struct s_14398ee10_0 *a1)
{
    struct class_1465460e0 *v1, *v4;
    void *v2;
    uint16_t v3, v5;

    if (a1->f0x9e0_64 == 0) {
        v1 = (struct class_1465460e0 *)sub_144f97130(88);
        v2 = ((char *)((void *)v1)) + 72;
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->ctor();
        v1->f0x40_64 = (uint64_t)v2;
        v1->vt = ((struct class_1465460e0_vtbl *)((void *)&g_1465460e0));
        v3 = atomic_add16((uint64_t)&v1->f0x38_16, 1);
        v4 = (struct class_1465460e0 *)atomic_cas64((uint64_t)&a1->f0x9e0_64, 0, (uint64_t)v1);
        if (-(uint64_t)v4 != 0) {
            v5 = atomic_add16((uint64_t)&v1->f0x38_16, 0xffff);
            if (v5 == 1) {
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
            }
        }
    }
    return (struct class_1465460e0 *)a1->f0x9e0_64;
}
