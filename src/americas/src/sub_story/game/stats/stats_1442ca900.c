#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442ca900.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/stats/stats_1420c0bc0.h"
#include "americas/src/sub_story/game/network/network_143684ba0.h"
#include "americas/src/sub_story/game/audio/audio_1442be300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465d7660__vf1(uint64_t a1, void *a2, struct s_1404f17e0_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0;
    if ((uint8_t)sub_1420c0bc0(a3, &local_18) != 0) {
        v1 = *(uint32_u *)(local_18 + 160);
        if (v1 != -1) {
            v2 = *(ptr_u *)&g_149aa3990;
            if (v2 != NULL) {
                sub_1442ca9a0(a2, a3, v2 + (uint64_t)v1 * 224 + 72);
                return a2;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

int8_t class_1465d7660__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xa67cb380);
}

void *class_1465d7660__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa67cb380;
    return a2;
}

void sub_1442ca9a0(void *a1, struct s_1442ca9a0_1 *a2, struct s_1442ca9a0_2 *a3)
{
    struct s_1442ca9a0_32 *v1;
    uint64_t v2, v4, v8, v9;
    struct s_1442be300_2 *v3;
    uint32_t v5, v7;
    void *v6;
    struct s_1442ca9a0_33 *v10;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[4];
    uint8_t local_34[4];

    v1 = (struct s_1442ca9a0_32 *)sub_144f96a30(a2->f0x88_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint32_u *)&g_149aa39cc;
        v3 = *(ptr_u *)&g_149aa39d0;
        local_48 = 0;
        v4 = (uint64_t)local_34;
    } else {
        sub_143684bb0(v1->f0x48_64, v1->f0x50_32, &local_3c, 8);
        v5 = a3->f0x14_32;
        if (v5 != 0) {
            v6 = (void *)a3->f0x18_64;
            v7 = local_3c;
            v8 = (uint64_t)v5 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v6 + v9);
                if (v10->f0x8_32 == v7) {
                    *(uint32_u *)a1 = 0;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10, a2, a1, 0)   != 0) {
                        return;
                    }
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        v2 = *(uint32_u *)&g_149aa39cc;
        v3 = *(ptr_u *)&g_149aa39d0;
        local_48 = 0;
        v4 = (uint64_t)local_38;
    }
    sub_1442be300(v4, v2, v3, a2, local_48);
    *(uint32_u *)a1 = *(uint32_u *)v4;
    return;
}
