#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c162e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/system/system_1416f6230.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void class_146528800::sub_142c162e0(uint8_t a2)
{
    struct s_144ef3fe0_0 *v1;
    uint32_t v2, v3, v5, v13, v15, v17, v19;
    bool v4, v16, v21, v25;
    void *v6;
    uint64_t v7, v8, v12, v14;
    struct s_142c162e0_33 *v9;
    struct s_1416f6230_0 *v10;
    uint8_t v11;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_f1;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    local_f1 = a2;
    local_e8 = 0;
    v1 = (struct s_144ef3fe0_0 *)sub_145310cd0(this->f0x8_64);
    sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(&local_e8)), 0);
    local_f0 = *(uint64_u *)(this->f0x40_64 + 16);
    v2 = *(uint32_u *)&g_147c229e8;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c229e8, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147c2299c;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147c229e8)));
                return;
            }
            v6 = *(ptr_u *)&g_147c229a0;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_14014bac0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 == NULL) goto continue_b22;
                if (v9->f0x8_32 != 0) {
                    local_d8 = local_e8;
                    sub_140644b10(((struct s_140005030_32 *)(local_c8)), v9->f0xc_32);
                    v10 = (struct s_1416f6230_0 *)sub_144f61f30(v9->f0x10_32);
                    v11 = local_f1;
                    v12 = local_f0;
                    v13 = v9->f0x8_32;
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_1416f6230(v10, v13, ((struct s_14006be10_32 *)(local_c0)), &local_d8, v12, v11);
                    sub_140644920(((struct s_140005030_32 *)(local_c8)));
                }
            continue_b22:
                v8 = v8 + 8;
            } while (v7 != v8);
            sub_140323580(((struct s_14002cd70_36 *)(&g_147c229e8)));
            return;
        }
        v14 = v2;
        v15 = atomic_cas32((uint64_t)&g_147c229e8, v2, v2 + 256);
        v16 = v2 == v15;
        if (v2 != v15) {
            v2 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147c229f0 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_147c229f0;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_147c229f0;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_147c229f0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_147c229f0;
        do {
            *(uint64_u *)local_c0 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_147c229f0, 1, local_c0) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_147c229f0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_c0 != (uint64_t)v23);
    L_b17:
        v2 = v14;
    }
}
