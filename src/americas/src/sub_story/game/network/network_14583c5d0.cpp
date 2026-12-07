#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583c5d0.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f9d0.h"
#include "americas/src/sub_story/game/animation/animation_142baf380.h"
#include "americas/src/sub_story/game/animation/animation_142baf3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/physics/physics_145b14190.h"

int8_t sub_14583c5d0(void)
{
    sub_14583c5f0(2);
    return 1;
}

void sub_14583c5f0(uint32_t a1)
{
    struct class_14633ce60 *v1;

    if (a1 == 32) {
        sub_141b0f9d0();
        sub_1459634c0(17); return;
    }
    if (a1 != 2) {
        return;
    }
    if (*(uint64_u *)&g_14800a0f0 == 0) {
        v1 = (struct class_14633ce60 *)sub_144f97130(136);
        if (v1 != NULL) {
            *(v256_u *)&v1->f0x60_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)&v1->f0x20_8 = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            v1->f0x80_64 = 0;
            ((struct class_14633ce70 *)((struct class_14633ce70 *)v1))->ctor();
            v1->vt = ((struct class_14633ce60_vtbl *)((void *)&g_14633ce60));
            v1->f0x28_64 = 0;
            v1->f0x30_32 = 0;
            v1->f0x20_8 = 1;
            sub_140e70210(((char *)((void *)v1)) + 56);
            v1->f0x58_64 = 0;
            v1->f0x60_32 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 104) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_14800a0f0 = v1;
    }
    return;
}
