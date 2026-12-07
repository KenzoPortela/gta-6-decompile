#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1448541d0.h"
#include "americas/src/sub_story/game/audio/audio_144854460.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe0b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe5b0.h"

void sub_141998d80(struct s_141998d80_0 *a1, uint32_t a2)
{
    uint128_t v1, v25, v29;
    uint32_t v2, v4, v5, v8, v10, v12, v19, v20, v22, v26, v31, v33, v35;
    uint64_t v3, v7, v24, v28, v30;
    bool v6, v9, v14, v18, v21, v32, v37, v41;
    int64_t v11, v13, v15, v16, v17, v34, v36, v38, v39, v40;
    struct s_141998d80_32 *v23;
    struct s_141998d80_33 *v27;
    uint8_t local_68[28];
    uint32_t local_4c;

    if ((uint32_t)sub_144e66270(a2) == 0) {
        v1 = a1->f0x2e8_32;
        a1->f0x304_32 = a1->f0x300_32;
        a1->f0x28_64 = a1->f0x20_64;
    } else {
        sub_144dd3330(a2, &local_4c);
        v2 = local_4c;
        v3 = sub_144dd3550(sub_144ddb100(6), v2, 1);
        v1 = a1->f0x2e8_32;
        a1->f0x304_32 = a1->f0x300_32;
        a1->f0x28_64 = a1->f0x20_64;
        if (v3 != 0) {
            a1->f0x20_64 = v3;
            a1->f0x300_32 = (uint32_t)sub_144e66270(a2);
            v4 = a1->f0x30_32;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = atomic_cas32((uint64_t)&a1->f0x30_32, v4, v4 | 0x1000000);
                    v6 = v4 == v5;
                    if (v4 == v5) {
                        sub_1448541d0(a1, v1);
                        sub_144854460(a1, v1);
                        sub_140465670((void *)a1 + 48); return;
                    }
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = atomic_cas32((uint64_t)&a1->f0x30_32, v4, v4 + 0x10000);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
                    if (v10 != 0) {
                        v11 = a1->f0x40_64;
                        v12 = v10;
                        for (;;) {
                            if (v11 < 4294967296) {
                                pause();
                                v11 = a1->f0x40_64;
                            } else {
                                v13 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                                v14 = v11 == v13;
                                v15 = v14 ? v11 : v13;
                                if (v11 == v15) goto L_b19;
                                v11 = v15;
                            }
                            if (v12 == 1) break;
                            v12 = v12 - 1;
                        }
                    }
                    v16 = a1->f0x40_64;
                    do {
                        *(uint64_u *)local_68 = v16;
                        for (; v16 <= 4294967295; v16 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180((void *)a1 + 64, 1, local_68) != 0) goto L_b19;
                        }
                        v17 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (*(uint64_u *)local_68 != (uint64_t)v16);
                L_b19:
                    v4 = v7;
                }
            }
        }
    }
    a1->f0x300_32 = (uint32_t)sub_144e66270(a2);
    v19 = a1->f0x30_32;
    for (;;) {
        if ((v19 & 0x1ff0000) == 0) {
            v20 = atomic_cas32((uint64_t)&a1->f0x30_32, v19, v19 + 1);
            v21 = v19 == v20;
            if (v19 != v20) {
                v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                continue;
            }
            v22 = a1->f0x14_32;
            if (v22 != 0) {
                v23 = (struct s_141998d80_32 *)(a1->f0x18_64 + 68);
                v24 = (uint64_t)v22 * 104;
                do {
                    sub_1451fe0b0(local_68, v1, v23, v23->f0x1c_64);
                    v25 = *(uint128_u *)local_68;
                    *(uint128_u *)((void *)v23 + 12) = *(uint128_u *)&local_68[12];
                    *(uint128_u *)v23 = v25;
                    v23->f0x1c_64 = 0;
                    v23 = (void *)v23 + 104;
                    v24 = v24 - 104;
                } while (v24 != 0);
            }
            v26 = a1->f0x4_32;
            if (v26 != 0) {
                v27 = (struct s_141998d80_33 *)(a1->f0x8_64 + 68);
                v28 = (uint64_t)v26 * 104;
                do {
                    sub_1451fe5b0(local_68, v1, v27, v27->f0x1c_64);
                    v29 = *(uint128_u *)local_68;
                    *(uint128_u *)((void *)v27 + 12) = *(uint128_u *)&local_68[12];
                    *(uint128_u *)v27 = v29;
                    v27->f0x1c_64 = 0;
                    v27 = (void *)v27 + 104;
                    v28 = v28 - 104;
                } while (v28 != 0);
            }
            sub_140323580((void *)a1 + 48); return;
        }
        v30 = v19;
        v31 = atomic_cas32((uint64_t)&a1->f0x30_32, v19, v19 + 256);
        v32 = v19 == v31;
        if (v19 != v31) {
            v19 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v33 != 0) {
            v34 = a1->f0x38_64;
            v35 = v33;
            for (;;) {
                if (v34 < 4294967296) {
                    pause();
                    v34 = a1->f0x38_64;
                } else {
                    v36 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                    v37 = v34 == v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) goto L_b38;
                    v34 = v38;
                }
                if (v35 == 1) break;
                v35 = v35 - 1;
            }
        }
        v39 = a1->f0x38_64;
        do {
            *(uint64_u *)local_68 = v39;
            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 56, 1, local_68) != 0) goto L_b38;
            }
            v40 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
            v41 = v39 == v40;
            v39 = v41 ? v39 : v40;
        } while (*(uint64_u *)local_68 != (uint64_t)v39);
    L_b38:
        v19 = v30;
    }
}
