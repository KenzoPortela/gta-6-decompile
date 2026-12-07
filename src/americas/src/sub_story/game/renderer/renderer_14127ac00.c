#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/scene/scene_140576790.h"
#include "americas/src/sub_story/game/scene/scene_1405767a0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14127ac00(struct s_14127ac00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v3, v5, v6, v7, v9, v10;
    void *v2;
    uint32_t v4, v8;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = a6;
    v2 = (void *)a5;
    if ((uint8_t)sub_140592af0((uint8_t)a3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405767a0((uint8_t)a3) == 0) {
        if ((uint8_t)sub_140576790((uint8_t)a3) == 0) {
            return 0;
        }
        if ((uint8_t)a3 > 6) {
            return 0;
        }
        switch ((uint64_t)(uint8_t)a3) {
        case 0:
            sub_144dac8f0(a1, &a5, a2);
            break;
        case 1: case 4: case 5:
            return 0;
        case 2:
            sub_140c1b970(a1, v2);
            break;
        case 3:
            sub_14079e350(a1, v2);
            break;
        case 6:
            if (v2 == NULL) {
                a1->f0x8_16 = 0;
                return 2;
            }
            v3 = strlen(v2);
            v4 = v3 + 1;
            v5 = (uint64_t)(((int64_t)(int32_t)v3 << 1) + 17) & 0xfffffffffffffff0;
            __chkstk();
            v6 = (uint64_t)&local_48 - v5;
            sub_1418af1f0(v6, v2, v4);
            a1->f0x8_16 = 0;
            v7 = wcslen(v6);
            sub_1428d4e80(a1, v6, (uint32_t)v7);
            break;
        default:
            __unreachable();
        }
    } else {
        v8 = (uint32_t)(uint8_t)a3 - 7;
        if (v8 > 8) {
            return 0;
        }
        switch ((uint64_t)v8) {
        case 0: case 2: case 3:
            return sub_1422e27e0(v2, v1, a1);
        case 1:
            return sub_1422e2830(v2, v1, a1);
        case 4: case 5:
            if ((uint8_t)a4 == 255) {
                v9 = 0;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)((uint8_t)a4, v2,   &v9);
            }
            if (a1->f0x0_32 == (uint32_t)v9) {
                return 1;
            }
            a1->f0x0_32 = v9;
            break;
        case 6:
            return 0;
        case 7: case 8:
            if ((uint8_t)a4 == 255) {
                v10 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)((uint8_t)a4, v2,   &v10);
            }
            if (a1->f0x0_64 == v10) {
                return 1;
            }
            a1->f0x0_64 = v10;
            break;
        default:
            __unreachable();
        }
    }
    return 2;
}
