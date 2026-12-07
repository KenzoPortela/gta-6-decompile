#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cb6870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cb6870(uint64_t a1, struct s_141d655d0_3 *a2, void *a3)
{
    struct s_145cb6870_35 *v1;
    struct s_145cb6870_36 *v2;
    uint8_t v3, v5;
    struct s_145cb6870_37 *v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c52a, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c52b, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c52e, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c52f, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c532, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c533, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c536, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c537, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c52c, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c52d, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c530, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c531, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c534, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c535, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c538, 4, a1, a2, 0);
    sub_1415f2100(*(uint64_u *)&g_148562680, *(uint8_t *)&g_14766c539, 4, a1, a2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_30 = 0;
        if (v1->f0x8_8 != 0) {
            local_34 = 8;
        } else {
            sub_1455db994();
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_34 = 8;
            if (v2->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_30 = 0;
        local_34 = 8;
    }
    v3 = *(uint8_t *)&g_148d7aa4c;
    local_24 = *(uint32_u *)a3;
    sub_1419f4070(v3, 0xfffff, a1, a2, &local_24, &local_34, &local_30, 0);
    local_2c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_38 = 8;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_38 = 8;
    }
    v5 = *(uint8_t *)&g_148d7aa48;
    local_28 = *(uint32_u *)a3;
    sub_1419f4070(v5, 0xfffff, a1, a2, &local_28, &local_38, &local_2c, 0);
    return;
}
