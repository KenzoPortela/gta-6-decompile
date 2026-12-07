#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ac6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89000.h"
#include "americas/src/sub_story/game/vfx/vfx_14486f4d0.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140ac6e70(void)
{
    sub_140ac6e80();
    return 1;
}

void sub_140ac6e80(void)
{
    uint8_t local_1048[4104];
    uint8_t local_40[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(local_40, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1048, 4096);
            sub_140ac6f10(*(uint32_u *)&g_14aa31a7c);
            sub_144e529a0(local_40);
        }
    }
    return;
}

void sub_140ac6f10(uint32_t a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    sub_14486f4d0();
    sub_140b89000(a1, &g_14a9f3ee8, &g_14a9f49b0);
    sub_140b89000(a1, &g_14a9f3f18, &g_14a9f49ac);
    v1 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713e8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140b89000(a1, &g_14a9f3f08, &g_14a9f49b4);
                sub_140323580(&g_149e713e8); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_149e713e8, v1, v1 + 256);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
            v8 = *(uint64_u *)&g_149e713f0;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_149e713f0;
                } else {
                    v10 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b16;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = *(uint64_u *)&g_149e713f0;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149e713f0, 1, &local_38) != 0) goto L_b16;
                }
                v14 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b16:
            v1 = v4;
        }
    }
}
