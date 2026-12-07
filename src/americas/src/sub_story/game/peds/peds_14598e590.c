#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14598e590(struct class_1463339b0 *a1, struct s_14598e590_1 *a2)
{
    struct s_141316870_0 *v1;
    uint64_t v2;
    uint128_t v3;
    void *v4;
    uint8_t local_29;

    sub_144ecf9d0(a1);
    v1 = (struct s_141316870_0 *)a1->f0x348_64;
    if (v1 == NULL) {
        v2 = 3;
        sub_14546c910(a1, v2);
        sub_144ecf9b0(); return;
    }
    sub_141316870(v1, 1);
    v3 = a1->f0xd4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141c961a0(v1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v3);
    v4 = (void *)a1->f0x230_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_14598e6c0(a2->f0x9c_32, v4 + 888) != 0) {
            sub_142b492d0(a1, 0);
            v2 = 3;
            sub_14546c910(a1, v2);
            sub_144ecf9b0(); return;
        }
    }
    local_29 = 0;
    if ((uint8_t)sub_141c95e70(v1, &local_29, a1->f0xd4_32) == 0) {
        if ((uint8_t)sub_142b49910(a1->f0xd4_32) == 0) {
            sub_144ecf9b0(); return;
        }
        v2 = 3;
    } else if (local_29 == 1) {
        sub_142b492d0(a1, 0);
        v2 = 3;
    } else {
        v2 = 2;
    }
    sub_14546c910(a1, v2);
    sub_144ecf9b0(); return;
}

int8_t sub_14598e6c0(uint32_t a1, struct s_14598e6c0_1 *a2)
{
    uint32_t v1, v4;
    struct s_14598e6c0_32 *v2;
    uint8_t v3;
    void *v5, *v6;
    uint64_t v7, v8;
    bool v9;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_14598e6c0_32 *)sub_1450e1520(a1);
        if (v2 == NULL) {
            v3 = 1;
        } else {
            v4 = v2->f0x17c_32;
            v5 = (void *)v2->f0x180_64;
            v6 = (void *)a2 + 8;
            v7 = ((uint64_t)v1 << 4) - 16;
            do {
                v8 = sub_140533e30(v4, v5, v6);
                v9 = v8 == 0;
                v3 = v9;
                if (v9) {
                    return v3;
                }
                v6 = v6 + 16;
                v7 = v7 - 16;
            } while (v7 != -16);
        }
    } else {
        v3 = 0;
    }
    return v3;
}
