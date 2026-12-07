#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457487f0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"

struct class_1466c1590 *class_1466c1590::ctor_2(struct s_140fdecc0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466c1590_vtbl *)((void *)&g_1466c1590));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = a3;
    this->f0x268_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x207;
    if (*(int8_t *)&g_14a955050 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 128);
    }
    if (*(int8_t *)&g_14a9550d0 > -1) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 128);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x1d4_32 = 0;
    if (((uint8_t)a3 & 2) != 0) {
        v3 = this->f0x140_32;
        if (!((v3 >> 17) & 1)) {
            this->f0x140_32 = v3 | 0x20000;
        }
    }
    return this;
}
