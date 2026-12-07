#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaac0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/scene/scene_1452b1490.h"

void sub_141ffaac0(struct s_141ffaac0_0 *a1)
{
    uint32_t v1, v4, v7, v11, v12, v15, v16, v18, v20, v22, v24, v25, v26, v31, v33, v35, v38, v39, v41,
        v43, v45;
    struct s_141ffaac0_32 *v2;
    struct s_141ffaac0_33 *v3;
    uint64_t v5, v8, v9, v10, v14, v17, v19, v21, v27, v28, v29, v30, v34, v37, v42, v44;
    void *v6, *v23, *v32, *v40;
    uint8_t v13, v36;
    uint8_t local_188[64];
    uint8_t local_148[8];

    v1 = *(uint32_u *)&g_14a1f22b4;
    if ((*(uint32_u *)&g_14a1f2274 | v1) == 0) {
        return;
    }
    *(ptr_u *)&local_188[48] = a1;
    *(uint64_u *)local_148 = 64;
    sub_1452b1490(a1->f0x70_32, a1->f0x0_64, local_148, 1);
    if (*(uint32_u *)&local_148[4] == 0) {
        return;
    }
    v2 = *(ptr_u *)&local_188[48];
    v3 = (struct s_141ffaac0_33 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v2->f0x7c_32);
    *(ptr_u *)&local_188[56] = v3;
    if (v3 == NULL) {
        *(uint64_u *)&local_188[40] = 0;
    } else {
        v4 = v3->f0x40_32;
        if (v4 == 0) {
            *(uint64_u *)&local_188[40] = 0;
        } else {
            *(uint64_u *)&local_188[40] = sub_1400bf900(v4);
        }
    }
    if (v1 != 0) {
        v5 = 0;
        v6 = (void *)&g_14a1f2c40;
        do {
            v7 = *(uint32_u *)&local_148[4];
            if (v7 == 0) goto continue_b22;
            v8 = v5 * 2504;
            v9 = (uint64_t)v7 << 2;
            v10 = v8 + (uint64_t)g_14a1f22b8;
            v11 = *(uint32_u *)v10;
            v12 = v11 & 0x3fffff;
            v13 = v12 != 0x3fffff;
            v14 = 0;
            while ((v15 = *(uint32_u *)(local_188 + v14 + 72) & 0x3fffff, (uint8_t)(v15 == 0x3fffff ? (uint32_t)(v12 == 0x3fffff) : (uint32_t)((v12 == v15) & v13)) != 1)) {
                v14 = v14 + 4;
                if (v9 == v14) goto continue_b22;
            }
            if (*(uint64_u *)&local_188[40] != 0) {
                if ((uint8_t)sub_14049fe10(*(uint64_u *)&local_188[40], v11, 0, 0) == 0) goto continue_b22;
            }
            v16 = v2->f0x70_32;
            if ((uint32_t)sub_145024890(*(uint32_u *)(g_14a1f22cc + v8), *(uint64_u *)(g_14a1f22d0 + v8), v16) == -1) {
                sub_140058f30((void *)&g_14a1f22c8 + v8, v16);
            }
            if (*(uint64_u *)&local_188[56] == 0) goto continue_b22;
            v17 = v8 + (uint64_t)g_14a1f2c3c;
            v18 = *(uint32_u *)v17;
            v19 = (uint64_t)v18 << 2;
            if (v18 != 0) {
                v20 = v2->f0x7c_32;
                v21 = 0;
                do {
                    if (*(uint32_u *)(v6 + v21) == v20) goto continue_b22;
                    v21 = v21 + 4;
                } while (v19 != v21);
            }
            *(uint32_u *)v17 = v18 + 1;
            *(uint32_u *)(v10 + v19 + 2440) = v2->f0x7c_32;
        continue_b22:
            v5 = v5 + 1;
            v6 = v6 + 2504;
        } while (v5 < *(uint32_u *)&g_14a1f22b4);
    }
    v22 = *(uint32_u *)&g_14a1f2270;
    v23 = *(ptr_u *)&g_14a1f2278;
    v24 = v22 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 0x9d90 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v22 & 0xfffffff) * 0x9d90;
    v28 = (uint64_t)(v25 >> 4) * 0x9d90 + (v25 & 0xf) * 2520;
    if (v28 == v27) {
        return;
    }
    v29 = v27 + 16;
    v30 = v28 + 16;
    do {
        v31 = *(uint32_u *)&local_148[4];
        if (v31 != 0) {
            v32 = v23 + v30;
            v33 = *(uint32_u *)v32;
            v34 = (uint64_t)v31 << 2;
            v35 = v33 & 0x3fffff;
            v36 = v35 != 0x3fffff;
            v37 = 0;
            while ((v38 = *(uint32_u *)(local_188 + v37 + 72) & 0x3fffff, (uint8_t)(v38 == 0x3fffff ? (uint32_t)(v35 == 0x3fffff) : (uint32_t)((v35 == v38) & v36)) != 1)) {
                v37 = v37 + 4;
                if (v34 == v37) goto L_b45;
            }
            if (*(uint64_u *)&local_188[40] != 0) {
                if ((uint8_t)sub_14049fe10(*(uint64_u *)&local_188[40], v33, 0, 0) == 0) goto L_b45;
            }
            v39 = *(uint32_u *)(*(uint64_u *)&local_188[48] + 112);
            if ((uint32_t)sub_145024890(*(uint32_u *)(v32 + 36), *(uint64_u *)(v32 + 40), v39) == -1) {
                sub_140058f30(v32 + 32, v39);
            }
            if (*(uint64_u *)&local_188[56] != 0) {
                v40 = v32 + 2452;
                v41 = *(uint32_u *)v40;
                v42 = (uint64_t)v41 << 2;
                if (v41 != 0) {
                    v43 = *(uint32_u *)(*(uint64_u *)&local_188[48] + 124);
                    v44 = 0;
                    do {
                        if (*(uint32_u *)(v32 + v44 + 2456) == v43) goto L_b45;
                        v44 = v44 + 4;
                    } while (v42 != v44);
                }
                *(uint32_u *)v40 = v41 + 1;
                *(uint32_u *)(v32 + v42 + 2456) = *(uint32_u *)(*(uint64_u *)&local_188[48] + 124);
            }
        }
    L_b45:
        if (v25 == v24) {
            v45 = v24;
            goto continue_b52;
        }
        v45 = v25 + 1;
        for (;;) {
            if (v45 >= v24) {
                if (v45 == v24) {
                    v45 = v24;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v45 >> 4) * 0x9d90 + (v45 & 0xf)))) break;
            v45 = v45 + 1;
        }
    continue_b52:
        v30 = (uint64_t)(v45 >> 4) * 0x9d90 + (v45 & 0xf) * 2520 + 16;
        v25 = v45;
    } while (v30 != v29);
    return;
}
