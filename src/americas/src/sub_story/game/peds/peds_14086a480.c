#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14086a480.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

uint64_t sub_14086a480(uint32_t a1)
{
    return sub_14086a490(a1);
}

uint64_t sub_14086a490(uint32_t a1)
{
    uint64_t v1, v5, v20, v32;
    uint32_t v2, v3, v6, v8, v10, v17, v18, v21, v23, v25, v33;
    bool v4, v7, v12, v16, v19, v22, v27, v31;
    int64_t v9, v11, v13, v14, v15, v24, v26, v28, v29, v30;
    uint64_t local_40;

    if (*(uint32_u *)&g_14ab1a628 == 0) {
        v1 = 0;
    } else {
        if (*(uint64_u *)&g_14ab1a620 == 0) {
            v2 = *(uint32_u *)&g_14ab1a608;
            for (;;) {
                if ((v2 & 0x10000ff) == 0) {
                    v3 = atomic_cas32((uint64_t)&g_14ab1a608, v2, v2 | 0x1000000);
                    v4 = v2 == v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = atomic_cas32((uint64_t)&g_14ab1a608, v2, v2 + 0x10000);
                    v7 = v2 == v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)*(uint64_u *)&g_14ab1a618 >> 7) & 0xffffff;
                    if (v8 != 0) {
                        v9 = *(uint64_u *)&g_14ab1a618;
                        v10 = v8;
                        for (;;) {
                            if (v9 < 4294967296) {
                                pause();
                                v9 = *(uint64_u *)&g_14ab1a618;
                            } else {
                                v11 = atomic_cas64((uint64_t)&g_14ab1a618, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                                v12 = v9 == v11;
                                v13 = v12 ? v9 : v11;
                                if (v9 == v13) goto L_b19;
                                v9 = v13;
                            }
                            if (v10 == 1) break;
                            v10 = v10 - 1;
                        }
                    }
                    v14 = *(uint64_u *)&g_14ab1a618;
                    do {
                        local_40 = v14;
                        for (; v14 <= 4294967295; v14 = local_40) {
                            if ((uint8_t)sub_140006180(&g_14ab1a618, 1, &local_40) != 0) goto L_b19;
                        }
                        v15 = atomic_cas64((uint64_t)&g_14ab1a618, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (local_40 != (uint64_t)v14);
                L_b19:
                    v2 = v5;
                }
            }
            if (*(uint64_u *)&g_14ab1a620 == 0) {
                *(uint64_u *)&g_14ab1a620 = sub_144e333d0(*(uint32_u *)&g_14ab1a628 * 420, 4, 1, 1);
            }
            sub_140465670(&g_14ab1a608);
        }
        for (;;) {
            v17 = *(uint32_u *)&g_14ab1a608;
            for (;;) {
                if ((v17 & 0x1ff0000) == 0) {
                    v18 = atomic_cas32((uint64_t)&g_14ab1a608, v17, v17 + 1);
                    v19 = v17 == v18;
                    if (v17 == v18) break;
                    v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                } else {
                    v20 = v17;
                    v21 = atomic_cas32((uint64_t)&g_14ab1a608, v17, v17 + 256);
                    v22 = v17 == v21;
                    if (v17 != v21) {
                        v17 = v22 ? v20 : (uint64_t)v21;
                        continue;
                    }
                    v23 = ((uint32_t)*(uint64_u *)&g_14ab1a610 >> 7) & 0xffffff;
                    if (v23 != 0) {
                        v24 = *(uint64_u *)&g_14ab1a610;
                        v25 = v23;
                        for (;;) {
                            if (v24 < 4294967296) {
                                pause();
                                v24 = *(uint64_u *)&g_14ab1a610;
                            } else {
                                v26 = atomic_cas64((uint64_t)&g_14ab1a610, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                v27 = v24 == v26;
                                v28 = v27 ? v24 : v26;
                                if (v24 == v28) goto L_b41;
                                v24 = v28;
                            }
                            if (v25 == 1) break;
                            v25 = v25 - 1;
                        }
                    }
                    v29 = *(uint64_u *)&g_14ab1a610;
                    do {
                        local_40 = v29;
                        for (; v29 <= 4294967295; v29 = local_40) {
                            if ((uint8_t)sub_140006180(&g_14ab1a610, 1, &local_40) != 0) goto L_b41;
                        }
                        v30 = atomic_cas64((uint64_t)&g_14ab1a610, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                        v31 = v29 == v30;
                        v29 = v31 ? v29 : v30;
                    } while (local_40 != (uint64_t)v29);
                L_b41:
                    v17 = v20;
                }
            }
            v32 = *(uint64_u *)&g_14ab1a620;
            if (v32 != 0) {
                v33 = atomic_add32((uint64_t)&g_14ab1a62c, a1);
                v1 = v32 + (uint64_t)v33 * 420;
                sub_140323580(&g_14ab1a608);
                break;
            }
            sub_140323580(&g_14ab1a608);
        }
    }
    return v1;
}
