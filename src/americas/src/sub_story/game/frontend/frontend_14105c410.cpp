#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f30.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d20.h"
#include "americas/src/sub_story/game/network/network_141a61a00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b602b0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/scene/scene_1429695e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_143b98cb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144eb0f20.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572bf40.h"
#include "americas/src/sub_story/game/task/ai_14572bf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813f20.h"

void sub_14105c410(struct s_14105c410_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14105c410_32 *v1;
    struct s_14105c540_0 *v2;
    struct s_14105c540_0 *v3;
    uint8_t local_38[16];

    if (*(uint64_u *)&g_147bb9500 == 0) {
        return;
    }
    sub_144da3570(((struct class_14670d520 *)(local_38)));
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0), 1)) {
        return;
    }
    sub_14105c4e0(a1);
    if (a1->f0x122_8 != 0 || a1->f0x11c_32 == -1) {
        return;
    }
    if (a2 == 0) {
        sub_140864490(a1);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14105ca00(a1, a3, a4) == 0), 1)) {
        sub_140864490(a1);
        return;
    }
    v1 = (struct s_14105c410_32 *)sub_1408641a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        sub_140864490(a1);
        return;
    }
    v2 = (struct s_14105c540_0 *)v1->f0xb8_64;
    if (v2 != NULL) {
        sub_14105c540(v2, a1->f0x2a4_32);
    }
    v3 = (struct s_14105c540_0 *)v1->f0xe8_64;
    if (v3 != NULL) {
        sub_14105c540(v3, a1->f0x2a8_32);
    }
    sub_140864490(a1);
    return;
}

void sub_14105c4e0(struct s_14105c4e0_0 *a1)
{
    struct s_14105c4e0_32 *v1;
    struct s_14105c4e0_33 *v2;
    struct s_14105c4e0_34 *v3;

    v1 = (struct s_14105c4e0_32 *)sub_14525f330(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14105c4e0_33 *)v1->f0xb8_64;
    if (v2 != NULL) {
        a1->f0x2a4_32 = v2->f0x2c_32;
    }
    v3 = (struct s_14105c4e0_34 *)v1->f0xe8_64;
    if (v3 != NULL) {
        a1->f0x2a8_32 = v3->f0x2c_32;
    }
    return;
}

void sub_14105c540(struct s_14105c540_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10;
    struct s_14105c540_33 *v3;
    void *v5;

    v1 = a1->f0x28_32;
    v2 = a1->f0x20_32;
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)(a1->f0x10_64 + 16)));
    v4 = ~(v1 >> 31) & v1;
    v5 = (void *)v3->f0x8_64;
    v6 = (uint32_t)v3->f0x10_16 - 1;
    v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)(v4 >= v6 ? v6 : v4) << 2));
    v8 = v2 < 0 ? 0 : (v2 < v1 ? v2 : v1);
    v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)(v8 < 0 ? 0 : (v8 < v6 ? v8 : v6)) << 2));
    v10 = v9 > a2 ? v9 : (a2 < v7 ? a2 : v7);
    if (__builtin_expect(!!((uint32_t)v10 == a1->f0x2c_32), 0)) {
        return;
    }
    a1->f0x2c_32 = v10;
    sub_14105c8d0(a1);
    sub_14105c5d0(a1); return;
}

void sub_14105c5d0(struct s_14105c5d0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x40_16 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_143b98cb0(((void *)(*(uint64_u *)(a1->f0x38_64 + (v1 << 3)))), ((void *)(a1->f0x8_64)));
            v1 = v1 + 1;
            if (v1 >= a1->f0x40_16) break;
        }
    }
    if (a1->f0x50_16 != 0) {
        v2 = 0;
        for (;;) {
            sub_141a61a00(((void *)(*(uint64_u *)(a1->f0x48_64 + (v2 << 3)))), ((void *)(a1->f0x8_64)));
            v2 = v2 + 1;
            if (v2 >= a1->f0x50_16) break;
        }
    }
    ((struct class_14651eb20 *)(a1->f0x8_64))->sub_14105c640(((struct s_14105c640_1 *)(a1))); return;
}

