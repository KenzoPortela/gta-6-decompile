#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572ed30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"

void class_146398d60::sub_14572ed30(struct s_1410c1bb0_0 *a2)
{
    struct s_14572ed80_0 *v1;

    v1 = (struct s_14572ed80_0 *)this->f0x2b70_64;
    if (v1 != NULL) {
        sub_14572ed80(v1, 0);
    }
    this->f0x2b70_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14572ed80(a2, this); return;
    }
    return;
}

void sub_14572ed80(struct s_14572ed80_0 *a1, struct class_146398d60 *a2)
{
    uint32_t v1, v3;
    struct s_14572ed80_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x70e0_32 = v1;
    return;
}
