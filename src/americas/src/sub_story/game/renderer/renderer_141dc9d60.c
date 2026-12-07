#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1406260a0.h"

void *sub_141dc9d60(void *a1)
{
    uint32_t v1, v2, v5, v8, v9, v12, v13, v14, v17, v18, v19, v20, v22, v24, v26;
    bool v3, v23, v28, v32;
    struct s_141dc9d60_32 *v4;
    uint64_t v6, v15, v16, v21;
    void *v7, *v10, *v11;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492db3c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492db3c0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_1492db3b8;
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = (void *)v4->f0x28_64;
                v8 = v4->f0x30_32;
                v6 = 0;
                for (;;) {
                    if ((~*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                    v9 = (uint32_t)v6 + 1;
                    if (v5 == v9) {
                        v10 = NULL;
                        sub_140323580(&g_1492db3c0);
                        return v10;
                    }
                    v6 = v9;
                }
            }
            if ((uint32_t)v6 == v5) {
                v10 = NULL;
                sub_140323580(&g_1492db3c0);
                return v10;
            }
            v11 = (void *)v4->f0x0_64;
            v12 = v4->f0x8_32;
            do {
                v10 = v11 + v12 * (uint32_t)v6;
                v13 = *(uint32_u *)(v10 + 7036);
                if (v13 != 0) {
                    v14 = *(uint32_u *)a1;
                    v15 = (uint64_t)v13 << 2;
                    v16 = 0;
                    do {
                        if (*(uint32_u *)(v10 + v16 + 7040) == v14) {
                            sub_140323580(&g_1492db3c0);
                            return v10;
                        }
                        v16 = v16 + 4;
                    } while (v15 != v16);
                }
                v17 = v6 + 1;
                v18 = v5 > v17 ? v5 : v17;
                v19 = v18 - 1;
                for (;;) {
                    if (v19 == (uint32_t)v6) {
                        v6 = v18;
                        break;
                    }
                    v20 = (uint32_t)v6 + 1;
                    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                        v6 = v20;
                        break;
                    }
                    v6 = v20;
                }
            } while ((uint32_t)v6 != v5);
            v10 = NULL;
            sub_140323580(&g_1492db3c0);
            return v10;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_1492db3c0, v1, v1 + 256);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_1492db3c8 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_1492db3c8;
            v26 = v24;
            for (;;) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_1492db3c8;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_1492db3c8, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_1492db3c8;
        do {
            local_38 = v30;
            for (; v30 <= 4294967295; v30 = local_38) {
                if ((uint8_t)sub_140006180(&g_1492db3c8, 1, &local_38) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_1492db3c8, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_38 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}
