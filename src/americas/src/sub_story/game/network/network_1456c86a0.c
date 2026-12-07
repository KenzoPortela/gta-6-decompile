#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c86a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140436fa0.h"
#include "americas/src/sub_story/game/network/network_14054b800.h"
#include "americas/src/sub_story/game/network/network_14054b810.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1456c86a0(struct s_1456c86a0_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v3, v7;
    struct s_1456c86a0_32 *v2;
    uint64_t v4, v8;
    struct s_1450cb0e0_0 *v5;
    struct s_1403c9020_0 *v6;
    struct s_1450cb0e0_0 *v9;
    uint64_t local_70;
    uint8_t local_60[64];

    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    sub_1404369d0(local_60, a2, 0);
    v4 = sub_1456c87f0(a1, local_60);
    sub_140436bf0(&local_70, a2);
    sub_14054b800(a1, &local_70);
    sub_140436fa0(a1, *(uint64_u *)a1->f0x20_64);
    sub_14054b810(a1);
    if ((uint8_t)v4 != 0) {
        sub_140436d70(a1, local_60);
    }
    v5 = (struct s_1450cb0e0_0 *)local_70;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_70);
    }
    v6 = *(ptr_u *)&local_60[56];
    v7 = *(uint32_u *)&local_60[52];
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        do {
            sub_1403c9020(v6);
            v6 = (void *)v6 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v6 = *(ptr_u *)&local_60[56];
    }
    *(uint32_u *)&local_60[52] = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_60[48] = 0;
    *(uint64_u *)&local_60[56] = 0;
    v9 = *(ptr_u *)local_60;
    if (v9 == NULL) {
        return;
    }
    sub_1450cb0e0(v9, local_60);
    return;
}

int8_t sub_1456c87f0(struct s_1456c87f0_0 *a1, struct s_1456c87f0_1 *a2)
{
    bool v1;
    uint32_t local_24;

    v1 = a1->f0xc4_32 == 4;
    if (v1) {
        sub_140436aa0(a2);
        a2->f0x18_32 = a1->f0xc4_32;
        sub_1403696c0(a1, &local_24);
        a2->f0x20_32 = local_24;
    }
    return v1;
}
