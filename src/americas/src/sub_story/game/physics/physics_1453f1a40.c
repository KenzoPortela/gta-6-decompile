#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f1a40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14082d160.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_1453f1b40.h"

void sub_1453f1a40(struct class_1462e6510 *a1)
{
    struct s_14082c970_0 *v1;
    struct s_14082d160_0 *v2;
    uint64_t local_28;
    uint64_t local_20;

    if (__builtin_expect(!!((a1->f0xb0_8 & 0x10) != 0), 0)) {
        local_20 = 0;
        local_28 = 0;
        sub_1453f1ab0(a1, &local_20, &local_28);
        v1 = (struct s_14082c970_0 *)local_20;
        v2 = (struct s_14082d160_0 *)local_28;
        if (__builtin_expect(!!(((v2 != NULL) & (v1 != NULL)) == 1), 1)) {
            sub_14082c960(v1, a1, 1);
            sub_14082d160(v2, v1);
        }
    }
    return;
}

void sub_1453f1ab0(struct class_1462e6510 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    if ((a1->f0xb0_8 & 0x10) == 0) {
        return;
    }
    v1 = sub_1453f1b40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x28_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (void *)(v1 + 16);
    } else {
        v4 = (void *)a1->f0x20_64;
        if (v4 == NULL) {
            return;
        }
        if (__builtin_expect(!!(sub_144e8f430(v4 + 16, *(uint32_u *)&g_14999ee14) == 0), 1)) {
            return;
        }
        v2 = (void *)a1->f0x28_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return;
        }
        v3 = v2 + 2064;
    }
    *(ptr_u *)a2 = v3;
    *(uint64_u *)a3 = sub_144f56f90(v2);
    return;
}
