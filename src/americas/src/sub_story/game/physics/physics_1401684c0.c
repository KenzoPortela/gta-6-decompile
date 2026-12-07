#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401684c0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_1405e9850.h"

int32_t sub_1401684c0(struct s_1401684d0_0 *a1)
{
    return sub_1401684d0(a1);
}

int32_t sub_1401684d0(struct s_1401684d0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
        v3 = (uint32_t)sub_1405e99c0((void *)a1 + 32) + v2;
    } else {
        v3 = 0;
    }
    return v3;
}
