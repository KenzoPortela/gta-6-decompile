#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_1409a4b60(void *a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v9, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v5, *v7;
    uint64_t v6, v8, v10, v11, v17;
    struct s_1409a4b60_32 *v12;
    int64_t v21, v23, v25, v26, v27;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a2;
    v1 = *(uint32_u *)&g_14a996520;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a996574;
            v5 = *(ptr_u *)&g_14a996578;
            v6 = (uint64_t)v4 << 4;
            if (v4 == 0) {
                v7 = v5;
            } else {
                v7 = v5;
                v8 = v6;
                for (;;) {
                    v9 = *(uint32_u *)v7;
                    v10 = (uint64_t)v9 & 0x1ffff;
                    if (v10 == 0x1ffff) {
                        v11 = 0;
                    } else {
                        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                        if (v12 == NULL) {
                            v11 = 0;
                        } else {
                            v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                            v14 = v12->f0x30_32;
                            v15 = (v13 & v14) ^ v14;
                            v11 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | v15) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64;
                            rsi = v15;
                        }
                    }
                    if (v11 == (uint64_t)a1) break;
                    if (v8 == 16) {
                        v16 = 0;
                        sub_140323580(&g_14a996520);
                        return v16;
                    }
                    v7 = v7 + 16;
                    v8 = v8 - 16;
                }
            }
            if ((uint64_t)v7 == (uint64_t)v5 + v6) {
                v16 = 0;
                sub_140323580(&g_14a996520);
                return v16;
            }
            *(uint128_u *)*(uint64_u *)&local_50[8] = *(uint128_u *)v7;
            v16 = (rsi & 0xffffffffffffff00) | 1;
            sub_140323580(&g_14a996520);
            return v16;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&g_14a996520, v1, v1 + 256);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_14a996528 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_14a996528;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_14a996528;
            } else {
                v23 = atomic_cas64((uint64_t)&g_14a996528, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v24 = v21 == v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) {
                    v1 = v17;
                    goto continue_b1;
                }
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_14a996528;
        do {
            *(uint64_u *)local_50 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14a996528, 1, local_50) != 0) {
                    v1 = v17;
                    goto continue_b1;
                }
            }
            v27 = atomic_cas64((uint64_t)&g_14a996528, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_50 != (uint64_t)v26);
        v1 = v17;
    }
}
