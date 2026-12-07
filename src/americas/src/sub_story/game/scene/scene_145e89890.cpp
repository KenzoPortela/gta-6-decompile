#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e89890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/scene/scene_141999400.h"
#include "americas/src/sub_story/game/scene/scene_144a0e560.h"

struct class_1466b3080 *class_1466b3080::ctor_2(struct s_140001440_32 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b3080_vtbl *)((void *)&g_1466b3080));
    this->f0x250_64 = 0;
    this->f0x258_16 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    this->f0x27c_8 = 1;
    this->f0x280_32 = 0x1ffff;
    this->f0x284_8 = a3;
    this->f0x285_8 = 0;
    this->f0x28c_32 = 0;
    this->f0x290_8 = 0;
    sub_141999400(((char *)((void *)this)) + 660);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20b;
    if ((*(uint8_t *)&g_14a955051 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 2048);
    }
    if ((*(uint8_t *)&g_14a9550d1 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 2048);
    }
    this->f0x288_32 = f32_to_i64_trunc(*(float_u *)&g_14a01e268 * 1000.0f);
    v3 = this->f0x140_32;
    if (((uint8_t)v3 & 8) == 0) {
        this->f0x140_32 = v3 | 8;
    }
    if (a2 != NULL) {
        this->f0x280_32 = a2->f0x9c_32;
    }
    return this;
}