void class_14651eb20::sub_14105c640(struct s_14105c640_1 *a2)
{
    struct s_14105c640_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_14105c640_32 *)this->f0x690_64;
    for (;;) {
        if (v1 == NULL) break;
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            ((fn_t)v3)(0);
        } else {
            ((fn_t)v3)(v2, 0, a2);
        }
        v1 = (struct s_14105c640_32 *)v1->f0x10_64;
    }
    if (a2 != NULL) {
        v4 = this->f0x8_64 & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((uint64_t)(sub_1451ccaf0(((void *)(v4)))));
            if (v5 != 0) {
                sub_14105c6c0(((void *)(v5 + 168)), *(uint32_u *)(a2->f0x10_64 + 24), a2->f0x18_32); return;
            }
        }
    }
    return;
}

void sub_14105c6c0(void *a1, int32_t a2, uint32_t a3)
{
    if (a2 <= 36) {
        *(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2)) = a3;
    }
    return;
}

void sub_14105c6d0(struct s_1404a5f70_0 *a1, uint32_t a2, struct s_14105c6f0_1 *a3)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_14105c6f0(a1, a3); return;
    }
    if (a2 == 1) {
        sub_1404a5f70(a1); return;
    }
    return;
}

void sub_14105c6f0(void *a1, struct s_14105c6f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(uint32_u *)(a2->f0x10_64 + 24) - 30;
        if (v1 < 4) {
            v2 = a2->f0x1c_32 + a2->f0x18_32;
            v3 = ((char *)(a1)) + v1 * 48 + 56;
            sub_14572bf40(v3, v2);
            sub_14572bf50(v3, a2->f0x2c_32); return;
        }
    }
    return;
}

uint64_t sub_14105c750(struct s_14105c750_0 *a1, uint32_t a2, struct s_14105c7b0_1 *a3)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0398)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 == 1) {
            a1->f0x0_64 = 0;
            sub_140ca4d20(a1);
        }
    } else if (a3 != NULL) {
        sub_14105c7b0(a1, a3);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398)))));
}

void sub_14105c7b0(struct s_14105c7b0_0 *a1, struct s_14105c7b0_1 *a2)
{
    sub_14105c7e0(a1, a2);
    if (__builtin_expect(!!(*(uint32_u *)(a2->f0x10_64 + 24) == 33), 0)) {
        sub_145813f20(((struct s_1400016d0_33 *)(a1->f0x0_64))); return;
    }
    return;
}

void sub_14105c7e0(struct s_14105c7e0_0 *a1, struct s_14105c7e0_1 *a2)
{
    struct s_14105c7e0_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1->f0x0_64 != 0) {
        v1 = (struct s_14105c7e0_32 *)a2->f0x10_64;
        v2 = a2->f0x1c_32 + a2->f0x18_32;
        v3 = v1->f0x8_32;
        local_30 = 0xffffffff;
        if (__builtin_expect(!!((uint8_t)sub_14105c870(((void *)(a1->f0x58_64)), a1->f0x60_32, v3, &local_30) != 0), 0)) {
            sub_14105d0a0(&local_2c, v1->f0x18_32, v2, local_30);
            v4 = local_2c;
            if (v4 != 0) {
                sub_141b602b0(a1, v3, v2);
                sub_14105d0c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), v3, v4);
            }
        }
    }
    return;
}

int8_t sub_14105c870(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    struct s_14105c870_32 *v2;
    uint32_t v3;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct s_14105c870_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            while (v2->f0x0_32 != a3) {
                v2 = (struct s_14105c870_32 *)v2->f0x8_64;
                if (v2 == NULL) {
                    v1 = NULL;
                    goto L_b8;
                }
            }
            v1 = ((char *)((void *)v2)) + 4;
        }
    }
L_b8:
    if (a4 == NULL) {
        return v1 != NULL;
    }
    if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)v1;
    }
    *(uint32_u *)a4 = v3;
    return v1 != NULL;
}

