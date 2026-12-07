#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/animation/animation_14554eea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d1a8e0(struct s_141d1a8e0_0 *a1, struct s_141d1a8e0_1 *a2)
{
    struct s_141d1a8e0_33 *v1;
    uint64_t v2, v4, v8, v9, v10, v11, v17, v18, v20, v21, v22, v23, v24, v25, v27, v28, v32, v36;
    uint32_t v3, v5, v6, v7, v12, v15, v26, v30, v34, v35;
    struct s_141d1a8e0_35 *v13;
    void *v14, *v29, *v33;
    bool v16;
    struct s_141d1a8e0_36 *v19;
    struct s_141d1a8e0_37 *v31;
    uint64_t local_78;
    uint8_t local_70[32];
    uint64_t local_50;

    if (a1->f0x8_32 == 0) {
        return;
    }
    local_50 = 0;
    sub_144eda870(&local_78, a1->f0x8_32, 1);
    sub_14554eea0(&local_50, local_78);
    v1 = (struct s_141d1a8e0_33 *)local_50;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = (uint64_t)local_70;
        } else {
            sub_1455db994();
            v2 = (uint64_t)local_70;
        }
    } else {
        v2 = (uint64_t)local_70;
    }
    *(uint64_u *)local_70 = 4;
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
    *(uint64_u *)&local_70[8] = v4;
    *(uint32_u *)&local_70[16] = v5;
    *(uint32_u *)&local_70[20] = v6;
    v8 = v6 >> 4;
    v9 = v8 * 272;
    v10 = v3 & 0xfffffff;
    v11 = v9 + (uint8_t)(v6 << 4);
    if (v11 == v10 * 272) {
        v12 = v6;
        v9 = v4;
    } else {
        v13 = (struct s_141d1a8e0_35 *)(v11 + 16 + v4);
        for (;;) {
            v14 = (void *)v13->f0x8_64;
            v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14, v9, v13, v11);
            if ((*(uint32_u *)(v2 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) break;
            if (v6 == v5) {
                v12 = v5;
                goto continue_b47;
            }
            v12 = v6 + 1;
            for (;;) {
                v16 = v12 == v5;
                if (v12 >= v5) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v12 & 0xf) + ((uint64_t)(v12 >> 4) * 272 + v4)))) goto continue_b47;
                v12 = v12 + 1;
            }
            v12 = v5;
        continue_b47:
            *(uint32_u *)&local_70[20] = v12;
            v8 = v12 >> 4;
            v9 = v1->f0x4e0_64;
            v11 = (v12 & 0xf) << 4;
            v10 = v1->f0x4d0_32 & 0xfffffff;
            v17 = v11 + (v8 * 272 + v4);
            if (v17 == v10 * 272 + v9) goto L_b11;
            v13 = (struct s_141d1a8e0_35 *)(v17 + 16);
            v6 = v12;
        }
        v8 = v6 >> 4;
        v10 = v1->f0x4d0_32 & 0xfffffff;
        v12 = v6;
        v9 = v1->f0x4e0_64;
    }
L_b11:
    v18 = v8 * 272 + v4 + ((v12 & 0xf) << 4);
    if (v18 == v10 * 272 + v9) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return;
    }
    *(uint64_u *)&local_70[24] = -v5;
    v19 = (struct s_141d1a8e0_36 *)(v18 + 16);
    do {
        v20 = v19->f0x8_64;
        if (v20 == 0) break;
        v21 = a2->f0x0_64;
        v22 = a2->f0x8_64;
        if (v21 == 0) {
            ((fn_t)v22)(v20, v20, v19, v18);
        } else {
            ((fn_t)v22)(v21, v20, v19, v18);
        }
        if (v12 == v5) {
            v23 = v5;
        } else {
            v23 = v12 + 1;
            for (;;) {
                if ((uint32_t)v23 < v5 && !sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v23 & 0xf) + ((uint64_t)((uint32_t)v23 >> 4) * 272 + v4)))) break;
                if ((uint32_t)(*(uint64_u *)&local_70[24] + v23 + 1) == 1) {
                    v23 = v5;
                    break;
                }
                v23 = (uint32_t)v23 + 1;
            }
        }
        *(uint32_u *)&local_70[20] = v23;
        v24 = (uint32_t)v23 >> 4;
        v25 = v1->f0x4e0_64;
        v26 = (uint32_t)v23 & 0xf;
        v27 = v1->f0x4d0_32 & 0xfffffff;
        v28 = v24 * 272 + v4;
        v29 = (void *)(v28 + (v26 << 4));
        if ((uint64_t)v29 == v27 * 272 + v25) {
            v30 = v26;
            goto continue_b34;
        }
        v31 = v29 + 16;
        v32 = v26;
        for (;;) {
            v33 = (void *)v31->f0x8_64;
            v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v33, 6))(v33, v32, v24, v28);
            if ((*(uint32_u *)(v2 + ((uint64_t)(v34 >> 5) << 2)) >> (v34 & 0x1f)) & 1) break;
            if ((uint32_t)v23 == v5) {
                v28 = v5;
                goto continue_b31;
            }
            v28 = (uint32_t)v23 + 1;
            for (;;) {
                if ((uint32_t)v28 >= v5) {
                    if ((uint32_t)v28 == v5) {
                        v28 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v28 & 0xf) + ((uint64_t)((uint32_t)v28 >> 4) * 272 + v4)))) break;
                v28 = (uint32_t)v28 + 1;
            }
            *(uint32_u *)&local_70[20] = v28;
        continue_b31:
            v25 = v1->f0x4e0_64;
            v24 = (uint32_t)v28 >> 4;
            v35 = (uint32_t)v28 & 0xf;
            v27 = v1->f0x4d0_32 & 0xfffffff;
            v36 = (v35 << 4) + (v24 * 272 + v4);
            v23 = (uint32_t)v28;
            if (v36 == v27 * 272 + v25) {
                v30 = v35;
                goto continue_b34;
            }
            v31 = (struct s_141d1a8e0_37 *)(v36 + 16);
            v32 = v35;
        }
        v24 = (uint32_t)v23 >> 4;
        v27 = v1->f0x4d0_32 & 0xfffffff;
        v30 = (uint32_t)v23 & 0xf;
        v25 = v1->f0x4e0_64;
    continue_b34:
        v18 = (v30 << 4) + (v24 * 272 + v4);
        v19 = (struct s_141d1a8e0_36 *)(v18 + 16);
        v12 = v23;
    } while (v18 != v27 * 272 + v25);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return;
}
