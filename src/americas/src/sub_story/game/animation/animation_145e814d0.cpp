#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e814d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145974660.h"

uint64_t sub_145e814d0(void)
{
    struct class_146698670 *v1;

    v1 = (struct class_146698670 *)sub_1407f2880(432);
    if (v1 != NULL) {
        ((struct class_146695010 *)((struct class_146695010 *)v1))->ctor();
        v1->vt = ((struct class_146698670_vtbl *)((void *)&g_146698670));
        *(v256_u *)(((char *)((void *)v1)) + 248) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 280) = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0x150_32 = 0;
        }
        v1->f0x190_64 = 0xffffffff00000000;
    }
    return (uint64_t)v1;
}