void sub_14105c8d0(struct s_14105c8d0_0 *a1)
{
    uint32_t v1, v6, v8, v15, v20;
    uint32_t v2, v3, v4, v9, v11, v12, v13, v14, v17, v18, v19, v22, v23, v24, v25;
    struct s_14105c8d0_32 *v5;
    uint64_t v7, v16;
    struct s_14105c8d0_33 *v10, *v21;
    void *v26;

    v1 = a1->f0x18_32;
    v2 = a1->f0x2c_32;
    v3 = a1->f0x34_32;
    if (__builtin_expect(!!(v2 >= v3), 1)) {
        v4 = a1->f0x28_32;
        v5 = (struct s_14105c8d0_32 *)a1->f0x10_64;
        v6 = v4 - 1;
        v7 = v1;
        v8 = v3;
        for (;;) {
            v9 = v7 + 1;
            if (v9 > v4) {
                return;
            }
            v10 = (struct s_14105c8d0_33 *)v5->f0x10_64;
            v11 = v7 + 2;
            v12 = v9 < -1 ? 0 : (v11 >= v4 ? v4 : v11);
            v13 = (uint32_t)v10->f0x10_16 - 1;
            v14 = *(uint32_u *)(v10->f0x8_64 + ((uint64_t)(uint32_t)(v12 < 0 ? 0 : (v12 < v13 ? v12 : v13)) << 2));
            if (v6 == (uint32_t)v7 || v2 < v14) {
                break;
            } else {
                v7 = (uint32_t)v9;
                v8 = v14;
            }
        }
        a1->f0x18_32 = v9;
        a1->f0x30_32 = v8;
        v15 = v14;
        v16 = (uint32_t)v9;
    } else {
        v17 = a1->f0x30_32;
        if (v2 >= v17) {
            return;
        }
        v18 = a1->f0x28_32;
        v5 = (struct s_14105c8d0_32 *)a1->f0x10_64;
        v19 = v1;
        v20 = v17;
        for (;;) {
            if (v19 < 1) {
                return;
            }
            v21 = (struct s_14105c8d0_33 *)v5->f0x10_64;
            v22 = v19 - 1;
            v23 = v22 < v18 ? v22 : v18;
            v24 = (uint32_t)v21->f0x10_16 - 1;
            v25 = *(uint32_u *)(v21->f0x8_64 + ((uint64_t)(uint32_t)(v23 < 0 ? 0 : (v23 < v24 ? v23 : v24)) << 2));
            if (v2 < v25) {
                v19 = v22;
                v20 = v25;
            } else {
                break;
            }
        }
        a1->f0x30_32 = v25;
        a1->f0x18_32 = v22;
        v15 = v20;
        v16 = (uint32_t)v22;
    }
    a1->f0x34_32 = v15;
    v26 = (void *)v5->f0x28_64;
    if (((v1 == (uint32_t)v16) | (v26 == NULL)) != 0) {
        return;
    }
    VCALL(v26, 1)(v26, a1->f0x8_64, v1, v16); return;
}

