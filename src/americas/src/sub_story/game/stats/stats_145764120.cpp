#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145764120.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_145419390.h"

struct class_1466b6db0 *class_1466b6db0::ctor_4(struct s_140fdecc0_1 *a2, struct s_1402b1050_0 *a3, float a4, uint16_t a5, uint8_t a6)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b6db0_vtbl *)((void *)&g_1466b6db0));
    sub_145419390(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 592)), a3);
    sub_14002fc10(((char *)((void *)this)) + 672);
    sub_144dc7960(((struct s_140687010_33 *)(((char *)((void *)this)) + 704)));
    sub_14002fc10(((char *)((void *)this)) + 800);
    this->f0x342_16 = 0;
    this->f0x344_32 = as_u32(a4);
    this->f0x348_32 = 0x7f7fffff;
    this->f0x34c_8 = 0;
    this->f0x384_8 = 0;
    this->f0x38c_8 = v2;
    this->f0x3a0_64 = 0;
    this->f0x390_64 = 0;
    this->f0x395_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d8;
    if ((*(uint8_t *)&g_14a95504b & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955048, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a9550cb & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c8, 0x1000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x340_16 = v1 & 0xfff1;
    return this;
}
