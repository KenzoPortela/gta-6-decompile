#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144194440.h"
#include "americas/src/sub_story/game/audio/audio_143236f90.h"
#include "americas/src/sub_story/game/audio/audio_143237060.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"

uint128_t class_1465af8e0::vf39()
{
    uint128_t v1, v2, v3;

    ((struct class_1465af050 *)((struct class_1465af050 *)this))->vf39((uint64_t)(&v1));
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)v1)), 0, 32);
    if (__builtin_expect(!!(*(uint8_t *)(this->f0x580_64 + 840) == 0), 0)) {
        v2 = v1;
    }
    return v_select32x4(v3, v2, v1);
}