int8_t sub_14105ca00(struct s_14105ca00_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2, *v19, *v26;
    uint32_t v3, v7, v8, v10, v14, v18, v22, v27, v28, v32, v36;
    uint8_t v4, v9, v24, v29, v30, v34, v38, v40, v41, v43, v45;
    struct s_14105ca00_33 *v5;
    float v6, v17;
    uint64_t v11, v12, v16, v25, v33, v35, v37, v39, v42, v44;
    struct s_14105ca00_34 *v13;
    struct s_14105ca00_35 *v15;
    bool v20, v31;
    struct s_14105ca00_36 *v21;
    struct s_14105ca00_37 *v23;
    uint8_t local_85;
    uint8_t local_84;
    uint8_t local_83;
    uint8_t local_82;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = *(uint8_t *)(((char *)(sub_145203940(v3))) + 2992);
    v5 = (struct s_14105ca00_33 *)sub_144e63d10(v3);
    v6 = *(float_u *)&g_14ab46204;
    v7 = v5->f0x224_32;
    v8 = ~*(uint32_u *)(((char *)(v1)) + 164);
    local_74 = v7;
    if ((v8 & 0x7ffe) == 0) {
        v9 = 1;
    } else {
        v10 = *(uint32_u *)(((char *)(v1)) + 160);
        v11 = sub_144d9d7a0((uint16_t)v10, v10 >> 16);
        v9 = (uint8_t)v11 ^ 1;
    }
    v12 = sub_14105cec0(a1, ((struct s_1400016d0_33 *)(v1)));
    v13 = (struct s_14105ca00_34 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (!(v13 == NULL)) {
        v14 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13->f0x1490_f32 > 0.0f);
        local_78 = v14;
    } else {
        local_78 = 0;
        v14 = 0;
    }
    v15 = (struct s_14105ca00_35 *)a1->f0x320_64;
    local_81 = v4;
    local_82 = v12;
    local_83 = v9;
    if (v15 == NULL) {
        local_80 = 0;
        v16 = a2;
        v17 = 1.0f;
        v18 = 0;
    } else {
        v19 = (void *)sub_144f93d60(v15->f0x24_32, ((void *)(v15->f0x28_64)), 89);
        if (v19 == NULL) {
            local_80 = 0;
            v16 = a2;
            v17 = 1.0f;
            v18 = 0;
        } else {
            v20 = a1->f0x11c_32 == 1;
            v17 = *(float_u *)(((char *)(v19)) + ((uint64_t)v20 << 2) + 112);
            v21 = (struct s_14105ca00_36 *)sub_14105cde0(a1->f0x128_64, v19, v20);
            if (v21 == NULL) {
                v22 = 0;
            } else {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)(v21->f0x4c_f32 > 0.0f);
            }
            v23 = (struct s_14105ca00_37 *)sub_14105cde0(a1->f0x1e0_64, v19, v20);
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v24 = v23->f0x4c_f32 > 0.0f;
            }
            v18 = ((uint64_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 | v24);
            local_80 = v18;
            v16 = a2;
        }
    }
    v25 = (int32_t)a1->f0x11c_32;
    v26 = *(ptr_u *)&g_147bb9500;
    v27 = *(uint32_u *)&g_14abbef40;
    v28 = a1->f0x2a4_32;
    local_7c = 0;
    local_70 = (uint64_t)v26;
    v29 = v6 >= 0.05f;
    local_85 = v29;
    v30 = (uint8_t)v7 & 0x10;
    v31 = v30 == 0;
    v32 = v27 - a1->f0x2ac_32;
    v33 = sub_14105ce00(a1, 0, v28 > *(uint32_u *)(((char *)(v26)) + (v25 << 8) + 76), v32, 0x3f800000);
    v34 = (uint8_t)sub_14105ce00(a1, 1, (uint8_t)v16, v32, 0x3f800000);
    local_84 = v34;
    v35 = sub_14105ce00(a1, 2, ~a3 & v29 & v31, v32, 0x3f800000);
    if (__builtin_expect(!!(v30 != 0), 0)) {
        v36 = (v16 & 0xffffffffffffff00) | (((uint8_t)v16 ^ 1) & !(v6 >= 0.05f));
        local_7c = v36;
    } else {
        v36 = 0;
    }
    v37 = sub_14105ce00(a1, 3, (uint8_t)v36, v32, 0x3f800000);
    v38 = v9 & (uint8_t)v18;
    v39 = sub_14105ce00(a1, 4, (uint8_t)v14 & v38, v32, v17);
    v40 = (uint8_t)sub_14105ce00(a1, 4, 0, v32, v17 * *(float_u *)(((char *)(v26)) + ((int64_t)(int32_t)a1->f0x11c_32 << 8) + 60)) | ((uint8_t)v33 | v34 | (uint8_t)v37 | (uint8_t)v39);
    v41 = (uint8_t)sub_14105ce00(a1, 5, v4 & v38, v32, v17) | v40;
    v42 = sub_14105ce00(a1, 6, v38, a1->f0x100_32, v17);
    a1->f0x100_32 = 0;
    v43 = (uint8_t)v42 | v41 | (uint8_t)v35;
    v44 = sub_14105ce00(a1, 7, (uint8_t)v12, a1->f0x104_32, v17);
    a1->f0x104_32 = 0;
    v45 = ((uint8_t)sub_14105ce00(a1, 8, a1->f0x108_8, v32, v17) | (uint8_t)v44 | v43) & 1;
    return v45;
}

void *sub_14105cde0(uint64_t a1, void *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        a1 = *(uint64_u *)(a3 == 0 ? (uint64_t)a2 + 16 : (uint64_t)a2 + 40);
    }
    return (void *)a1;
}

int8_t sub_14105ce00(struct s_14105ce00_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2, v3, v5, v9;
    uint32_t v4, v7, v8;
    int32_t v6;

    v1 = as_f32(a5);
    if (a3 != 0) {
        v2 = a2;
        v3 = (uint64_t)a1 + (v2 << 2) + 688;
        v4 = a4 + *(uint32_u *)v3;
        *(uint32_u *)v3 = v4;
        v5 = ((int64_t)(int32_t)a1->f0x11c_32 << 8) + *(uint64_u *)&g_147bb9500 + v2 * 20;
        v6 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v4 * v1 * *(float_u *)(v5 + 72));
        if (v6 != 0) {
            v7 = *(uint32_u *)(v5 + 76);
            v8 = *(uint32_u *)(v5 + 80);
            a1->f0x2a4_32 = (uint32_t)sub_1429695e0(a1->f0x2a4_32, (uint32_t)v6, v7, v8);
            v9 = sub_1429695e0(a1->f0x2a8_32, (uint32_t)v6, v7, v8);
            a1->f0x2a8_32 = v9;
            *(uint32_u *)v3 = 0;
            return 1;
        }
    }
    return 0;
}

