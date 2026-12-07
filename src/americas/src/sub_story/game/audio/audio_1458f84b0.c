#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_141077b70.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142dec090.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14302c9c0.h"
#include "americas/src/sub_story/game/peds/peds_14302cbd0.h"
#include "americas/src/sub_story/game/physics/physics_14442e2e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"

void sub_1458f84b0(struct s_1458f84b0_0 *a1, struct s_1458f84b0_1 *a2)
{
    uint64_t v1, v5, v11, v13, v14, v22;
    struct s_1458f84b0_32 *v2;
    uint32_t v3, v7, v9, v19, v21;
    bool v4;
    struct s_1458f84b0_33 *v6;
    struct s_1458f84b0_34 *v8;
    struct s_1458f84b0_36 *v10;
    void *v12, *v16, *v17, *v18, *v20;
    int32_t v15;
    struct s_1458f84b0_37 *v23;
    uint8_t local_70[37];

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 1)(a1);
    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1458f84b0_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x20_32;
    v4 = a2->f0x25_8 != 0;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0;
    } else {
        v5 = sub_1458f87c0();
    }
    a1->f0x110_32 = v5;
    v6 = (struct s_1458f84b0_33 *)sub_144fa4e80(v2->f0x9c_32);
    if (v6 != NULL) {
        a1->f0x108_32 = v6->f0x208_32;
    }
    if (v3 != 0) {
        v7 = v3;
    } else {
        sub_1400ffa50(local_70, v2);
        v7 = *(uint32_u *)local_70;
    }
    v8 = (struct s_1458f84b0_34 *)v2->f0x20_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = 0;
    } else {
        v9 = v8->f0x68_32;
    }
    if (__builtin_expect(!!(v7 == v9 && v2->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_142dec090(v1, v2) != 0) {
            sub_141077bf0(local_70, v2, 1);
            a1->f0x8_32 = *(uint32_u *)local_70;
            v10 = (struct s_1458f84b0_36 *)sub_144f013e0(v2->f0x9c_32);
            if (v10 == NULL) goto L_b24;
            v11 = (uint32_t)(v10->f0x134_32 != 0) << 4;
            if (*(uint32_u *)((void *)v10 + v11 + 292) == 0) goto L_b24;
            v12 = (void *)a1 + 16;
            v13 = 0;
            v14 = 0;
            do {
                v15 = a1->f0x100_32;
                v16 = *(ptr_u *)((void *)v10 + v11 + 296);
                v13 = v13 + 1;
                a1->f0x100_32 = v15 + 1;
                v17 = v16 + v14;
                v18 = v12 + (int64_t)v15 * 24;
                *(uint64_u *)(v18 + 16) = *(uint64_u *)(v17 + 16);
                *(uint128_u *)v18 = *(uint128_u *)v17;
                v11 = (uint32_t)(v10->f0x134_32 != 0) << 4;
                v14 = v14 + 24;
            } while (v13 < *(uint32_u *)((void *)v10 + v11 + 292));
            goto L_b24;
        }
    }
    if (v7 != 0) {
        a1->f0x8_32 = v7;
        sub_141c10060(local_70, v1);
        if (a2->f0x28_8 == 1) {
            *(uint8_t *)&local_70[24] = *(uint8_t *)&local_70[24] | 0x10;
        }
        *(ptr_u *)&local_70[16] = v2;
        if (__builtin_expect(!!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1 && (int8_t)v2->f0xed_8 < 0), 0)) {
            *(uint8_t *)&local_70[32] = *(uint8_t *)&local_70[32] | 2;
        }
        if (a2->f0x24_8 == 1) {
            *(uint8_t *)&local_70[36] = *(uint8_t *)&local_70[36] | 2;
        }
        v19 = (uint32_t)sub_1458f87e0(v2);
        v20 = (void *)a1 + 16;
        v21 = v19;
        while (v21 != 0) {
            sub_141c0ffa0(*(uint64_u *)&g_1499a9f98, local_70, v7, v20);
            v21 = v21 - 1;
        }
        if (v2->f0x30_8 == 3) {
            v22 = sub_144ef6280(v2->f0x9c_32);
            if (__builtin_expect(!!(v22 != 0), 0)) {
                if ((*(uint8_t *)(v22 + 135) & 0x20) != 0 || (*(uint8_t *)(v22 + 275) & 0x20) != 0) goto L_b23;
            }
            v23 = (struct s_1458f84b0_37 *)sub_140b49020(*(uint64_u *)&g_1499a9f98, v7, 1, 0);
            if (__builtin_expect(!!(v23 != NULL && (v23->f0x1c_8 & 8) == 0), 0)) {
                sub_14302cbd0((void *)a1 + 16, v2);
            }
        }
    L_b23:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&g_14a02e2c8 + 276) == 1 && a2->f0x27_8 == 0 && (int32_t)a1->f0x100_32 <= 0 && v2->f0x30_8 == 3), 0)) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) != 0) {
                a1->f0x8_32 = 0xa4c0e81e;
                sub_141c0ffa0(*(uint64_u *)&g_1499a9f98, local_70, 0xa4c0e81e, (void *)a1 + 16);
            }
        }
    }
