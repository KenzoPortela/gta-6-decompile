#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d38d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03240.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/vfx/vfx_140f033a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185c480.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void sub_1454d38d0(uint128_t a1)
{
    uint64_t v1, v7, v8, v25;
    uint8_t v2;
    void *v3, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v37, *v38;
    struct s_1454d38d0_32 *v4;
    uint32_t v5, v26, v27, v28, v29, v30, v32, v34, v36, v39, v40, v42;
    int32_t v31, v33, v41;
    struct s_1454d38d0_33 *v35;
    uint128_t v43;
    uint8_t local_78[64];

    sub_1400fd6e0(&g_1476454b8);
    v1 = 0;
    v2 = 1;
    for (;;) {
        v3 = (void *)g_147645500 + (v1 << 3);
        for (;;) {
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) break;
            if (v1 == 31) {
                if ((v2 & 1) == 0) goto break_b25;
                v5 = *(uint32_u *)&g_147645690;
                if (v5 != 0) {
                    v6 = *(ptr_u *)&g_1476456a0;
                    v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
                    v8 = 0;
                    do {
                        v9 = v6 + v8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = v9 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v9 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v9 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v9 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v9 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v9 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v9 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v9 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v9 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v9 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v9 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v9 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v9 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v9 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v9 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v8 = v8 + 80;
                    } while (v7 != v8);
                }
                *(uint32_u *)&g_147645694 = 0;
                goto break_b25;
            }
            v3 = v3 + 8;
            v1 = v1 + 1;
        }
        sub_145534890(local_78, "ExplosionUpdateST_%d", (uint32_t)v1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_78,   &v25);
        sub_140f03270(v4, a1, (uint32_t)v25);
        if (v4->f0x1128_8 == 0) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1131_8) == 0) goto continue_1454d3b59;
            if ((uint8_t)sub_14185c5a0(v4) != 0) goto continue_1454d3b59;
        }
        sub_140f033a0((uint32_t)v1);
    continue_1454d3b59:
        if (v1 == 31) break;
        v1 = v1 + 1;
        v2 = 0;
    }
break_b25:
    v26 = *(uint32_u *)&g_14764585c;
    if (v26 != 0) {
        v27 = *(uint32_u *)&g_14abbef40;
        v28 = v27 - 3000;
        v29 = *(uint32_u *)&g_147645858;
        v30 = v26;
        for (;;) {
            v31 = v29 == 24 ? 0 : v29 + 1;
            v32 = *(uint32_u *)(g_1476457f0 + ((int64_t)v31 << 2));
            if (v32 >= v28 && v32 <= v27) {
                v33 = v30;
                break;
            }
            v34 = v30 - 1;
            *(uint32_u *)&g_14764585c = v34;
            *(uint32_u *)&g_147645858 = v31;
            if (v30 == 1) {
                v33 = 0;
                break;
            }
            v29 = v31;
            v30 = v34;
        }
    } else {
        v33 = 0;
    }
    v35 = *(ptr_u *)&g_14a21b6a0;
    v36 = v35->f0xc_32;
    if (v36 != 0) {
        v37 = (void *)v35->f0x0_64;
        if (v37 != NULL) {
            v38 = (void *)v35->f0x28_64;
            v39 = v35->f0x30_32;
            v40 = v36 - 1;
            v41 = 0;
            do {
                v42 = v40 & 0x1ffff;
                if ((~*(uint32_u *)(v38 + ((uint64_t)v42 << 2)) & v39) == 0) {
                    v41 = v41 + (uint32_t)((*(uint8_t *)(v37 + v42 * v35->f0x8_32 + 40) & 6) == 0);
                }
                v40 = v40 - 1;
            } while (v40 != -1);
            if (v41 > 19) {
                if (v33 > 1) {
                    *(float_u *)&g_1492e1588 = (float)(v33 - 1) * 0.25f;
                    v43 = 0x3f000000;
                    goto L_b35;
                }
                *(uint32_u *)&g_1492e1588 = 0;
                v43 = 0xbf800000;
                goto L_b35;
            }
        }
    }
    *(uint32_u *)&g_1492e1588 = 0;
    if (v33 > 1) {
        v43 = 0x3f000000;
    } else {
        v43 = 0xbf800000;
    }
L_b35:
    sub_140f03240(v43);
    sub_140522430(&g_1476454b8);
    return;
}
