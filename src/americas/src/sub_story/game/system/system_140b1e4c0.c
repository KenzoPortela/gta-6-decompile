#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_140b1e4c0(void)
{
    return sub_140b1e4d0();
}

int32_t sub_140b1e4d0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v15, v18, v20, v22;
    bool v3, v14, v16, v19, v24, v28;
    void *v5;
    uint64_t v9, v10, v11, v12, v13, v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1471291d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471291d0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291f8;
            v5 = *(ptr_u *)&g_147129200;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 != v9) {
                v11 = v9 + 16;
                v12 = v10 + 16;
                v13 = (uint64_t)&g_1471291d8;
                for (;;) {
                    v14 = *(uint32_u *)(*(uint64_u *)(v5 + v12 + 8) + 4) != 0;
                    v13 = (v13 & 0xffffffffffffff00) | (uint8_t)v14;
                    if (v14) {
                        sub_140323580(&g_1471291d0);
                        return v13;
                    }
                    if (v7 == v6) {
                        v15 = v6;
                        goto continue_b35;
                    }
                    v15 = v7 + 1;
                    for (;;) {
                        v16 = v15 == v6;
                        if (v15 >= v6) {
                            if (v16) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b35;
                        v15 = v15 + 1;
                    }
                    v15 = v6;
                continue_b35:
                    v12 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
                    if (v12 == v11) {
                        sub_140323580(&g_1471291d0);
                        return v13;
                    }
                    v7 = v15;
                }
            }
            v13 = 0;
            sub_140323580(&g_1471291d0);
            return v13;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&g_1471291d0, v1, v1 + 256);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_1471291d8 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_1471291d8;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_1471291d8;
            } else {
                v23 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v24 = v21 == v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b17;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_1471291d8;
        do {
            local_30 = v26;
            for (; v26 <= 4294967295; v26 = local_30) {
                if ((uint8_t)sub_140006180(&g_1471291d8, 1, &local_30) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&g_1471291d8, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_30 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}
