#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e81c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/control/control_140a10550.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2f80.h"

void sub_140e81c70(void)
{
    sub_140e81c80(); return;
}

void sub_140e81c80(void)
{
    uint32_t v1, v2, v10, v12, v29, v31, v33;
    bool v3, v30, v35, v39;
    uint16_t v4, v6, v9, v16, v19, v21;
    uint64_t v5, v7, v14, v15, v17, v18, v20, v22, v24, v25, v26, v27, v28;
    void *v8, *v11, *v13, *v23;
    int64_t v32, v34, v36, v37, v38;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1476b26d8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1476b26d8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_1455b2f80(&g_1476b23a8);
            *(uint32_u *)&g_1476b25c8 = 0;
            if (*(uint8_t *)&g_1476b26f0 == 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dacd70)(168)   == 0) {
                    v4 = *(uint16_u *)&g_1476b23c0;
                    if (v4 == 0) {
                        sub_140465670(&g_1476b26d8); return;
                    }
                    v5 = 0;
                    v6 = v4;
                    do {
                        v7 = *(uint64_u *)&g_1476b23b8 + (v5 << 7);
                        v8 = (void *)(v7 + 8);
                        v9 = *(uint16_u *)v8;
                        if (v9 == 0) goto continue_b36;
                        v10 = *(uint32_u *)&g_14a9437ac;
                        v11 = (void *)(v7 + 48);
                        v12 = *(uint32_u *)&g_1476b23b4;
                        v13 = *(ptr_u *)v11;
                        v14 = 0;
                        v15 = 16;
                        v16 = v9;
                        do {
                            v17 = v14 << 2;
                            if (*(uint32_u *)(v13 + v17) < v10 - v12) {
                                *(uint64_u *)(*(uint64_u *)v7 + (v14 << 3)) = 0xffffffffffffffff;
                                v18 = *(uint64_u *)(v7 + 32) + v15;
                                *(uint64_u *)(v18 - 16) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)((void *)(v18 - 16) + 8) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)v18 = 0xff7fffffff7fffff;
                                *(uint64_u *)((void *)v18 + 8) = 0xff7fffffff7fffff;
                                *(uint32_u *)(*(uint64_u *)(v7 + 64) + v17) = 2;
                                v13 = *(ptr_u *)v11;
                                *(uint32_u *)(v13 + v17) = 0;
                                v16 = *(uint16_u *)v8;
                                v12 = *(uint32_u *)&g_1476b23b4;
                            }
                            v14 = v14 + 1;
                            v15 = v15 + 32;
                        } while (v14 < v16);
                        v6 = *(uint16_u *)&g_1476b23c0;
                    continue_b36:
                        v5 = v5 + 1;
                    } while (v5 < v6);
                    sub_140465670(&g_1476b26d8); return;
                }
            }
            v19 = *(uint16_u *)&g_1476b23c0;
            if (v19 == 0) {
                *(uint8_t *)&g_1476b26f0 = 0;
                sub_140465670(&g_1476b26d8); return;
            }
            v20 = 0;
            v21 = v19;
            do {
                v22 = *(uint64_u *)&g_1476b23b8 + (v20 << 7);
                v23 = (void *)(v22 + 8);
                if (*(uint16_u *)v23 == 0) goto continue_b25;
                v24 = 0;
                v25 = 16;
                do {
                    *(uint64_u *)(*(uint64_u *)v22 + (v24 << 3)) = 0xffffffffffffffff;
                    v26 = *(uint64_u *)(v22 + 32) + v25;
                    *(uint64_u *)(v26 - 16) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)((void *)(v26 - 16) + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)v26 = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)v26 + 8) = 0xff7fffffff7fffff;
                    v27 = v24 << 2;
                    *(uint32_u *)(*(uint64_u *)(v22 + 64) + v27) = 2;
                    *(uint32_u *)(*(uint64_u *)(v22 + 48) + v27) = 0;
                    v24 = v24 + 1;
                    v25 = v25 + 32;
                } while (v24 < *(uint16_u *)v23);
                v21 = *(uint16_u *)&g_1476b23c0;
            continue_b25:
                v20 = v20 + 1;
            } while (v20 < v21);
            *(uint8_t *)&g_1476b26f0 = 0;
            sub_140465670(&g_1476b26d8); return;
        }
        v28 = v1;
        v29 = atomic_cas32((uint64_t)&g_1476b26d8, v1, v1 + 0x10000);
        v30 = v1 == v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_1476b26e8 >> 7) & 0xffffff;
        if (v31 != 0) {
            v32 = *(uint64_u *)&g_1476b26e8;
            v33 = v31;
            for (;;) {
                if (v32 < 4294967296) {
                    pause();
                    v32 = *(uint64_u *)&g_1476b26e8;
                } else {
                    v34 = atomic_cas64((uint64_t)&g_1476b26e8, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) goto L_b17;
                    v32 = v36;
                }
                if (v33 == 1) break;
                v33 = v33 - 1;
            }
        }
        v37 = *(uint64_u *)&g_1476b26e8;
        do {
            local_30 = v37;
            for (; v37 <= 4294967295; v37 = local_30) {
                if ((uint8_t)sub_140006180(&g_1476b26e8, 1, &local_30) != 0) goto L_b17;
            }
            v38 = atomic_cas64((uint64_t)&g_1476b26e8, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (local_30 != (uint64_t)v37);
    L_b17:
        v1 = v28;
    }
}
