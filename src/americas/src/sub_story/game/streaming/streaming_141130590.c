#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1417433f0.h"
#include "americas/src/sub_story/game/stats/stats_1426a3d30.h"

void sub_141130590(void *a1, uint128_t a2, float a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v8, v10, v17, v20, v21, v23, v30, v32, v34;
    bool v4, v7, v12, v16, v22, v31, v36, v40;
    uint64_t v5, v19, v24, v26, v29;
    int64_t v9, v11, v13, v14, v15, v33, v35, v37, v38, v39;
    void *v18, *v25, *v27;
    v256_t v28;
    uint8_t local_88[32];

    v1 = a5;
    if (a6 != 0) {
        v2 = *(uint32_u *)&g_1477b15a0;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_1477b15a0, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_1477b15a0, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_1477b15a8 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_1477b15a8;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_1477b15a8;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_1477b15a8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_1477b15a8;
                do {
                    *(uint64_u *)local_88 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(&g_1477b15a8, 1, local_88) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_1477b15a8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_88 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        v17 = *(uint32_u *)&g_1477b1590;
        if (v17 != 0) {
            v18 = (void *)&g_1477b11a0;
            v19 = 0;
            while (*(uint32_u *)v18 != a4) {
                v19 = v19 + 1;
                if (v17 == v19) goto L_b25;
                v18 = v18 + 32;
            }
            if (v19 <= 31) {
                if ((uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40 <= *(uint32_u *)(g_1477b11a8 + (v19 << 5))) {
                    ((void (*)(FD_ANYARGS))sub_140323580)(&g_1477b15a0, 144); return;
                }
            }
        }
    L_b25:
        sub_140323580(&g_1477b15a0);
    }
    v20 = *(uint32_u *)&g_1477b15a0;
    for (;;) {
        if ((v20 & 0x10000ff) == 0) {
            v21 = atomic_cas32((uint64_t)&g_1477b15a0, v20, v20 | 0x1000000);
            v22 = v20 == v21;
            if (v20 != v21) {
                v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                continue;
            }
            v23 = *(uint32_u *)&g_1477b1590;
            if (v1 != 0) {
                if (v23 == 0) {
                    v24 = 0;
                    goto L_b53;
                }
                v25 = (void *)g_1477b1190;
                v26 = v23;
                do {
                    if (*(uint32_u *)(v25 + 16) == a4) {
                        *(uint128_t *)v25 = *(uint128_t *)a1;
                        *(uint32_u *)(v25 + 24) = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                        v27 = (void *)&g_1477b15b8;
                        goto L_b54;
                    }
                    v25 = v25 + 32;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            if (v23 != 32) {
                v24 = v23;
            } else {
                if (*(uint8_t *)&g_1477b15b8 != 1) {
                    v24 = 31;
                } else {
                    sub_1417433f0();
                    v24 = *(uint32_u *)&g_1477b1590 - 1;
                }
                *(uint32_u *)&g_1477b1590 = v24;
            }
        L_b53:
            sub_1426a42a0(local_88, a1, a4, a2, (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40);
            v28 = *(v256_u *)local_88;
            *(uint8_t *)&g_1477b15b8 = 1;
            *(uint32_u *)&g_1477b1590 = v24 + 1;
            *(v256_u *)(g_1477b1190 + ((int64_t)(int32_t)v24 << 5)) = v28;
            v27 = (void *)&g_147c742b0;
        L_b54:
            *(uint8_t *)v27 = 1;
            sub_140465670(&g_1477b15a0);
            return;
        }
        v29 = v20;
        v30 = atomic_cas32((uint64_t)&g_1477b15a0, v20, v20 + 0x10000);
        v31 = v20 == v30;
        if (v20 != v30) {
            v20 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_1477b15b0 >> 7) & 0xffffff;
        if (v32 != 0) {
            v33 = *(uint64_u *)&g_1477b15b0;
            v34 = v32;
            for (;;) {
                if (v33 < 4294967296) {
                    pause();
                    v33 = *(uint64_u *)&g_1477b15b0;
                } else {
                    v35 = atomic_cas64((uint64_t)&g_1477b15b0, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                    v36 = v33 == v35;
                    v37 = v36 ? v33 : v35;
                    if (v33 == v37) goto L_b43;
                    v33 = v37;
                }
                if (v34 == 1) break;
                v34 = v34 - 1;
            }
        }
        v38 = *(uint64_u *)&g_1477b15b0;
        do {
            *(uint64_u *)local_88 = v38;
            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_1477b15b0, 1, local_88) != 0) goto L_b43;
            }
            v39 = atomic_cas64((uint64_t)&g_1477b15b0, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
            v40 = v38 == v39;
            v38 = v40 ? v38 : v39;
        } while (*(uint64_u *)local_88 != (uint64_t)v38);
    L_b43:
        v20 = v29;
    }
}
