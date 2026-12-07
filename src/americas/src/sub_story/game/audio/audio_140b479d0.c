#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc10.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

int8_t sub_140b479d0(void)
{
    sub_140b479e0();
    return 1;
}

void sub_140b479e0(void)
{
    uint32_t v1;
    uint8_t v2, v3, v7;
    uint64_t v4, v6, v8;
    void *v5;
    uint8_t local_24[4];

    v1 = *(uint32_u *)&g_14840a4f4;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 * 1120 + (uint64_t)g_14840a500;
        v5 = (void *)g_14840a500;
        v3 = 0;
        v2 = 0;
        do {
            v6 = sub_144db8000(v5);
            v7 = *(uint8_t *)(v6 + 346) != 0;
            v3 = (v3 & 1) | *(uint8_t *)(v6 + 351);
            *(uint32_u *)(v5 + 144) = 0;
            v5 = v5 + 1120;
            v2 = v2 | v7;
        } while ((uint64_t)v5 != v4);
    }
    sub_1451a1110(local_24);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_24, *(uint16_u *)&local_24[2]) != 0) {
        v8 = sub_144f57850(*(uint32_u *)local_24);
    } else {
        v8 = 0;
    }
    *(uint64_u *)&g_14840d910 = v8;
    sub_140b47aa0(v2 & 1, v3); return;
}

void sub_140b47aa0(uint8_t a1, uint8_t a2)
{
    struct s_140b47aa0_32 *v1;
    struct s_140b47aa0_33 *v2;
    uint32_t v3, v4, v6, v8, v10, v12, v14, v16, v18;
    uint64_t v5, v7, v9, v11, v13, v15, v17, v19;

    v1 = (struct s_140b47aa0_32 *)sub_144eebc10(0);
    v2 = (struct s_140b47aa0_33 *)sub_144eebc10(1);
    v3 = v1->f0xc_32;
    v4 = *(uint32_u *)&g_148420a54;
    if (v3 != v4) {
        sub_145520620(v1, v4);
        v5 = *(uint32_u *)&g_148420a54;
    } else {
        v5 = v3;
    }
    if (v2->f0xc_32 != (uint32_t)v5) {
        sub_145520620(v2, v5);
    }
    if (v1->f0xc_32 != 0) {
        memset(v1->f0x0_64, 0, (uint64_t)v1->f0x8_32 << 2);
    }
    if (v2->f0xc_32 != 0) {
        memset(v2->f0x0_64, 0, (uint64_t)v2->f0x8_32 << 2);
    }
    v6 = *(uint32_u *)&g_146adb3dc;
    if (v6 != 1023) {
        v7 = v1->f0x0_64 + ((uint64_t)(v6 >> 5) << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        v8 = *(uint32_u *)&g_146adb3dc;
        v9 = v2->f0x0_64 + ((uint64_t)(v8 >> 5) << 2);
        *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    }
    v10 = *(uint32_u *)&g_146adb3d4;
    if (v10 != 1023) {
        v11 = v1->f0x0_64 + ((uint64_t)(v10 >> 5) << 2);
        *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
    }
    if (a1 != 0) {
        v12 = *(uint32_u *)&g_146adb3d8;
        if (v12 != 1023) {
            v13 = v1->f0x0_64 + ((uint64_t)(v12 >> 5) << 2);
            *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
            v14 = *(uint32_u *)&g_146adb3d8;
            v15 = v2->f0x0_64 + ((uint64_t)(v14 >> 5) << 2);
            *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
        }
    }
    if (a2 != 0) {
        v16 = *(uint32_u *)&g_146adb3e0;
        if (v16 != 1023) {
            v17 = v1->f0x0_64 + ((uint64_t)(v16 >> 5) << 2);
            *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v16 & 0x1f));
            v18 = *(uint32_u *)&g_146adb3e0;
            v19 = v2->f0x0_64 + ((uint64_t)(v18 >> 5) << 2);
            *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
        }
    }
    return;
}
