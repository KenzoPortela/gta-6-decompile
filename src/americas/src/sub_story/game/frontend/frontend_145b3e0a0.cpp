#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fed0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e140.h"

void sub_145b3e0a0(uint64_t a1, struct class_14655bb80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655bb80 *)(a2))->ctor(); return;
}

struct class_14655bb80 *class_14655bb80::ctor()
{
    this->vt = ((struct class_14655bb80_vtbl *)((void *)&g_14655bb80));
    sub_145b3e140(((struct s_1457b2430_0 *)(((char *)((void *)this)) + 8)));
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xb8_32 = 0;
    }
    sub_145a2fed0(((struct s_145a2fed0_0 *)(((char *)((void *)this)) + 192)));
    return this;
}
