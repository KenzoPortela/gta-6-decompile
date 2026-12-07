#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1454a4030.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e150.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e360.h"
#include "americas/src/sub_story/game/network/network_1417c8cc0.h"
#include "americas/src/sub_story/game/text/text_1418970f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454a4030(struct s_1454a4030_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    int32_t v1, v4, v14, v15;
    uint64_t v2, v3, v6, v9, v11, v12, v18, v20;
    void *v5, *v10, *v16;
    struct s_1454a4030_32 *v7;
    uint32_t v8, v13, v19;
    int64_t v17;
    struct s_1454a4030_33 *v21;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    sub_140004b40(&g_147c30e20);
    v1 = a1->f0x56f8_32;
    v2 = (uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_48 - v2;
    v4 = a1->f0x56f0_32;
    if (v4 < 1) {
        sub_144d9dab0(&g_147c30e20);
        return;
    }
    v5 = (void *)a1->f0x56e8_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if ((uint64_t)v4 == v6) {
            sub_144d9dab0(&g_147c30e20);
            return;
        }
    }
    v8 = 0;
    do {
        v9 = v8;
        if ((uint8_t)sub_140c5e150(v7->f0x134_32) != 0) {
            v10 = (void *)v7 + 8;
            local_48 = (uint64_t)v10;
            if ((uint8_t)sub_140c5e360(v10) == 0) {
                if ((uint8_t)sub_140c5e2e0(local_48) == 0) {
                    if (v7->f0xe3_8 == 0) {
                        v11 = sub_144fd53c0();
                        v12 = sub_144dc06d0(v7->f0x130_32, (uint32_t)v11);
                        if ((uint32_t)v12 > *(uint32_u *)&g_14a9519f8) goto L_b30;
                    }
                    sub_1417c9030(local_48);
                    v8 = v9;
                    goto L_b8;
                }
            }
        L_b30:
            if (v8 == (uint32_t)v1) {
                v8 = v1;
            } else {
                *(uint64_u *)(v3 + (v9 << 3)) = v7->f0x38_64;
                v13 = v8 + 1;
                v8 = v13;
            }
        } else {
            v8 = v9;
        }
    L_b8:
        v14 = a1->f0x56f0_32;
        v7 = (struct s_1454a4030_32 *)v7->f0x140_64;
        if (v7 != NULL) continue;
        v15 = v6 + 1;
        if (v15 >= v14) continue;
        v16 = (void *)a1->f0x56e8_64;
        v17 = (int64_t)v15 + 1;
        for (;;) {
            v7 = *(ptr_u *)(v16 + (v17 << 3) - 8);
            if (v7 != NULL) break;
            if (v17 < v14) {
                v17 = v17 + 1;
            } else {
                break;
            }
        }
        v6 = v17 - 1;
    } while (v7 != NULL);
    if (((v14 == 0) | (v8 == 0)) != 0) {
        sub_144d9dab0(&g_147c30e20);
        return;
    }
    v18 = v3 + ((uint64_t)v8 << 3);
    for (;;) {
        v19 = a1->f0x56f0_32;
        if (v19 != 0) {
            v20 = *(uint64_u *)v3;
            v21 = *(ptr_u *)(a1->f0x56e8_64 + ((v20 % v19) << 3));
            for (; v21 != NULL; v21 = v21->f0x140_64) {
                if (v20 == v21->f0x0_64) {
                    sub_141897250(sub_141897160((void *)a1 + 0x56e8, v3));
                    break;
                }
            }
        }
        v3 = v3 + 8;
        if (v3 == v18) break;
    }
    sub_144d9dab0(&g_147c30e20);
    return;
}
