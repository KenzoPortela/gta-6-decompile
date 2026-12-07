#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1409e46c0.h"
#include "americas/src/sub_story/game/audio/audio_14112e650.h"
#include "americas/src/sub_story/game/stats/stats_141d85980.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1400c71e0(struct s_1400c71e0_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v9, *v11, *v14, *v18, *v21, *v25, *v26, *v27, *v28, *v31, *v33, *v36,
        *v38;
    uint64_t v2, v4, v19, v20, v22, v34, v35;
    v256_t v8;
    uint128_t v10, v12, v15, v16;
    float v13, v17, v23, v24;
    uint8_t v29, v30;
    struct s_1400c71e0_32 *v32, *v37, *v39;
    uint8_t local_c8[40];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[40];

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 6)(v1);
    v3 = (void *)a1->f0x8_64;
    v4 = VCALL(v3, 54)(v3);
    if ((uint8_t)v2 == 0) {
        v5 = (void *)a1->f0x8_64;
        if ((((uint8_t (*)(FD_ANYARGS))VCALL(v5, 60))(v5)   | (uint8_t)v4) != 1) {
            return;
        }
    }
    a1->f0x10_8 = a1->f0x10_8 | 0x80;
    v6 = (void *)a1->f0x8_64;
    VCALL(v6, 59)(v6);
    v7 = (void *)a1->f0x8_64;
    VCALL(v7, 55)(v7);
    v8 = *(v256_t *)&g_1461692e0;
    a1->f0x10_8 = a1->f0x10_8 | 0x40;
    *(uint64_u *)&local_78[32] = 0;
    *(v256_u *)local_78 = v8;
    v9 = (void *)a1->f0x8_64;
    if (v9 == NULL) {
        local_a0 = 0x100000000;
    } else {
        VCALL(v9, 14)(v9, &local_a0);
    }
    ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_a0,   &v10);
    if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || f32_unordered(as_f32((uint32_t)v10), 0.0f)) {
        v11 = (void *)a1->f0x8_64;
        if (v11 == NULL) {
            local_80 = 0x100000000;
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_80,   &v12);
            v13 = as_f32((uint32_t)v12);
        } else {
            VCALL(v11, 13)(v11, &local_80);
            v14 = (void *)a1->f0x8_64;
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_80,   &v15);
            if (v14 != NULL) {
                VCALL(v14, 14)(v14, &local_88);
                v13 = as_f32((uint32_t)v15);
                goto L_b13;
            }
            v13 = as_f32((uint32_t)v15);
        }
        local_88 = 0x100000000;
    L_b13:
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_88,   &v16);
        v17 = v13 / as_f32((uint32_t)v16);
    } else {
        sub_1457d1ec0(&g_146dd5b58, 1, 312, 0x61bee713);
        v17 = 0.0f;
    }
    if ((uint8_t)v4 != 0) {
        a1->f0x28_32 = 0xbf800000;
    }
    v18 = (void *)a1->f0x8_64;
    if (v18 == NULL) {
        local_a0 = 0x100000000;
    } else {
        VCALL(v18, 14)(v18, &local_a0);
    }
    v19 = sub_144f260b0(&local_a0);
    v20 = (uint64_t)(uint8_t)v4 | 4;
    v21 = (void *)&g_14639a830;
    v22 = 0;
    for (;;) {
        v23 = *(float_u *)v21;
        if (v17 >= v23) {
            v24 = a1->f0x28_f32;
            if (v23 == v24) break;
            local_a0 = a1->f0x0_32;
            if ((a1->f0x13_8 & 4) == 0) {
                sub_141d85980(0x447dc, 0, &local_a0, local_c8 + (v22 << 3) + 80, 0);
                v20 = __clobbered_rdx;
            }
            a1->f0x28_f32 = v23;
            break;
        }
        if ((uint32_t)v19 == 1) break;
        v22 = v22 + 1;
        if (v20 <= v22) break;
        v21 = v21 + 4;
    }
    if ((a1->f0x12_8 & 0x10) == 0) {
        v25 = (void *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 42))(v25)   == 0) {
            v20 = __clobbered_rdx;
        } else {
            v26 = (void *)a1->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 15))(v26)   != 0) {
                v20 = __clobbered_rdx;
            } else {
                v27 = (void *)a1->f0x8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 60))(v27)   != 0 || ((uint32_t)a1->f0x10_16 & 0x801) != 0) {
                    v20 = __clobbered_rdx;
                } else {
                    local_a0 = (uint64_t)a1;
                    *(ptr_u *)local_78 = &local_a0;
                    *(ptr_u *)&local_78[8] = (void *)sub_142f11920;
                    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_78);
                    v20 = __clobbered_rdx;
                }
            }
        }
    }
    v28 = (void *)a1->f0x8_64;
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v29 = ((uint8_t (*)(FD_ANYARGS))VCALL(v28, 50))(v28);
        v20 = __clobbered_rdx;
    }
    if ((a1->f0x10_8 & 1) != 0) {
        v30 = 1;
    } else {
        v31 = (void *)a1->f0x8_64;
        v30 = ((uint8_t (*)(FD_ANYARGS))VCALL(v31, 15))(v31);
        v20 = __clobbered_rdx;
    }
    if (v29 != 0) {
        sub_142f11980(a1, v20);
        v32 = (struct s_1400c71e0_32 *)a1->f0x18_64;
        if (v32 != NULL) {
            v33 = (void *)a1->f0x8_64;
            if (v33 == NULL) {
                v34 = 0;
            } else {
                VCALL(v33, 47)(v33,   &v35);
                v34 = (uint32_t)v35;
            }
            VCALL(v32, 3)(v32, v34);
            v36 = (void *)a1->f0x8_64;
            v37 = (struct s_1400c71e0_32 *)a1->f0x18_64;
            if (v36 == NULL) {
                local_90 = 0x100000000;
            } else {
                VCALL(v36, 14)(v36, &local_90);
            }
            sub_1409e46c0(v37, local_90);
            v38 = (void *)a1->f0x8_64;
            v39 = (struct s_1400c71e0_32 *)a1->f0x18_64;
            if (v38 == NULL) {
                local_98 = 0x100000000;
            } else {
                VCALL(v38, 13)(v38, &local_98);
            }
            sub_14112e650(v39, local_98);
        }
    }
    if (v30 != 0) {
        sub_142f11a40(a1);
    }
    sub_142f11b00(a1, v29);
    return;
}
