#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_142d3f5a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_140c51350(void)
{
    sub_140c51370(*(uint64_u *)&g_14926a9b0);
    return 1;
}

void sub_140c51370(struct s_140c51370_0 *a1)
{
    uint32_t v1, v6, v8, v9, v10, v19;
    struct s_142d3f5a0_0 *v2;
    uint64_t v3, v4, v11, v12, v13, v14, v17, v18;
    void *v5, *v7, *v15, *v16;
    bool v20;

    sub_140004b40(a1);
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (struct s_142d3f5a0_0 *)a1->f0x28_64;
        v3 = (uint64_t)v1 * 112;
        for (;;) {
            sub_142d3f5a0(v2);
            v2 = (void *)v2 + 112;
            v4 = v3 - 112;
            if (v3 == 112) break;
            v3 = v4;
        }
    }
    sub_144d9dab0(a1);
    v5 = (void *)a1 + 48;
    sub_140004b40(v5);
    v6 = a1->f0x50_32;
    v7 = (void *)a1->f0x58_64;
    v8 = v6 << 4;
    if (v8 != 0) {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    } else {
        v9 = 0;
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 400;
    v12 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
    if (v12 == v11) {
        sub_144d9dab0(v5); return;
    }
    v13 = v11 + 16;
    v14 = v12 + 16;
    for (;;) {
        v15 = v7 + v14;
        v16 = v15 + 12;
        if (*(uint32_u *)v16 != 0) {
            v17 = 0;
            v18 = 0;
            do {
                sub_142d3f5a0(*(uint64_u *)(v15 + 16) + v17);
                v18 = v18 + 1;
                v17 = v17 + 112;
            } while (v18 < *(uint32_u *)v16);
        }
        if (v9 != v8) {
            v19 = v9 + 1;
            for (;;) {
                v20 = v19 == v8;
                if (v19 >= v8) {
                    if (v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) goto L_b16;
                v19 = v19 + 1;
            }
            v19 = v8;
        } else {
            v19 = v8;
        }
    L_b16:
        v14 = (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) * 24 + 16;
        if (v14 == v13) break;
        v9 = v19;
    }
    sub_144d9dab0(v5); return;
}
