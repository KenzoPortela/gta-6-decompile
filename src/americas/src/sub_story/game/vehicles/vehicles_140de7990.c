#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140de7990.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_140de7990(void)
{
    sub_140de79a0();
    return 1;
}

void sub_140de79a0(void)
{
    uint32_t v1, v2, v4, v8, v11, v12, v15, v19, v21, v23;
    bool v3, v20, v25, v29;
    uint64_t v5, v6, v9, v10, v16, v17, v18;
    void *v7, *v13, *v14;
    int64_t v22, v24, v26, v27, v28;
    uint8_t local_150[24];
    uint8_t local_138[256];

    *(ptr_u *)&local_150[16] = local_138;
    *(uint64_u *)&local_150[8] = 32;
    v1 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713e8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9f3f0c;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4704) = 1;
            if (v4 != 0) {
                v5 = 0;
                do {
                    v6 = v5 << 3;
                    if ((uint8_t)sub_140e42930(*(uint64_u *)(*(uint64_u *)&g_14a9f3f10 + v6)) != 0) goto continue_b30;
                    v7 = *(ptr_u *)&g_14a9f3f10;
                    v8 = *(uint32_u *)&local_150[12];
                    if (v8 != *(uint32_u *)&local_150[8]) {
                        v9 = v8;
                        v10 = *(uint64_u *)&local_150[16];
                    } else {
                        v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                        if (v11 < 33) {
                            v12 = v8;
                            v10 = (uint64_t)local_138;
                        } else {
                            v10 = sub_144d9c140(8, (uint64_t)v11 << 3);
                            v12 = *(uint32_u *)&local_150[12];
                        }
                        if (v12 != 0) {
                            memcpy(v10, *(uint64_u *)&local_150[16], (uint64_t)v12 << 3);
                        }
                        v13 = *(ptr_u *)&local_150[16];
                        if (((v13 == NULL) | ((void *)local_138 == v13)) == 0) {
                            sub_144d9c130(v13);
                        }
                        *(uint64_u *)&local_150[16] = v10;
                        *(uint32_u *)&local_150[8] = v11;
                        v9 = *(uint32_u *)&local_150[12];
                    }
                    *(uint32_u *)&local_150[12] = v9 + 1;
                    *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = *(uint64_u *)(v7 + v6);
                continue_b30:
                    v5 = v5 + 1;
                } while (v5 < *(uint32_u *)&g_14a9f3f0c);
            }
            sub_140323580(&g_149e713e8);
            v14 = *(ptr_u *)&local_150[16];
            v15 = *(uint32_u *)&local_150[12];
            if (v15 != 0) {
                v16 = (uint64_t)v15 << 3;
                v17 = 0;
                do {
                    sub_141acefe0(&g_14a9ecd60, *(uint64_u *)(v14 + v17));
                    v17 = v17 + 8;
                } while (v16 != v17);
                v14 = *(ptr_u *)&local_150[16];
            }
            *(uint32_u *)&local_150[12] = 0;
            if ((void *)local_138 != v14 && v14 != NULL) {
                sub_144d9c130(v14);
            }
            return;
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&g_149e713e8, v1, v1 + 256);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_149e713f0;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = *(uint64_u *)&g_149e713f0;
                } else {
                    v24 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = *(uint64_u *)&g_149e713f0;
        do {
            *(uint64_u *)local_150 = v27;
            for (; v27 <= 4294967295; v27 = *(uint64_u *)local_150) {
                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_150) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (*(uint64_u *)local_150 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}