int8_t sub_14105cec0(struct s_14105cec0_0 *a1, struct s_14105cf60_0 *a2)
{
    uint64_t v1, v4;
    struct s_14105cec0_32 *v2;
    uint32_t v3;
    uint64_t local_20;

    local_20 = 0;
    v1 = sub_14105cf50(a2, &local_20, 1);
    v2 = (struct s_14105cec0_32 *)local_20;
    if (__builtin_expect(!!(((v2 != NULL) & ((uint32_t)v1 != 0)) == 1), 0)) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e23920(v3) != 0) {
            if (a1->f0x110_64 != (uint64_t)v2) {
                v4 = sub_144e72530(v3);
                if ((uint8_t)v4 != 0) {
                    a1->f0x104_32 = a1->f0x104_32 + 1;
                    a1->f0x110_64 = (uint64_t)v2;
                    return 1;
                }
            }
        }
    } else {
        a1->f0x110_64 = 0;
    }
    return 0;
}

int32_t sub_14105cf50(struct s_14105cf60_0 *a1, void *a2, uint32_t a3)
{
    return sub_14105cf60(a1, a2, a3);
}

int32_t sub_14105cf60(struct s_14105cf60_0 *a1, void *a2, uint32_t a3)
{
    struct s_14105cfa0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14105cfa0_0 *)sub_144f3f020(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_14105cfa0(v1, a2, a3);
        }
    }
    return 0;
}

int32_t sub_14105cfa0(struct s_14105cfa0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    struct s_14105cfa0_35 *v4;
    uint32_t local_bc;
    uint8_t local_b8[44];
    uint8_t local_88[44];
    uint8_t local_58[48];

    if (__builtin_expect(!!(a1->f0x134_8 != 1), 1)) {
        return 0;
    }
    sub_1452fbe00(((struct s_1452fbe00_0 *)(local_88)), ((struct s_140c39010_0 *)(a1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_bc = 2;
    sub_1452fbda0(((struct s_1437e7dc0_0 *)(local_88)), ((struct s_141e2aca0_0 *)(local_b8)), &local_bc);
    sub_14306ae80(((struct s_141e2aca0_0 *)(local_b8)), ((struct s_141e2aca0_0 *)(local_58)));
    sub_14522d530(((struct s_141e2ad70_0 *)(local_58)), ((struct s_144eb0f20_0 *)(local_b8)));
    sub_141e2ad70(((struct s_141e2ad70_0 *)(local_58)), ((struct s_141e2aca0_0 *)(local_88)));
    v1 = *(uint32_u *)&local_88[40];
    if (*(uint32_u *)&local_b8[40] == v1) {
        v2 = 0;
        return v2;
    }
    v2 = 0;
    do {
        if (v2 >= a3) {
            return v2;
        }
        v3 = *(uint32_u *)(sub_144f3f250(((struct s_144f3f250_0 *)(local_b8))) + 8);
        v4 = (struct s_14105cfa0_35 *)sub_144de7c70(v3);
        if (v4 != NULL && v4->f0x30_8 == 3) {
            *(ptr_u *)(((char *)(a2)) + ((uint64_t)v2 << 3)) = v4;
            v2 = v2 + 1;
        }
        sub_144eb0f20(((struct s_144eb0f20_0 *)(local_b8)));
    } while (*(uint32_u *)&local_b8[40] != v1);
    return v2;
}

void sub_14105d0a0(void *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    *(uint32_u *)a1 = a3 <= a4 ? 0 : (a2 - 30 > 3 ? (uint32_t)0 : 0xe180731f);
    return;
}

void sub_14105d0c0(struct s_14105d0c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t local_20;
    uint64_t local_18;

    if (a1 != NULL) {
        if (((a3 == 0x3c761cce) & ((a2 != 0) & (a3 != 0)) & (uint8_t)sub_144da28f0(a1->f0x9c_32)) == 1) {
            local_18 = a2;
            local_20 = 0x3c761cce;
            sub_1408dd3e0(0xe4de655e, 0, &local_18, &local_20);
        }
    }
    return;
}