L_b24:
    if (!v4) {
        sub_1458f8880(a1, a2);
    }
    return;
}

int32_t sub_1458f87c0(void)
{
    uint32_t v1, v2;

    do {
        v1 = atomic_add32((uint64_t)&g_146a9c658, 1);
        v2 = v1 + 1;
    } while (v1 == -1);
    return v2;
}

int32_t sub_1458f87e0(struct s_1458f87e0_0 *a1)
{
    uint8_t v1;
    struct s_1458f8840_2 *v2;
    struct s_1458f87e0_32 *v3;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if (__builtin_expect(!!(v1 != 2 && ((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1), 1)) {
            v2 = (struct s_1458f8840_2 *)sub_1415a2290(a1);
            v3 = *(ptr_u *)&g_14a02e2c8;
            return sub_1458f8840(v3->f0x68_64, v3->f0x70_16, v2, a1);
        }
    }
    return 1;
}

int32_t sub_1458f8840(struct s_1400ff260_0 *a1, uint16_t a2, struct s_1458f8840_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_14442e2e0_1 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 1;
    }
    v1 = a3->f0x24_32;
    if (v1 != 0) {
        v2 = (struct s_14442e2e0_1 *)sub_1400ff260(a1, a2, v1);
        if (v2 != NULL) {
            v3 = sub_14302c9c0(v2, a4);
            if ((int32_t)v3 > -1) {
                return v3;
            }
        }
    }
    return 1;
}

void sub_1458f8880(struct s_1458f8880_0 *a1, struct s_1458f8880_1 *a2)
{
    struct s_1458f8880_32 *v1, *v2;
    uint8_t v3;
    struct s_144fb8950_0 *v4;
    struct s_1458f8880_36 *v5;
    uint16_t v6, v10, v15;
    struct s_1458f8880_33 *v7, *v8;
    uint64_t v9, v14;
    struct s_1458f8880_34 *v11;
    struct s_1458f8880_35 *v12;
    uint32_t v13;
    uint128_t local_48;

    v1 = (struct s_1458f8880_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = NULL;
    } else {
        v3 = v1->f0x30_8;
        if (v3 == 3) {
            v4 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
            v5 = (struct s_1458f8880_36 *)v1->f0x20_64;
            if (v5 != NULL) {
                a1->f0x114_32 = v5->f0x26c_32;
            }
            if (v4 != NULL) {
                v6 = a1->f0x10c_16;
                a1->f0x10c_16 = v6 | 2;
                if (__builtin_expect(!!((uint8_t)sub_144fb8930(v4) != 0), 0)) {
                    a1->f0x10c_16 = v6 | 6;
                }
            }
        }
        v2 = v3 == 4 ? v1 : NULL;
    }
    if (a2->f0x26_8 == 1) {
        v7 = (struct s_1458f8880_33 *)a2->f0x0_64;
        if ((uint8_t)sub_14530f130(v2, v7, 0) == 0) {
            v8 = (struct s_1458f8880_33 *)a2->f0x10_64;
            v9 = sub_140b081e0(v8 == NULL ? (uint64_t)v7 : (uint64_t)v8, v1);
            if ((uint8_t)v9 != 0) {
                if (__builtin_expect(!!(v2 == NULL), 0)) {
                    v10 = 16;
                    a1->f0x10c_16 = a1->f0x10c_16 | v10;
                    goto L_b6;
                }
                v11 = (struct s_1458f8880_34 *)sub_1450da490(v2->f0x9c_32);
                if (v11 != NULL && v11->f0x1050_64 != 0 && (int32_t)v11->f0x1064_32 < 1) goto L_b5;
                if ((uint8_t)sub_144fa4c80(v2, 32) != 0) goto L_b5;
                v12 = (struct s_1458f8880_35 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v2, 0);
                if (v12 != NULL) {
                    if ((v12->f0xa2_8 & 1) != 0) goto L_b5;
                    if (v7 != NULL && (v12->f0xa4_32 & 0x200) != 0) {
                        v13 = v7->f0x9c_32;
                        local_48 = *(uint128_t *)((void *)v2 + 112);
                        if ((uint8_t)sub_142ff4ee0(v13, &local_48, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) goto L_b5;
                    }
                }
                a1->f0x10c_8 = a1->f0x10c_8 | 0x10;
                goto L_b5;
            }
        }
    }
    if (v2 != NULL) {
    L_b5:
        v14 = sub_14003d050(v2, 22);
        if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
            v15 = 8;
            a1->f0x10c_16 = a1->f0x10c_16 | v15;
        }
    }
L_b6:
    if (a2->f0x27_8 == 1) {
        a1->f0x10c_8 = a1->f0x10c_8 | 1;
    }
    return;
}
