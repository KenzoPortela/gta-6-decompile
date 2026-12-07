#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449476c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1449463a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449475f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14669dd20 *class_1466a2250::vf1()
{
    struct class_14669dd20 *v1;

    v1 = (struct class_14669dd20 *)sub_144f97130(32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144947730(((char *)((void *)v1)) + 16, this->f0x10_32);
        v1->vt = ((struct class_14669dd20_vtbl *)((void *)&g_14669dd20));
    }
    return v1;
}

struct class_14659e650 *class_1466a2250__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db62f8));
}

void sub_144947730(void *a1, uint32_t a2)
{
    sub_1449463a0(a1, a2); return;
}
