#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141912f50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/scene/scene_1415a07c0.h"

int32_t sub_141912f50(struct s_141912f50_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1405c0190(a1->f0x298_64, a1->f0x2a0_64, a3);
    if ((int32_t)v1 < 0) {
        return v1;
    }
    return sub_141912fa0(a1, a2, (void *)a1 + (uint64_t)(uint32_t)v1 * 272 + 848);
}

int32_t sub_141912fa0(struct s_141912fa0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1415a07c0(a2, a3);
                sub_140465670((void *)a1 + 16);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x20_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = a1->f0x20_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x20_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}
