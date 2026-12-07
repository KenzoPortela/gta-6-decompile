#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457e5e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145939090.h"

void sub_1457e5e00(struct s_1457e5e00_0 *a1, uint32_t a2)
{
    uint8_t v1, v4;
    void *v2, *v3;
    uint32_t v5;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1500_8;
    v2 = (void *)a1 + (uint64_t)a2 * 104;
    v3 = v2 + 440;
    v4 = *(uint8_t *)(v2 + 528);
    sub_145939260(a1, v3);
    sub_1457e5ec0((void *)a1 + 432, v3);
    if (v1 != 0 && a1->f0x1500_8 == 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x1488_32 != v5) {
            a1->f0x1488_32 = v5;
        }
    }
    if ((v4 & 1) != 0 && (a1->f0x15b0_8 & 6) == 0 && *(int32_u *)&g_149e44c50 > a1->f0x14e8_8) {
        sub_142f234c0(a1);
    }
    a1->f0x1440_8 = 1;
    sub_144d9dab0(&g_147effe30); return;
}

void sub_1457e5ec0(struct s_1457e5ec0_0 *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_1457e5ec0_32 *v2;
    void *v3, *v6, *v8;
    uint8_t v5;
    uint32_t v7;

    v1 = a1->f0x4_32;
    v2 = a2 + 104;
    v3 = (void *)a1 + 8;
    v4 = (uint64_t)a1 + v1 * 104 + 8;
    if ((uint64_t)v2 != v4) {
        do {
            sub_140baa9f0((void *)v2 - 56, (void *)v2 + 48);
            v5 = v2->f0x58_8;
            v6 = (void *)v2 - 16;
            if (*(uint8_t *)v6 != v5) {
                *(uint8_t *)v6 = v5;
            }
            *(uint16_u *)((void *)v2 - 8) = v2->f0x60_16;
            v2 = (void *)v2 + 104;
        } while ((uint64_t)v2 != v4);
        v1 = a1->f0x4_32;
    }
    v7 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v7;
    v8 = v3 + (uint64_t)v7 * 104;
    VCALL(v8, 0)(v8, 0);
    return;
}
