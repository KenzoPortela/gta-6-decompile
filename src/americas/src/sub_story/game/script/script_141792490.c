#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141792490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_142f55fe0.h"

int8_t sub_141792490(void)
{
    sub_1417924a0();
    return 1;
}

void sub_1417924a0(void)
{
    uint32_t v1, v2, v5, v8, v9, v10, v11, v15, v17, v19;
    bool v3, v16, v21, v25;
    int32_t v4;
    struct s_1417924a0_32 *v6;
    uint64_t v7, v12, v13, v14;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_1a8[32];
    uint8_t local_188[16];

    *(uint64_u *)&local_188[8] = 42;
    v1 = *(uint32_u *)&g_14a1e8928;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a1e8928, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a1e887c;
            v5 = *(uint32_u *)&local_188[12];
            if (v4 >= 1) {
                v6 = *(ptr_u *)&g_14a02ceb8;
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(g_14a1e8880 + (v7 << 2));
                    if (v8 == 0x1ffff) goto continue_b24;
                    v9 = v8 & 0x1ffff;
                    v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((v8 ^ v10) > 0x1ffff) goto continue_b24;
                    v11 = v6->f0x30_32;
                    if ((v10 & v11) != v11) goto continue_b24;
                    v12 = v6->f0x0_64;
                    if (v12 != 0) {
                        *(uint64_u *)(local_1a8 + ((uint64_t)v5 << 3) + 48) = v12 + v9 * v6->f0x8_32;
                        v5 = v5 + 1;
                    }
                continue_b24:
                    v7 = v7 + 1;
                } while ((uint32_t)v4 != v7);
            }
            *(uint32_u *)&local_188[12] = v5;
            *(uint32_u *)&g_14a1e887c = 0;
            *(uint32_u *)&g_14a1e8878 = 42;
            sub_140465670(&g_14a1e8928);
            if ((int32_t)v5 >= 1) {
                v13 = 0;
                do {
                    sub_142f55fe0(*(uint64_u *)(local_1a8 + (v13 << 3) + 48));
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
            return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_14a1e8928, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14a1e8938 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_14a1e8938;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_14a1e8938;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_14a1e8938, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_14a1e8938;
        do {
            *(uint64_u *)local_188 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_188) {
                if ((uint8_t)sub_140006180(&g_14a1e8938, 1, local_188) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_14a1e8938, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_188 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}
