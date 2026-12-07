#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc2be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/audio/audio_141ccf8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_140dc2be0(struct s_140dc2be0_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    struct s_142e86640_0 *v2, *v17, *v18;
    uint16_t v3, v14;
    uint64_t v4, v5, v12, v13, v16, v19;
    uint32_t v6, v11, v15;
    int32_t v8, v9, v10;

    if ((a1->f0x1e0_8 & 2) == 0) {
        return;
    }
    v1 = (void *)a1 + 448;
    sub_140004b40(v1);
    v2 = (struct s_142e86640_0 *)a1->f0x170_64;
    v3 = a1->f0x178_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = (void *)v2 + v5;
            if ((uint8_t)sub_142e86610(*(uint32_u *)(v7 - 8), *(uint32_u *)(v7 - 4)) == 0) break;
            v6 = v6 + 1;
            v5 = v5 - 8;
        } while (v5 != 0);
        v4 = v6;
    }
    sub_142308990((void *)a1 + 368, v2, (void *)v2 + (v4 << 3));
    if (a2 != 0) {
        v8 = a1->f0x58_32;
        v9 = a1->f0x5c_32;
        v10 = v8 > v9 ? v8 : v9;
        v11 = (uint32_t)sub_144fd53c0();
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = a1->f0x178_16;
        v15 = f32_to_i32_trunc((float)(v10 - v8) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) + v8;
        if (v14 != a1->f0x17a_16) {
            v16 = v14;
        } else {
            sub_141ccfda0((void *)a1 + 368, (uint64_t)v14 + 16, v14);
            v16 = a1->f0x178_16;
        }
        v17 = (struct s_142e86640_0 *)a1->f0x170_64;
        a1->f0x178_16 = v16 + 1;
        *(uint32_u *)((void *)v17 + ((uint64_t)(uint16_t)v16 << 3)) = v11;
        *(uint32_u *)((void *)v17 + ((uint64_t)(uint16_t)v16 << 3) + 4) = v15;
    }
    v18 = (struct s_142e86640_0 *)a1->f0x170_64;
    v19 = a1->f0x178_16;
    sub_142e86640(v18, (void *)v18 + (v19 << 3), v19);
    sub_144d9dab0(v1); return;
}
