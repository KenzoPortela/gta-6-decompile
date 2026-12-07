#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89dd0.h"

void sub_141b6a7f0(struct s_141b6a7f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    memset((void *)a1 + 8, 0, 496);
    a1->f0x18_64 = v1;
    sub_141b6a870(a1);
    a1->f0x10_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x1e8_64 = 0;
    a1->f0xb8_64 = 0;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x3ff0000000000000;
    a1->f0x24_32 = 100;
    return;
}

void sub_141b6a870(struct s_141b6a870_0 *a1)
{
    struct s_141b6a870_32 *v1;

    a1->f0x8_64 = 0;
    v1 = (struct s_141b6a870_32 *)sub_141962c10(152);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)(a1->f0x0_64 + 40) = 54;
        VCALL(a1, 0)(a1);
    }
    v1->f0x8_64 = (uint64_t)sub_141962c30;
    v1->f0x0_64 = (uint64_t)sub_141962aa0;
    v1->f0x10_64 = (uint64_t)sub_1419629d0;
    v1->f0x20_64 = (uint64_t)sub_144d89c90;
    v1->f0x18_64 = (uint64_t)sub_144d89bc0;
    v1->f0x30_64 = (uint64_t)sub_141963250;
    v1->f0x28_64 = (uint64_t)sub_144d89d30;
    v1->f0x40_64 = (uint64_t)sub_144d89f20;
    v1->f0x38_64 = (uint64_t)sub_144d89dd0;
    v1->f0x50_64 = (uint64_t)sub_14186c7f0;
    v1->f0x48_64 = (uint64_t)sub_14186c830;
    v1->f0x58_64 = 0x3b9aca0000000000;
    *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 112) = v256(0, 0, 0, 0);
    v1->f0x90_32 = 152;
    a1->f0x8_64 = (uint64_t)v1;
    return;
}
