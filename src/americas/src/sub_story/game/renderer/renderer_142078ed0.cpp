#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142078ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14652c970 *class_14652c970::ctor()
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_68[57];
    uint8_t local_2f[31];

    *(uint64_u *)&local_68[48] = 0x8effe9ecebe7e9ca;
    *(uint64_u *)&local_68[32] = 0x5e18121420091727;
    *(uint64_u *)&local_68[40] = 0xa6f7e1edf5e0f02c;
    *(uint8_t *)&local_68[56] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v2 + 57) = (uint8_t)(v1 + 119) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 24);
    this->vt = ((struct class_14652c970_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xd7d3302b;
    sub_141279100(this, local_2f, 4);
    if (*(uint8_t *)&local_68[56] == 1) {
        v3 = 0xffffffffffffffe8;
        do {
            *(uint8_t *)(local_68 + v3 + 81) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14652c970_vtbl *)((void *)&g_14652c970));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        this->f0x20_32 = 0;
    }
    return this;
}
