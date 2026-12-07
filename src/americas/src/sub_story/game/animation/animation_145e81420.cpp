#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e81420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_14170ee30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1459744e0.h"

uint64_t sub_145e81420(void)
{
    struct class_146698410 *v1;

    v1 = (struct class_146698410 *)sub_1407f2880(272);
    if (v1 != NULL) {
        ((struct class_146695010 *)((struct class_146695010 *)v1))->ctor();
        v1->vt = ((struct class_146698410_vtbl *)((void *)&g_146698410));
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x98_64 = 0;
        v1->f0xa0_32 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v1->f0xf8_32 = 0;
        }
        v1->f0x100_64 = 0xffffffff00000000;
    }
    return (uint64_t)v1;
}
