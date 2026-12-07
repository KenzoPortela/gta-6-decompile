#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144060840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ed3840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14659e690::dtor()
{
    struct s_144ed3840_0 *v1;
    struct s_144060840_33 *v2;

    this->vt = ((struct class_14659e690_vtbl *)((void *)&g_14659e690));
    v1 = ((struct s_14080e5f0_0 *)(*(ptr_u *)(this->f0x8_64 + 8)));
    if (v1 != NULL) {
        sub_144ed3840(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (struct s_144060840_33 *)this->f0x8_64;
    if (v2 != NULL) {
        if (((uint32_t)v2->f0x1e_16 & 1) == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40); return;
        }
    }
    return;
}
