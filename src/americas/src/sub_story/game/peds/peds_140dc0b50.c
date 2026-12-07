#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"

void sub_140dc0b50(void)
{
    sub_140dc0b60(); return;
}

void sub_140dc0b60(void)
{
    uint32_t v1, v3, v13, v15, v22, v24, v26;
    uint64_t v2, v8, v12, v17, v19, v20, v21;
    bool v4, v23, v28, v32;
    uint16_t v5, v9;
    struct s_140dc0b60_32 *v6;
    void *v7, *v10, *v11, *v16, *v18;
    int32_t v14;
    int64_t v25, v27, v29, v30, v31;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_1476666d8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint16_u *)&g_147665d88;
            if (v5 == 0) {
                sub_140465670(&g_1476666d8); return;
            }
            v6 = (struct s_140dc0b60_32 *)sub_144f50d60();
            v7 = *(ptr_u *)&g_147665d80;
            *(uint64_u *)&local_50[8] = *(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)v6->f0xc_32 * 24 + 528);
            v8 = 0;
            v9 = v5;
            do {
                v10 = v7 + v8 * 656;
                v11 = v10 + 60;
                if (*(uint32_u *)v11 != 0) goto continue_b33;
                v12 = *(uint64_u *)(v10 + (uint64_t)*(uint32_u *)(v10 + 56) * 24);
                if ((((v12 & 0xffffffff00000000) == 0xdeadbeef00000000) | ((uint32_t)v12 == 0xdeadbeef)) != 0) goto continue_b33;
                v13 = *(uint32_u *)(v10 + 200);
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v15 = *(uint32_u *)(*(uint64_u *)&local_50[8] + 1188);
                    if (v15 == 0) {
                        v14 = 0;
                    } else {
                        v16 = v10 + 72;
                        v17 = (uint64_t)v15 << 5;
                        v18 = *(ptr_u *)(*(uint64_u *)&local_50[8] + 1192);
                        v19 = 0;
                        v14 = 0;
                        do {
                            v20 = *(uint64_u *)(v16 + (v19 << 3));
                            v21 = 0;
                            for (;;) {
                                if (*(uint64_u *)(v18 + v21) == v20) {
                                    v14 = v14 + 1;
                                    break;
                                }
                                v21 = v21 + 32;
                                if (v17 == v21) break;
                            }
                            v19 = v19 + 1;
                        } while (v19 != v13);
                    }
                }
                if (v14 > *(int32_u *)(v10 + 336)) {
                    *(uint32_u *)v11 = 1;
                    *(uint64_u *)(v10 + 64) = v12;
                    v9 = *(uint16_u *)&g_147665d88;
                    v7 = *(ptr_u *)&g_147665d80;
                }
            continue_b33:
                v8 = v8 + 1;
            } while (v8 < v9);
            sub_140465670(&g_1476666d8); return;
        }
        v22 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 + 0x10000);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v2 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_1476666e8 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_1476666e8;
            v26 = v24;
            for (;;) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_1476666e8;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_1476666e8;
        do {
            *(uint64_u *)local_50 = v30;
            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_1476666e8, 1, local_50) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (*(uint64_u *)local_50 != (uint64_t)v30);
    L_b17:
        v1 = v2;
    }
}
