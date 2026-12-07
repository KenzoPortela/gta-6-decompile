#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14352fb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/audio/audio_141b970d0.h"
#include "americas/src/sub_story/game/system/system_141d141f0.h"
#include "americas/src/sub_story/game/camera/camera_14202a2d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145d5b960.h"

void sub_14352fb80(struct s_14352fc10_0 *a1, struct s_14352fc10_1 *a2, struct s_14352fc10_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    uint64_t local_38;

    v1 = (void *)a6;
    v2 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_38 = *(uint64_u *)v1;
    sub_14352fc10(a1, a2, a3, 1, a4, v2, &local_38);
    return;
}

void sub_14352fc10(struct s_14352fc10_0 *a1, struct s_14352fc10_1 *a2, struct s_14352fc10_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1, v5;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    if ((uint8_t)sub_14352fcf0(a1, a2, a3) == 0) {
        sub_141d141f0(a1); return;
    }
    sub_1450bc1b0((void *)a1 + 6000, a2);
    a1->f0x1768_64 = a3->f0x10_64;
    *(uint128_u *)((void *)a1 + 5976) = *(uint128_u *)a3;
    a1->f0x1748_32 = v2;
    v4 = sub_145d5b960(a2->f0x9c_32);
    v5 = (a1->f0x1745_8 & 0xbf) | ((uint8_t)v4 << 6);
    a1->f0x1745_8 = v5;
    a1->f0x1750_64 = *(uint64_u *)v3;
    if (a4 == 0) {
        a1->f0x1745_8 = (v5 & 0xf5) | 2;
    } else {
        a1->f0x1745_8 = ((v1 << 3) | (v5 & 0xf6)) + 1;
    }
    return;
}

int32_t sub_14352fcf0(struct s_14352fcf0_0 *a1, struct s_14352fcf0_1 *a2, struct s_14352fcf0_2 *a3)
{
    uint32_t v1, v9, v10, v12, v14, v19, v22, v23;
    struct s_14352fcf0_32 *v2;
    struct s_14352fcf0_33 *v3;
    struct s_14352fcf0_36 *v4;
    struct s_14352fcf0_37 *v5;
    uint64_t v6, v7, v8, v16, v20;
    struct s_14352fcf0_40 *v11;
    struct s_14352fcf0_38 *v13;
    struct s_14352fcf0_39 *v15;
    int32_t v17;
    void *v18, *v24, *v25;
    struct s_14352fcf0_42 *v21;
    struct s_14352fcf0_43 *v26;
    uint8_t local_39[1];

    v1 = a3->f0x4_32;
    v2 = (struct s_14352fcf0_32 *)sub_1452f7180(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x118_16 != 0) {
        v3 = *(ptr_u *)v2->f0x110_64;
        if (v3 != NULL && (*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    if ((*(uint8_t *)(v2->f0x10_64 + 845) & 0x20) != 0) {
        return 0;
    }
    v4 = (struct s_14352fcf0_36 *)a2->f0x20_64;
    if ((uint8_t)sub_144ead9e0(v4->f0x264_32) == 0) {
        v5 = (struct s_14352fcf0_37 *)sub_144fab120(a2->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = sub_14062de20(*(uint32_u *)v5->f0x1a0_64);
        }
        if ((uint8_t)v6 != 0 || v4->f0x1c8_32 - 3 < 2) {
            return 0;
        }
    }
    v7 = sub_1452f70d0(a3->f0x0_32, v1, 0, 0);
    if ((uint32_t)(v7 - 3) > 3) {
        if ((uint32_t)v7 != 7) {
            return 0;
        }
        v8 = sub_14202a2d0(a1, a2, local_39);
        v9 = (uint32_t)sub_140b734e0(a3->f0x0_32, a3->f0x4_32);
        if (v9 == -1) {
            v10 = *(uint32_u *)(v2->f0x10_64 + 40);
        } else if (v9 >= v2->f0x118_16) {
            v10 = *(uint32_u *)(v2->f0x10_64 + 40);
        } else {
            v11 = *(ptr_u *)(v2->f0x110_64 + ((uint64_t)v9 << 3));
            if (v11 == NULL) {
                v10 = *(uint32_u *)(v2->f0x10_64 + 40);
            } else {
                v12 = *(uint32_u *)(v11->f0x10_64 + 224);
                if (v12 != 0) {
                    v10 = v12;
                } else {
                    v10 = *(uint32_u *)(v2->f0x10_64 + 40);
                }
            }
        }
        if ((~(uint8_t)v8 & (v10 != 2)) != 0) {
            return 0;
        }
    }
    v13 = (struct s_14352fcf0_38 *)a1->f0x8_64;
    if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
        return 0;
    }
    if (v13 != NULL) {
        if ((uint8_t)sub_144ead8e0(v13, 0) != 0) {
            return 0;
        }
    }
    v14 = v13->f0x9c_32;
    v15 = (struct s_14352fcf0_39 *)sub_144eda700(v14);
    if (v15 == NULL) {
        v16 = sub_144f47530(v14);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v17 = v15->f0xfaa0_32;
    if ((uint8_t)sub_1409c7c50(v15, (uint32_t)v17) == 0) {
        v16 = sub_144f47530(v14);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v18 = (void *)v15 + (int64_t)v17 * 1744;
    v19 = *(uint32_u *)(v18 + 0xff40);
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 == 0x1ffff) {
        v16 = sub_144f47530(v14);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
    if (v21 == NULL) {
        v16 = sub_144f47530(v14);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
    if (((v22 >> 17) & 0x3ff) != v19 >> 22) {
        v16 = sub_144f47530(v14);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v23 = v21->f0x30_32;
    if ((v22 & v23) != v23) {
        v16 = sub_144f47530(v14);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v24 = (void *)v21->f0x0_64;
    if (v24 == NULL) {
        v16 = sub_144f47530(v14);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    v25 = v24 + (uint32_t)v20 * v21->f0x8_32;
    if (v25 == a2 && *(uint8_t *)(v25 + 48) == 3) {
        v26 = *(ptr_u *)(v18 + 0xfed8);
        if (v26 == NULL) {
            return 0;
        }
        if ((v26->f0xbf_8 & 4) == 0) {
            return 0;
        }
        return 1;
    }
    v16 = sub_144f47530(v14);
    return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
}

void sub_14352ff90(struct s_14352fc10_0 *a1, struct s_14352fc10_1 *a2, struct s_14352fc10_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t local_30;

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_30 = *(uint64_u *)v1;
    sub_14352fc10(a1, a2, a3, 0, 0, a4, &local_30);
    return;
}
