#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fd7cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141fd7cb0(struct s_141fd7cb0_0 *a1)
{
    struct s_141fd7cb0_35 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    struct s_141fd7cb0_38 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else if (v1->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v2 = 1;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_141fd7cb0_38 *)sub_144e59150(v4);
    if ((v5->f0x10_8 & 4) == 0) {
        v5 = (struct s_141fd7cb0_38 *)sub_144e525d0(v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5 = (struct s_141fd7cb0_38 *)sub_140c528b0(v5);
        }
    }
    if (__builtin_expect(!!(v2 != 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint16_u *)((void *)v5 + 5028) = *(uint16_u *)((void *)v5 + 5028) - 1;
    }
    return (uint64_t)v5;
}
