#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9220.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

void sub_1413c9220(struct s_1413c9220_0 *a1)
{
    struct s_1413c9220_32 *v1, *v2;
    struct s_1413c9220_33 *v3, *v4;
    struct s_1413c9220_34 *v5, *v6;
    uint32_t v7, v11, v13, v16;
    uint64_t v8, v12, v15, v17, v18, v22;
    struct s_1413c9220_35 *v9;
    void *v10;
    uint16_t v14, v21, v23;
    struct s_144ea5b80_0 *v19;
    struct s_1400b2470_0 *v20;

    sub_1413c93e0(a1->f0x8_64);
    sub_1413c93e0(a1->f0x10_64);
    v1 = (struct s_1413c9220_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_1413c9220_32 *)v1->f0x0_64;
            sub_1433593a0(v1);
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    v3 = (struct s_1413c9220_33 *)a1->f0x2a8_64;
    while (v3 != NULL) {
        v4 = (struct s_1413c9220_33 *)v3->f0x10_64;
        v3->f0x18_64 = 8;
        sub_140f16580(&g_149833b80, v3, v3, 1);
        v3 = v4;
    }
    v5 = (struct s_1413c9220_34 *)a1->f0x2c0_64;
    if (v5 != NULL) {
        do {
            v6 = (struct s_1413c9220_34 *)v5->f0x10_64;
            v7 = v5->f0x24_32;
            if (v7 == 0) goto continue_b21;
            v8 = (uint64_t)v5 + (uint64_t)v7 * 144 + 40;
            v9 = (void *)v5 + 40;
            v10 = (void *)v5 + 56;
            do {
                v11 = v9->f0xc_32;
                if (v11 == 0) goto continue_b17;
                v12 = 0;
                v13 = v11;
                do {
                    v14 = *(uint16_u *)(v10 + (v12 << 2));
                    if (v14 != 0xffff) {
                        sub_140053b00(v14);
                        v13 = v9->f0xc_32;
                    }
                    v12 = v12 + 1;
                } while (v12 < v13);
            continue_b17:
                v15 = v9->f0x0_64 + 80;
                *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
                v9 = (void *)v9 + 144;
                v10 = v10 + 144;
            } while ((uint64_t)v9 != v8);
            v16 = v5->f0x24_32;
            if (v16 == 0) goto continue_b21;
            v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 7);
            v18 = 0;
            do {
                *(uint64_u *)((void *)v5 + v18 + 48) = 32;
                v18 = v18 + 144;
            } while (v17 != v18);
        continue_b21:
            v5->f0x20_64 = 6;
            sub_140f16580(&g_149833ba0, v5, v5, 1);
            v5 = v6;
        } while (v5 != NULL);
        if (a1 == NULL) {
            return;
        }
    }
    v19 = *(ptr_u *)&g_149811ab8;
    v20 = (struct s_1400b2470_0 *)sub_144fab510();
    v21 = a1->f0x162_16;
    if (v21 < 8964) {
        v22 = ((uint64_t)v21 << 1) + (uint64_t)g_149e4a210;
        v23 = atomic_add16(v22, 0xffff);
        if (v23 == 1) {
            sub_1400b2470(v20, v21);
        }
    }
    a1->f0x162_16 = 0xffff;
    sub_144ea5b80(v19, a1); return;
}

void sub_1413c93e0(struct s_1413c93e0_0 *a1)
{
    struct s_1413c93e0_0 *v1;

    if (a1 != NULL) {
        for (;;) {
            v1 = (struct s_1413c93e0_0 *)a1->f0x0_64;
            sub_1433593d0(a1);
            if (v1 == NULL) break;
            a1 = v1;
        }
    }
    return;
}
