#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14314dd60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"

void sub_14314dd60(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v15;
    bool v3, v7, v13, v16, v18, v21;
    int64_t v10, v12, v19, v20;
    uint64_t v11, v14, v17;
    uint64_t local_38;

    if (*(uint8_t *)a1 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab7f660;
    for (;;) {
        v2 = atomic_cas32((uint64_t)&g_14ab7f660, v1, v1 & 0xfeffffff);
        v3 = v1 == v2;
        v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if ((v4 & 0xff0000) == 0) {
        if ((v4 & 0xff00) == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v5 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            v6 = atomic_cas32((uint64_t)&g_14ab7f660, v5, v5 & 0xffff00ff);
            v7 = v5 == v6;
            v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            if (v5 != v6) {
                v5 = v8;
            } else {
                break;
            }
        }
        v9 = (v8 >> 8) & 0xff;
        if (v9 == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v10 = *(uint64_u *)&g_14ab7f668;
        v11 = (uint64_t)v9 << 32;
        local_38 = v10;
        for (;;) {
            if (v10 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14ab7f668, v9, &local_38) != 0) break;
                v10 = local_38;
            } else {
                v12 = atomic_cas64((uint64_t)&g_14ab7f668, (uint64_t)v10, v10 + v11);
                v13 = v10 == v12;
                v10 = v13 ? v10 : v12;
                if (local_38 == (uint64_t)v10) break;
                local_38 = v10;
            }
        }
    } else {
        v14 = v4 & 0xfeffffff;
        do {
            if (((uint32_t)v14 & 0xff0000) == 0) {
                *(uint8_t *)a1 = 0;
                return;
            }
            v15 = atomic_cas32((uint64_t)&g_14ab7f660, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
            v16 = (uint32_t)v14 == v15;
            v17 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
            v18 = (uint32_t)v14 != v15;
            if (v18) {
                v14 = v17;
            } else {
                v19 = *(uint64_u *)&g_14ab7f670;
                for (;;) {
                    local_38 = v19;
                    for (;;) {
                        if (v19 > -1) {
                            v20 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v19, (uint64_t)(v19 + 4294967296));
                            v21 = v19 == v20;
                            v19 = v21 ? v19 : v20;
                            if (local_38 == (uint64_t)v19) goto break_b15;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14ab7f670, 1, &local_38) != 0) goto break_b15;
                        v19 = local_38;
                    }
                }
            }
        break_b15:;
        } while (v18);
    }
    *(uint8_t *)a1 = 0;
    return;
}
