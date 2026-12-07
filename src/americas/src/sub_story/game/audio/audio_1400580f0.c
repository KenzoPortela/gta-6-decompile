#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14404d770.h"

void *sub_1400580f0(struct s_1400580f0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v13, v21, v23, v25;
    bool v3, v8, v10, v15, v19, v22, v27, v31;
    uint8_t v4;
    uint64_t v6, v20;
    int64_t v12, v14, v16, v17, v18, v24, v26, v28, v29, v30;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14999e9b0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14999e9b0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4a_8;
            sub_140323580(&g_14999e9b0);
            if (v4 != 0) {
                return (void *)a1 + 32;
            }
            v5 = *(uint32_u *)&g_14999e9b0;
            for (;;) {
                v6 = v5;
                if ((v5 & 0x10000ff) == 0) {
                    v7 = atomic_cas32((uint64_t)&g_14999e9b0, v5, v5 | 0x1000000);
                    v8 = v5 == v7;
                    if (v5 != v7) {
                        v5 = v8 ? v6 : (uint64_t)v7;
                        continue;
                    }
                    if (a1->f0x4a_8 == 0) {
                        sub_14404d770(a1);
                        a1->f0x4a_8 = 1;
                    }
                    sub_140465670(&g_14999e9b0);
                    return (void *)a1 + 32;
                }
                v9 = atomic_cas32((uint64_t)&g_14999e9b0, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)*(uint64_u *)&g_14999e9c0 >> 7) & 0xffffff;
                if (v11 != 0) {
                    v12 = *(uint64_u *)&g_14999e9c0;
                    v13 = v11;
                    for (;;) {
                        if (v12 < 4294967296) {
                            pause();
                            v12 = *(uint64_u *)&g_14999e9c0;
                        } else {
                            v14 = atomic_cas64((uint64_t)&g_14999e9c0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                            v15 = v12 == v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b35;
                            v12 = v16;
                        }
                        if (v13 == 1) break;
                        v13 = v13 - 1;
                    }
                }
                v17 = *(uint64_u *)&g_14999e9c0;
                do {
                    local_38 = v17;
                    for (; v17 <= 4294967295; v17 = local_38) {
                        if ((uint8_t)sub_140006180(&g_14999e9c0, 1, &local_38) != 0) goto L_b35;
                    }
                    v18 = atomic_cas64((uint64_t)&g_14999e9c0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_38 != (uint64_t)v17);
            L_b35:
                v5 = v6;
            }
        } else {
            v20 = v1;
            v21 = atomic_cas32((uint64_t)&g_14999e9b0, v1, v1 + 256);
            v22 = v1 == v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)*(uint64_u *)&g_14999e9b8 >> 7) & 0xffffff;
            if (v23 != 0) {
                v24 = *(uint64_u *)&g_14999e9b8;
                v25 = v23;
                for (;;) {
                    if (v24 < 4294967296) {
                        pause();
                        v24 = *(uint64_u *)&g_14999e9b8;
                    } else {
                        v26 = atomic_cas64((uint64_t)&g_14999e9b8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                        v27 = v24 == v26;
                        v28 = v27 ? v24 : v26;
                        if (v24 == v28) goto L_b17;
                        v24 = v28;
                    }
                    if (v25 == 1) break;
                    v25 = v25 - 1;
                }
            }
            v29 = *(uint64_u *)&g_14999e9b8;
            do {
                local_38 = v29;
                for (; v29 <= 4294967295; v29 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14999e9b8, 1, &local_38) != 0) goto L_b17;
                }
                v30 = atomic_cas64((uint64_t)&g_14999e9b8, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v31 = v29 == v30;
                v29 = v31 ? v29 : v30;
            } while (local_38 != (uint64_t)v29);
        L_b17:
            v1 = v20;
        }
    }
}
