#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140765c80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_140765c80(struct class_14665a9a0 *a1, uint32_t a2)
{
    struct s_1400b25e0_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint8_t local_1d;
    uint8_t local_1c[4];

    if (sub_144d9f7c0(a2) == 0) {
        return;
    }
    v1 = (struct s_1400b25e0_0 *)sub_144e6e9f0(sub_144e6ea40(a2));
    local_1d = 1;
    sub_140264ac0(v1, 0xd7b62f9d, &local_1d, 0x8000);
    sub_1406ff670(local_1c, a1->f0x140_32);
    sub_140765d90(v1, 0x77f59ee7, local_1c);
    sub_140765db0(v1, 0xcd11a80a, a1->f0x140_32);
    sub_140765db0(v1, 0xd740670, a1->f0x158_32);
    local_24 = 0;
    v2 = a1->f0x170_32 - 1;
    if (__builtin_expect(!!(v2 < 4), 0)) {
        switch ((uint64_t)v2) {
        case 0:
            local_24 = 0x7f17f79a;
            break;
        case 1:
            local_24 = 0x57d03706;
            break;
        case 2:
            local_24 = 0x6fa34840;
            break;
        case 3:
            local_24 = 0xb8ccc339;
            break;
        default:
            __unreachable();
        }
    }
    sub_140765d90(v1, 0xc63e1a0c, &local_24);
    sub_140765db0(v1, 0x175c8aec, a1->f0x170_32);
    return;
}

void sub_140765d90(struct s_1400b25e0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = a2;
    if (*(uint32_u *)a3 == 0) {
        sub_1400b25e0(a1, v1); return;
    }
    sub_1404b8950(a1, v1, a3, 0x8000); return;
}

void sub_140765db0(struct s_1400b25e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_4;

    v1 = a2;
    local_4 = a3;
    if (a3 == 0) {
        sub_1400b25e0(a1, v1); return;
    }
    sub_1404b8950(a1, v1, &local_4, 0x8000);
    return;
}
