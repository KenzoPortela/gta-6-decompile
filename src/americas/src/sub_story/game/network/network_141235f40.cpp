#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141235f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

uint128_t class_14653e240::vf32(struct s_1403c84d0_38 *a2, struct s_14002cd70_0 *a3, void *a4)
{
    uint64_t v1, v2;
    uint64_t local_20;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf32(a2, a3, a4);
    sub_1401a67d0(this, 0.0);
    sub_141235fd0(this);
    if ((uint8_t)(*(uint8_t *)a4 - 2) < 3) {
        *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
        return 0;
    }
    v1 = this->f0x688_64;
    if ((uint32_t)v1 != 0) {
        local_20 = v1;
    } else {
        if (a3 != NULL) {
            sub_144e43930(a3, ((struct s_14016a100_0 *)(&local_20)));
            sub_1412364d0(this, local_20, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
            return 0;
        }
        v2 = 0xffffffff00000000;
        local_20 = v2;
    }
    sub_1412364d0(this, local_20, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
    return 0;
}
