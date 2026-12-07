#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9240.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d09f0.h"

int8_t sub_1409c9240(void)
{
    sub_1409c9250();
    return 1;
}

void sub_1409c9250(void)
{
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_1409c9260(); return;
    }
    return;
}

void sub_1409c9260(void)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    if (*(uint8_t *)&g_149e580ed != 1) {
        *(uint8_t *)&g_149e580ec = 0;
        return;
    }
    if (*(uint64_u *)&g_149e580e0 == 0) {
        *(uint8_t *)&g_149e580ec = 0;
        return;
    }
    v1 = *(uint32_u *)&g_149e576d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = *(ptr_u *)&g_149e580e0;
                VCALL(v4, 5)(v4);
                sub_140323580(&g_149e576d0);
                break;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_149e576d0, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_149e576d8 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_149e576d8;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_149e576d8;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_149e576d8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b19;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_149e576d8;
            do {
                local_30 = v14;
                for (; v14 <= 4294967295; v14 = local_30) {
                    if ((uint8_t)sub_140006180(&g_149e576d8, 1, &local_30) != 0) goto L_b19;
                }
                v15 = atomic_cas64((uint64_t)&g_149e576d8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_30 != (uint64_t)v14);
        L_b19:
            v1 = v5;
        }
    }
    *(uint8_t *)&g_149e580ec = 0;
    return;
}
