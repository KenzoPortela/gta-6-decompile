#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee00f0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"

void sub_142ee00f0(struct class_146395130 *a1, struct s_142ee00f0_1 *a2, struct s_142ee00f0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v13;
    void *v2, *v3, *v9, *v11;
    uint64_t v4, v5, v6, v7, v8, v12, v14;
    uint8_t v10;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    local_c4 = a4;
    sub_142ba2480(&local_b0, (void *)a1 + 0x7c58);
    v1 = a1->f0x7c4c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x7c50_64;
        v3 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
        v5 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3) - 136;
        local_c0 = (uint64_t)v2 + 39;
        local_b8 = (uint64_t)v2 + 24;
        v6 = 0;
        for (;;) {
            v7 = a3->f0x58_64;
            if (v7 != 0) {
                ((fn_t)v7)(v4, v3);
            }
            *(uint64_u *)&local_99[65] = a3->f0x50_64;
            *(uint64_u *)&local_99[73] = v7;
            v8 = a3->f0x60_64;
            *(uint64_u *)&local_99[81] = v8;
            v9 = v2 + v6;
            if (*(uint32_u *)v9 != a2->f0x0_32 || *(uint32_u *)(v9 + 4) != a2->f0x4_32 || *(uint32_u *)(v9 + 8) != a2->f0x8_32 || *(uint32_u *)(v9 + 12) != a2->f0xc_32) {
                v10 = 0;
            } else {
                if (local_b8 + v6 != (uint64_t)local_a8) {
                    v11 = v9 + 120;
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        ((fn_t)v12)((local_c0 + v6) & 0xfffffffffffffff0, local_a8);
                        v7 = *(uint64_u *)&local_99[73];
                    }
                    if (v7 != 0) {
                        ((fn_t)v7)((local_c0 + v6) & 0xfffffffffffffff0, v4);
                    }
                    *(uint64_u *)(v9 + 104) = *(uint64_u *)&local_99[65];
                    *(uint64_u *)(v9 + 112) = v7;
                    v8 = *(uint64_u *)&local_99[81];
                    *(uint64_u *)v11 = v8;
                }
                v13 = local_c4;
                *(uint32_u *)(v9 + 128) = a5;
                *(uint32_u *)(v9 + 132) = v13;
                v10 = 1;
            }
            if (v8 != 0) {
                ((fn_t)v8)(v4);
            }
            if ((v10 | (v5 == v6)) != 1) {
                v6 = v6 + 136;
            } else {
                break;
            }
        }
    }
    sub_142363360(local_b0);
    v14 = a3->f0x60_64;
    if (v14 != 0) {
        ((fn_t)v14)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
