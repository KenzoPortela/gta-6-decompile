#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141583ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141583ec0(struct s_141583ec0_0 *a1, uint32_t a2, struct s_141583ec0_2 *a3)
{
    struct s_141583ec0_33 *v1;
    uint64_t v2, v4, v8, v9, v10, v11, v17, v18, v23, v28, v31, v32, v34, v35, v39, v44, v45;
    uint32_t v3, v5, v6, v7, v14, v15, v21, v22, v25, v26, v29, v33, v37, v41, v43;
    struct s_141583ec0_37 *v12;
    void *v13, *v24, *v27, *v36, *v40;
    bool v16, v30, v42;
    struct s_141583ec0_38 *v19;
    struct s_141583ec0_39 *v20;
    struct s_141583ec0_40 *v38;
    uint8_t local_98[56];
    uint8_t local_60[32];

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_60, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_60;
    if (v1 == NULL) {
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_98[48] = 0;
    }
    v2 = (uint64_t)local_98 + ((uint64_t)(a2 >> 5) << 2) + 48;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_60[8] = *(uint64_u *)&local_98[48];
    v3 = v1->f0x4d0_32;
    v4 = v1->f0x4e0_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v6 & 0xf) + ((uint64_t)(v6 >> 4) * 272 + v4)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = v3 & 0xfffffff;
    *(uint64_u *)&local_60[16] = v4;
    *(uint32_u *)&local_60[24] = v5;
    *(uint32_u *)&local_60[28] = v6;
    v9 = v6 >> 4;
    v10 = v9 * 272;
    v11 = v10 + (uint8_t)(v6 << 4);
    if (v11 != v8 * 272) {
        v12 = (struct s_141583ec0_37 *)(v11 + 16 + v4);
        for (;;) {
            v13 = (void *)v12->f0x8_64;
            v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13, v10, v12, v11);
            if ((*(uint32_u *)(local_98 + ((uint64_t)(v14 >> 5) << 2) + 64) >> (v14 & 0x1f)) & 1) break;
            if (v6 == v5) {
                v15 = v5;
                goto continue_b28;
            }
            v15 = v6 + 1;
            for (;;) {
                v16 = v15 == v5;
                if (v15 >= v5) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v15 & 0xf) + ((uint64_t)(v15 >> 4) * 272 + v4)))) goto continue_b28;
                v15 = v15 + 1;
            }
            v15 = v5;
        continue_b28:
            *(uint32_u *)&local_60[28] = v15;
            v9 = v15 >> 4;
            v10 = v1->f0x4e0_64;
            v11 = (v15 & 0xf) << 4;
            v8 = v1->f0x4d0_32 & 0xfffffff;
            v17 = v11 + (v9 * 272 + v4);
            if (v17 == v8 * 272 + v10) goto L_b31;
            v12 = (struct s_141583ec0_37 *)(v17 + 16);
            v6 = v15;
        }
        v9 = v6 >> 4;
        v8 = v1->f0x4d0_32 & 0xfffffff;
        v15 = v6;
        v10 = v1->f0x4e0_64;
    } else {
        v15 = v6;
        v10 = v4;
    }
L_b31:
    v18 = v9 * 272 + v4 + ((v15 & 0xf) << 4);
    if (v18 == v8 * 272 + v10) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v19 = (struct s_141583ec0_38 *)(v18 + 16);
    do {
        v20 = (struct s_141583ec0_39 *)v19->f0x8_64;
        if (v20 == NULL) {
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        v21 = v20->f0x84_32;
        v22 = a3->f0x4_32;
        if (v22 != a3->f0x0_32) {
            v23 = v22;
            v24 = (void *)a3->f0x8_64;
        } else {
            v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
            v26 = a3->f0x4_32;
            if (v26 != 0) {
                v27 = (void *)a3->f0x8_64;
                *(ptr_u *)&local_98[40] = v24;
                memcpy(v24, v27, (uint64_t)v26 << 2);
                v24 = *(ptr_u *)&local_98[40];
            }
            v28 = a3->f0x8_64;
            if (v28 != 0) {
                *(ptr_u *)&local_98[40] = v24;
                sub_144d9c130(v28);
                v24 = *(ptr_u *)&local_98[40];
            }
            a3->f0x8_64 = (uint64_t)v24;
            a3->f0x0_32 = v25;
            v23 = a3->f0x4_32;
        }
        a3->f0x4_32 = v23 + 1;
        *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v23 << 2)) = v21;
        if (v15 == v5) {
            v29 = v5;
        } else {
            v29 = v15 + 1;
            for (;;) {
                v30 = v29 == v5;
                if (v29 >= v5) {
                    if (v30) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v29 & 0xf) + ((uint64_t)(v29 >> 4) * 272 + v4)))) goto L_b47;
                v29 = v29 + 1;
            }
            v29 = v5;
        }
    L_b47:
        *(uint32_u *)&local_60[28] = v29;
        v31 = v29 >> 4;
        v32 = v1->f0x4e0_64;
        v33 = v29 & 0xf;
        v34 = v1->f0x4d0_32 & 0xfffffff;
        v35 = v31 * 272 + v4;
        v36 = (void *)(v35 + (v33 << 4));
        if ((uint64_t)v36 == v34 * 272 + v32) {
            v37 = v33;
            goto continue_b62;
        }
        v38 = v36 + 16;
        v39 = v33;
        for (;;) {
            v40 = (void *)v38->f0x8_64;
            v41 = ((uint32_t (*)(FD_ANYARGS))VCALL(v40, 6))(v40, v39, v31, v35);
            if ((*(uint32_u *)(local_98 + ((uint64_t)(v41 >> 5) << 2) + 64) >> (v41 & 0x1f)) & 1) break;
            if (v29 == v5) {
                v35 = v5;
                goto continue_b59;
            }
            v35 = v29 + 1;
            for (;;) {
                v42 = (uint32_t)v35 == v5;
                if ((uint32_t)v35 >= v5) {
                    if (v42) {
                        v35 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v35 & 0xf) + ((uint64_t)((uint32_t)v35 >> 4) * 272 + v4)))) break;
                v35 = (uint32_t)v35 + 1;
            }
            *(uint32_u *)&local_60[28] = v35;
        continue_b59:
            v32 = v1->f0x4e0_64;
            v29 = v35;
            v31 = (uint32_t)v35 >> 4;
            v43 = (uint32_t)v35 & 0xf;
            v34 = v1->f0x4d0_32 & 0xfffffff;
            v44 = (v43 << 4) + (v31 * 272 + v4);
            if (v44 == v34 * 272 + v32) {
                v37 = v43;
                goto continue_b62;
            }
            v38 = (struct s_141583ec0_40 *)(v44 + 16);
            v39 = v43;
        }
        v31 = v29 >> 4;
        v34 = v1->f0x4d0_32 & 0xfffffff;
        v37 = v29 & 0xf;
        v32 = v1->f0x4e0_64;
    continue_b62:
        v45 = (v37 << 4) + (v31 * 272 + v4);
        v19 = (struct s_141583ec0_38 *)(v45 + 16);
        v15 = v29;
    } while (v45 != v34 * 272 + v32);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
