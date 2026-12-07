#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/task/ai_1402ec470.h"
#include "americas/src/sub_story/game/peds/peds_1451adfa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435c4620(struct s_1402ec470_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1451adfa0(a1, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994(); return;
    }
    return;
}

struct class_14646f7f0 *class_14646f7f0::ctor(uint64_t a2, uint64_t a3)
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14646f7f0_vtbl *)((void *)&g_14646f7f0));
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    return this;
}

void class_14646f7f0__vf2(uint64_t a1, uint64_t a2, struct s_1402ec470_0 *a3)
{
    sub_1435c4620(a3); return;
}
