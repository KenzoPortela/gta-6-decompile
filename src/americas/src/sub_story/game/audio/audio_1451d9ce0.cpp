#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d9ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1461d94a0::vf9()
{
    struct s_1451d9ce0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4;
    struct s_1451d9ce0_33 *v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1451d9ce0_32 *)this->f0x3e8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v1) {
        v2 = 10;
    } else if (this->f0x3d5_8 != 0) {
        v2 = 5;
    } else {
        v3 = (uint64_t)this->vt->vf8;
        if (__builtin_expect(!!(v3 != (uint64_t)class_1461d9250__vf8), 0)) {
            ((fn_t)v3)(this, &local_28);
        } else {
            class_1461d9250__vf8((struct class_1461d9250 *)this, &local_28);
        }
        local_18 = local_28;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_18,   &v4);
        if (__builtin_expect(!!(as_f32((uint32_t)v4) >= 400.0f), 0)) {
            return 1;
        }
        v5 = (struct s_1451d9ce0_33 *)sub_144eb3780(v1->f0x9c_32);
        if (__builtin_expect(!!(v5 == NULL || v5->f0x41_8 == 0), 1)) {
            v2 = 2;
        } else {
            v2 = 4;
        }
    }
    return v2;
}

void *class_1461d9250__vf8(struct class_1461d9250 *self, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)self->f0x3e8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)self)) + 1008);
    } else {
        local_18 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_18, a2);
    }
    return a2;
}
