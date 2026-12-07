#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b2d00.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/script/script_141b69db0.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"

struct class_1466a6f00 *class_1466a6f00::ctor(struct s_140fdecc0_1 *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a6f00_vtbl *)((void *)&g_1466a6f00));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0x1ffffffff;
    this->f0x270_32 = 0;
    this->f0x274_8 = 0;
    this->f0x290_16 = 256;
    this->f0x294_64 = 0;
    this->f0x29c_32 = as_u32(a3);
    this->f0x2a0_32 = a4;
    this->f0x2a4_32 = v1;
    this->f0x2a8_8 = 0;
    sub_141b69db0(((struct class_1466c1a00 *)(this)), ((char *)((void *)this)) + 640);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1e3;
    if ((*(uint8_t *)&g_14a95504c & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955048, 0x800000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x800000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c8, 0x800000000);
    }
    return this;
}
