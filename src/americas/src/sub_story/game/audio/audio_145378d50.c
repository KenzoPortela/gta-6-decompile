#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145378d50.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6700.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/task/ai_145250430.h"

uint64_t sub_145378d50(struct s_145378d50_0 *a1, struct s_145378d50_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v25, v26, v27, v28,
        v30, v31, v32, v33, v35, v36, v37;
    uint8_t v5, v29;
    struct s_144e6cf90_0 *v6;
    struct s_145378d50_32 *v16;
    uint32_t v17;
    uint32_t v18, v19, v20;
    struct s_145378d50_33 *v24;
    struct s_145378d50_34 *v34;
    uint8_t local_30[6];

    v1 = sub_1406c6700(a3);
    if (__builtin_expect(!!((uint32_t)v1 != 2), 0)) {
        v2 = sub_1450b8210((uint32_t)v1);
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint16_u *)&local_30[4] = 0xffff;
            *(uint32_u *)local_30 = 0xffffffff;
            ((fn_t)v4)(v2, local_30, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v4)(v3, v2, local_30, 1, 0);
        }
        v5 = (uint32_t)v1 == 0;
    } else {
        v5 = 0;
    }
    v6 = *(ptr_u *)&g_148f05dc8;
    v7 = sub_144e6cf90(v6);
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    v10 = *(uint64_u *)((void *)v6 + ((uint64_t)(uint32_t)v7 << 3));
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(uint16_u *)&local_30[4] = 0xffff;
        *(uint32_u *)local_30 = 0xffffffff;
        ((fn_t)v9)(v10, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v9)(v8, v10, local_30, 1, 1);
    }
    v11 = sub_144e6cf90(g_148fc7140);
    v12 = a1->f0x0_64;
    v13 = a1->f0x8_64;
    v14 = *(uint64_u *)(g_148fc7140 + ((uint64_t)(uint32_t)v11 << 3));
    if (__builtin_expect(!!(v12 == 0), 0)) {
        *(uint16_u *)&local_30[4] = 0xffff;
        *(uint32_u *)local_30 = 0xffffffff;
        v15 = ((fn_t)v13)(v14, local_30, 1, 1);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v15 = ((fn_t)v13)(v12, v14, local_30, 1, 1);
    }
    if (a3 == 35 || a3 == 83 || a3 - 65 < 18) {
        v16 = *(ptr_u *)&g_148d7a9c8;
        v17 = v16->f0x50_32;
        if (__builtin_expect(!!(v17 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v17) & 0x7ffffff0) != 0), 0)) {
            v18 = (uint32_t)sub_144f244b0((uint8_t)v16->f0x54_32, (uint32_t)(v17 + 1) & 0xf);
            v19 = atomic_cas32((uint64_t)&v16->f0x50_32, (uint32_t)v17, v18);
            v20 = v18;
        } else {
            v20 = v17;
        }
        v21 = sub_144f244b0((uint8_t)v16->f0x54_32, v20 & 0xf);
        v22 = a1->f0x0_64;
        v23 = a1->f0x8_64;
        v24 = *(ptr_u *)((void *)v16 + ((uint64_t)(uint32_t)v21 << 3) + 88);
        v25 = v24->f0x8_64;
        if (__builtin_expect(!!(v22 == 0), 0)) {
            *(uint16_u *)&local_30[4] = v24->f0x16_16;
            *(uint32_u *)local_30 = v24->f0x12_32;
            ((fn_t)v23)(v25, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v24->f0x16_16;
            ((fn_t)v23)(v22, v25, local_30, 5, 0, v24->f0x12_32);
        }
        v26 = *(uint64_u *)&g_148d7a9d0;
        v27 = a1->f0x0_64;
        v28 = a1->f0x8_64;
        if (__builtin_expect(!!(v27 == 0), 0)) {
            *(uint16_u *)&local_30[4] = 0xffff;
            *(uint32_u *)local_30 = 0xffffffff;
            v15 = ((fn_t)v28)(v26, local_30, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            v15 = ((fn_t)v28)(v27, v26, local_30, 1, 0);
        }
    }
    if (a2 == NULL) {
        v29 = v5;
    } else {
        v15 = a2->f0x4_32;
        v30 = *(uint64_u *)(g_14876fd10 + (v15 << 3));
        if (v30 == 0) {
            v29 = v5;
        } else {
            v31 = a1->f0x0_64;
            v32 = a1->f0x8_64;
            if (__builtin_expect(!!(v31 == 0), 0)) {
                *(uint16_u *)&local_30[4] = 0xffff;
                *(uint32_u *)local_30 = 0xffffffff;
                ((fn_t)v32)(v30, local_30, 1, 0);
            } else {
                *(uint32_u *)local_30 = 0xffffffff;
                *(uint16_u *)&local_30[4] = 0xffff;
                ((fn_t)v32)(v31, v30, local_30, 1, 0);
            }
            v33 = sub_145379120(a1->f0x0_64, a1->f0x8_64, *(uint64_u *)(g_14876fd50 + ((uint64_t)a2->f0x4_32 << 3)));
            v29 = ((a2->f0x0_8 & 2) >> 1) | v5;
            v15 = (v33 & 0xffffffffffffff00) | v29;
        }
    }
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v34 = (struct s_145378d50_34 *)sub_145250430();
        v35 = v34->f0x8_64;
        v36 = a1->f0x0_64;
        v37 = a1->f0x8_64;
        if (__builtin_expect(!!(v36 == 0), 0)) {
            *(uint16_u *)&local_30[4] = v34->f0x16_16;
            *(uint32_u *)local_30 = v34->f0x12_32;
            v15 = ((fn_t)v37)(v35, local_30, 1, 1);
        } else {
            *(uint16_u *)&local_30[4] = v34->f0x16_16;
            v15 = ((fn_t)v37)(v36, v35, local_30, 1, 1, v34->f0x12_32);
        }
    }
    return v15;
}

uint64_t sub_145379120(uint64_t a1, fn_t a2, struct s_145379120_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_10[6];
    uint8_t local_8[6];

    v1 = a3->f0x8_64;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        *(uint32_u *)local_10 = a3->f0x12_32;
        *(uint16_u *)&local_10[4] = a3->f0x16_16;
        v2 = a2(v1, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_8[4] = a3->f0x16_16;
        *(uint32_u *)local_8 = a3->f0x12_32;
        v2 = a2(a1, v1, local_8, 1, 0);
    }
    return v2;
}
