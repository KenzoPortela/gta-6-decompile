#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_14080a870.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14080a750(struct s_14080a750_0 *a1)
{
    void *v1, *v4;
    struct s_14080a750_33 *v2;
    struct s_14080a750_36 *v3;
    uint64_t v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_14080a750_33 *)sub_144ecb080(v1);
    if (v2 != NULL && (v2->f0x91_8 & 1) == 0) {
        if ((*(uint32_u *)(v1 + 180) & 0x3e) != 46) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
    if (v3 == NULL || v3->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        sub_14080a870(a1); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 5028;
    *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
    sub_14080a870(a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
    return;
}
