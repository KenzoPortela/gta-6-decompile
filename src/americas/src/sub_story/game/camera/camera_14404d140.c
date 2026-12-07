#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14404d140.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/camera/camera_14404d030.h"

void sub_14404d140(void)
{
    uint32_t v1, v2, v3, v4, v6, v7, v13;
    bool v5, v11, v14, v16, v19;
    int64_t v8, v10, v17, v18;
    uint64_t v9, v12, v15;
    uint64_t local_30;

    if (*(uint8_t *)&g_146c72cd8 != 1) {
        return;
    }
    v1 = atomic_add32((uint64_t)&g_14999e568, 0xffffffff);
    v2 = v1 - 1;
    if ((uint8_t)v2 != 0) {
        return;
    }
    if ((v2 & 0xff0000) == 0) {
        if ((v2 & 0xff00) == 0) {
            return;
        }
        v3 = *(uint32_u *)&g_14999e568;
        for (;;) {
            v4 = atomic_cas32((uint64_t)&g_14999e568, v3, v3 & 0xffff00ff);
            v5 = v3 == v4;
            v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            if (v3 != v4) {
                v3 = v6;
            } else {
                break;
            }
        }
        v7 = (v6 >> 8) & 0xff;
        if (v7 == 0) {
            return;
        }
        v8 = *(uint64_u *)&g_14999e570;
        v9 = (uint64_t)v7 << 32;
        local_30 = v8;
        for (;;) {
            if (v8 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14999e570, v7, &local_30) != 0) break;
                v8 = local_30;
            } else {
                v10 = atomic_cas64((uint64_t)&g_14999e570, (uint64_t)v8, v8 + v9);
                v11 = v8 == v10;
                v8 = v11 ? v8 : v10;
                if (local_30 == (uint64_t)v8) break;
                local_30 = v8;
            }
        }
    } else {
        v12 = v2;
        do {
            if (((uint32_t)v12 & 0xff0000) == 0) {
                return;
            }
            v13 = atomic_cas32((uint64_t)&g_14999e568, (uint32_t)v12, (uint32_t)(v12 - 0x10000));
            v14 = (uint32_t)v12 == v13;
            v15 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
            v16 = (uint32_t)v12 != v13;
            if (v16) {
                v12 = v15;
            } else {
                v17 = *(uint64_u *)&g_14999e578;
                for (;;) {
                    local_30 = v17;
                    for (;;) {
                        if (v17 > -1) {
                            v18 = atomic_cas64((uint64_t)&g_14999e578, (uint64_t)v17, (uint64_t)(v17 + 4294967296));
                            v19 = v17 == v18;
                            v17 = v19 ? v17 : v18;
                            if (local_30 == (uint64_t)v17) goto break_b15;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14999e578, 1, &local_30) != 0) goto break_b15;
                        v17 = local_30;
                    }
                }
            }
        break_b15:;
        } while (v16);
    }
    return;
}
