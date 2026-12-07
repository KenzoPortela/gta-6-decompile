#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b96190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141c179a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b96190(uint64_t a1, struct class_14650d210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650d210 *)(a2))->ctor(); return;
}

struct class_14650d210 *class_14650d210::ctor()
{
    uint64_t v1, v2;
    uint32_t v3;

    this->vt = ((struct class_14650d210_vtbl *)((void *)&g_14650a740));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = this->f0x8_32 | 1;
    } else {
        v3 = 1;
    }
    this->f0x8_32 = v3;
    this->vt = ((struct class_14650d210_vtbl *)((void *)&g_14650d210));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    return this;
}
