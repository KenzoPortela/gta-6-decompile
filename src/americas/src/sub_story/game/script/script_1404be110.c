#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1404be110.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_141a48750.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fa90.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"

void sub_1404be110(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_140893b00_2 *v3;
    struct s_144dd33e0_1 *v4;
    struct s_14486fa90_0 *v5;
    uint32_t v6;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    v1 = sub_144ddb100(0);
    v2 = a2;
    if ((uint8_t)sub_145171e80(v1, v2, local_38) == 0) {
        return;
    }
    v3 = *(ptr_u *)local_38;
    v4 = *(ptr_u *)&local_38[8];
    if ((uint32_t)sub_144dd3460(v3, v4) == 42) {
        v5 = (struct s_14486fa90_0 *)sub_141a48750(&g_14a9ecd60, 0, (uint8_t)sub_144dd33e0(v3, v4, 42, 0) == 0 ? 0 : (uint64_t)v3, v2, 0, 0);
        if (v5 != NULL) {
            sub_14486fa90(v5, a1); return;
        }
    } else {
        if (*(uint64_u *)&g_14a9f48e0 == 0) {
            return;
        }
        v6 = (uint32_t)sub_144dd3460(v3, v4);
        if (v6 != 161) {
            if (v6 == 44) {
                if ((uint8_t)sub_144dd33e0(v3, v4, 44, 0) != 0 && v3 != NULL) {
                    sub_1404be280(*(uint64_u *)&g_14a9f48e0, v3, a1); return;
                }
            }
        } else if ((uint8_t)sub_144dd33e0(v3, v4, 161, 0) != 0 && v3 != NULL) {
            sub_1404be330(*(uint64_u *)&g_14a9f48e0, v3, a1); return;
        }
    }
    return;
}

void sub_1404be280(struct s_1404be280_0 *a1, struct s_140893b00_2 *a2, uint64_t a3)
{
    uint64_t rbx;
    struct s_1404be280_32 *v1;
    uint64_t v2, v3;
    void *v4;

    if ((a1->f0x104_8 & 0x10) == 0) {
        return;
    }
    sub_145405540(a1, a1->f0x8_64 + 16, a2, 0, 0, 1);
    v1 = (struct s_1404be280_32 *)a1->f0x8_64;
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = (rbx & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = (uint64_t)(uint16_t)(v2 - 1) * 360;
        v4 = (void *)(v1->f0x18_64 + v3);
        if (*(uint64_u *)(v4 + 240) == 0) goto continue_b4;
        if (*(uint32_u *)(v4 + 348) == 0 && *(uint64_u *)(v4 + 232) == 0) {
            sub_1404be3f0(v4, a3);
            v1 = (struct s_1404be280_32 *)a1->f0x8_64;
            *(uint32_u *)(v1->f0x18_64 + v3 + 348) = 0xffffffff;
        }
    continue_b4:
        if (v1->f0x14_32 > (uint16_t)v2) {
            v2 = (uint32_t)v2 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1404be330(struct s_1404be330_0 *a1, struct s_140894350_0 *a2, uint64_t a3)
{
    uint64_t rbx;
    struct s_140893890_2 *v1;
    struct s_1404be330_32 *v2;
    uint64_t v3, v4;
    void *v5;

    if ((a1->f0x104_8 & 0x10) == 0) {
        return;
    }
    v1 = (struct s_140893890_2 *)sub_140894350(a2);
    sub_140893890(a1, a1->f0x8_64 + 16, v1, 0.0, 1);
    v2 = (struct s_1404be330_32 *)a1->f0x8_64;
    if (v2->f0x14_32 == 0) {
        return;
    }
    v3 = (rbx & 0xffffffffffff0000) | 1;
    for (;;) {
        v4 = (uint64_t)(uint16_t)(v3 - 1) * 360;
        v5 = (void *)(v2->f0x18_64 + v4);
        if (*(uint64_u *)(v5 + 240) == 0) goto continue_b4;
        if (*(uint32_u *)(v5 + 348) == 0 && *(uint64_u *)(v5 + 232) == 0) {
            sub_1404be3f0(v5, a3);
            v2 = (struct s_1404be330_32 *)a1->f0x8_64;
            *(uint32_u *)(v2->f0x18_64 + v4 + 348) = 0xffffffff;
        }
    continue_b4:
        if (v2->f0x14_32 > (uint16_t)v3) {
            v3 = (uint32_t)v3 + 1;
        } else {
            break;
        }
    }
    return;
}
