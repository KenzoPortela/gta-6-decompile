#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598b00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145598b00(struct s_145598b00_0 *a1)
{
    struct s_145598b00_32 *v1;
    uint64_t v2, v8, v16;
    void *v3, *v10, *v18;
    struct s_145598b00_33 *v4;
    uint16_t v5, v6, v7, v9, v13, v14, v15, v17;
    uint32_t v11;
    struct s_145598b00_34 *v12;

    sub_140004b40(&g_149dd7170);
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x14188_64;
    v3 = (void *)v1->f0x28_64;
    v4 = *(ptr_u *)(v3 + ((uint32_t)a1->f0x0_16 << 4));
    if (v4->f0xd0_16 == 0) {
        v5 = (((uint32_t)(uint64_t)a1 - (uint32_t)v2) >> 4) * 0xffff8e39;
        v4->f0xd0_16 = v5;
        v4->f0xd2_16 = v5;
        a1->f0x50_32 = 0;
    } else {
        v6 = v4->f0xd2_16;
        v7 = (((uint32_t)(uint64_t)a1 - (uint32_t)v2) >> 4) * 0xffff8e39;
        v8 = v2 + ((uint32_t)((uint64_t)v6 * 9) << 4) + 82;
        v9 = *(uint16_u *)v8;
        a1->f0x52_16 = v9;
        if (v9 != 0) {
            v10 = (void *)(v2 + ((uint32_t)((uint64_t)v9 * 9) << 4) + 80);
        } else {
            v10 = (void *)v4 + 210;
        }
        *(uint16_u *)v10 = v7;
        *(uint16_u *)v8 = v7;
        a1->f0x50_16 = v6;
    }
    v4->f0xd4_16 = v4->f0xd4_16 + 1;
    v11 = a1->f0x4_32;
    if (a1->f0x0_32 == v11) {
        sub_144d9dab0(&g_149dd7170); return;
    }
    v12 = *(ptr_u *)(v3 + ((uint32_t)(uint16_t)v11 << 4));
    if (v12->f0xd6_16 == 0) {
        v13 = (((uint32_t)(uint64_t)a1 - (uint32_t)v2) >> 4) * 0xffff8e39;
        v12->f0xd6_16 = v13;
        v12->f0xd8_16 = v13;
        a1->f0x54_32 = 0;
    } else {
        v14 = v12->f0xd8_16;
        v15 = (((uint32_t)(uint64_t)a1 - (uint32_t)v2) >> 4) * 0xffff8e39;
        v16 = v2 + ((uint32_t)((uint64_t)v14 * 9) << 4) + 86;
        v17 = *(uint16_u *)v16;
        a1->f0x56_16 = v17;
        if (v17 != 0) {
            v18 = (void *)(v2 + ((uint32_t)((uint64_t)v17 * 9) << 4) + 84);
        } else {
            v18 = (void *)v12 + 216;
        }
        *(uint16_u *)v18 = v15;
        *(uint16_u *)v16 = v15;
        a1->f0x54_16 = v14;
    }
    v12->f0xda_16 = v12->f0xda_16 + 1;
    sub_144d9dab0(&g_149dd7170); return;
}
