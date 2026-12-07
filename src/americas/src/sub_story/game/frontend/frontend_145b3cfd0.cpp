#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ad430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a5bc0.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

void sub_145b3cfd0(uint64_t a1, struct class_1465d1290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1290 *)(a2))->ctor(); return;
}

struct class_1465d1290 *class_1465d1290::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1290_vtbl *)((void *)&g_1465d1290));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_8 = 1;
    return this;
}
