#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca1d0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/control/control_1406ad350.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032270.h"
#include "americas/src/sub_story/game/stats/stats_141994340.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aaf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ab10.h"
#include "americas/src/sub_story/game/control/control_1422d40e0.h"
#include "americas/src/sub_story/game/control/control_1422d4180.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/control/control_142a55fe0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_1443a2400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/camera/camera_1456d0f20.h"
#include "americas/src/sub_story/game/physics/physics_1459fe5d0.h"
#include "americas/src/sub_story/game/control/control_145ea94e0.h"

void sub_1406ac220(struct s_1406ac220_0 *a1, uint8_t a2)
{
    struct s_1406ac220_32 *v1, *v3;
    struct s_1406ac9c0_0 *v2;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        return;
    }
    sub_1405089d0(a1, 0, 0, 0);
    a1->f0x10_64 = 0;
    v1 = (struct s_1406ac220_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v1->f0xc3_8 & 4) != 0), 0)) {
        sub_144ec8b40();
        v2 = (struct s_1406ac9c0_0 *)sub_140508c80();
        sub_1406ac2d0(v2, ((struct s_1401afbd0_36 *)(a1->f0x0_64)), a2);
    } else {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v1);
    }
    v3 = (struct s_1406ac220_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x0_64 = 0;
    return;
}

struct class_1465283f0 *class_1465283f0::class_14619fa10__deleting_dtor(uint32_t a2)
{
    ((struct class_14619fa10 *)((struct class_14619fa10 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void sub_1406ac2d0(struct s_1406ac9c0_0 *a1, struct s_1406ac9c0_1 *a2, uint8_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 160;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1406ac9c0(a1, a2, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_14619fa10::dtor()
{
    void *v1, *v5;
    struct s_1406ac310_32 *v2;
    uint32_t v3, v4, v8;
    struct s_1450cb0e0_0 *v6;
    struct s_1406ac310_33 *v7;

    this->vt = ((struct class_14619fa10_vtbl *)((void *)&g_14619fa10));
    if ((this->f0xc7c_8 & 8) != 0) {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(((struct s_1401afbd0_36 *)(this)));
    }
    sub_1406ac680(this, 0);
    v1 = (void *)this->f0xc40_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
        this->f0xc40_64 = 0;
    }
    v2 = (struct s_1406ac310_32 *)this->f0xc88_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 3008)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2992)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2968)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2944)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2920)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2896)));
    sub_1406ac4a0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 304)));
    v5 = (void *)this->f0x140_64;
    if (__builtin_expect(!!((uint64_t)this + 336 != (uint64_t)v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x140_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    v7 = (struct s_1406ac310_33 *)this->f0x50_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 3)(v7, 1);
        }
    }
    this->vt = ((struct class_14619fa10_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_1406ac4a0(struct s_1406ac4a0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v21 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 32;
    return;
}

void sub_1406ac680(struct s_1406ac680_0 *a1, uint8_t a2)
{
    int64_t v1;
    float v2, v6, v15;
    bool v3, v5, v7, v16;
    uint128_t v4, v14;
    void *v8, *v9, *v10;
    struct s_1407ccb90_0 *v11;
    uint32_t v12;
    struct s_144db8640_0 *v13;
    uint8_t v17;
    uint8_t local_8c[4];
    uint64_t local_88;
    uint32_t local_7c;

    if ((int32_t)a1->f0x40_32 < 1) {
        return;
    }
    if ((a1->f0xc1_32 & 0x20000008) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0 && (a1->f0xc62_8 & 2) != 0), 1)) {
        return;
    }
    local_7c = 32;
    v1 = 0;
    do {
        if ((a1->f0xc7c_8 & 0x10) == 0) {
            v2 = a1->f0xc64_f32;
            v3 = f32_unordered(v2, -1.0f);
            if (!f32_lessgreater(v2, -1.0f) && !v3) {
                ((void (*)(FD_ANYARGS))sub_1422d40e0)(a1, (uint32_t)v1,   &v4);
                v5 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
                if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || v5) goto L_b13;
            }
            v6 = *(float_u *)(((char *)(sub_144fbd2b0(((struct s_1401afbd0_36 *)(a1))))) + 20);
            v7 = f32_unordered(v6, 1.0f);
            if (f32_lessgreater(v6, 1.0f) || v7) goto continue_b17;
        }
    L_b13:
        v8 = ((char *)((void *)a1)) + (v1 << 2);
        v9 = ((char *)(v8)) + 48;
        v10 = ((char *)(v8)) + 50;
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_88, *(uint16_u *)v9, *(uint8_t *)v10);
        v11 = (struct s_1407ccb90_0 *)local_88;
        if ((uint8_t)sub_1407ccb90(v11) == 0) {
            v12 = *(uint32_u *)&g_14a9b3f50;
            v13 = (struct s_144db8640_0 *)sub_14501bc50(v11);
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v13, 0, v12,   &v14);
            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v14), 0.0f) && !f32_unordered(as_f32((uint32_t)v14), 0.0f)), 0)) {
                v15 = as_f32((uint32_t)sub_1443a2400(v13, v12));
                v16 = f32_unordered(v15, 0.0f);
                if (!f32_lessgreater(v15, 0.0f) && !v16) goto continue_b17;
            }
        }
        *(uint16_u *)local_8c = *(uint16_u *)v9;
        v17 = *(uint8_t *)v10;
        *(uint8_t *)&local_8c[2] = v17;
        *(uint8_t *)&local_8c[3] = 0;
        sub_1441ccae0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_8c)), &local_7c, 0);
    continue_b17:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x40_32);
    return;
}

uint64_t class_14619ce68::sub_1406ac820(struct s_1401afbd0_36 *a2)
{
    void *v1, *v5, *v7, *v10, *v13, *v14, *v17, *v20, *v23;
    struct s_1406ac820_32 *v2;
    uint16_t v3, v4, v15;
    uint64_t v6, v8, v9, v11, v12, v16, v18, v19, v21, v22;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    this->sub_1422d4180(a2);
    if (__builtin_expect(!!((uint8_t)sub_140bb6f40(((struct s_140bb6f40_0 *)(((char *)((void *)a2)) + 3040))) != 0 && (a2->f0xc3_8 & 4) == 0), 0)) {
        sub_144ec8b40();
        v2 = (struct s_1406ac820_32 *)sub_145ea94e0();
        sub_1459fe5d0(((void *)(v2->f0x0_64)), v2->f0x8_32, ((struct s_1459fe5d0_2 *)(a2)));
    }
    v3 = this->f0x120_16;
    v4 = this->f0x130_16;
    v5 = (void *)this->f0x128_64;
    v6 = (uint64_t)v4 << 3;
    v7 = ((char *)(v5)) + v6;
    if (v4 != 0) {
        v8 = v6 - 8;
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v5)) + v9;
            if (*(uint64_u *)v10 == (uint64_t)a2) break;
            v9 = v9 + 8;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v5 = v7;
                goto L_b14;
            }
        }
        if (v8 == v9) {
            v5 = v10;
        } else {
            v11 = (uint32_t)v4 << 3;
            v12 = v9 + 8;
            do {
                v13 = *(ptr_u *)(((char *)(v5)) + v12);
                if (v13 != a2) {
                    *(ptr_u *)v10 = v13;
                    v10 = ((char *)(v10)) + 8;
                }
                v12 = v12 + 8;
            } while (v11 != v12);
            v5 = v10;
        }
    }
L_b14:
    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 296)), v5, v7);
    v14 = (void *)this->f0x118_64;
    v15 = this->f0x120_16;
    v16 = (uint64_t)v15 << 3;
    v17 = ((char *)(v14)) + v16;
    if (v15 != 0) {
        v18 = v16 - 8;
        v19 = 0;
        for (;;) {
            v20 = ((char *)(v14)) + v19;
            if (*(uint64_u *)v20 == (uint64_t)a2) break;
            v19 = v19 + 8;
            if (__builtin_expect(!!(v16 == v19), 0)) {
                v14 = v17;
                goto L_b25;
            }
        }
        if (v18 == v19) {
            v14 = v20;
        } else {
            v21 = (uint32_t)v15 << 3;
            v22 = v19 + 8;
            do {
                v23 = *(ptr_u *)(((char *)(v14)) + v22);
                if (v23 != a2) {
                    *(ptr_u *)v20 = v23;
                    v20 = ((char *)(v20)) + 8;
                }
                v22 = v22 + 8;
            } while (v21 != v22);
            v14 = v20;
        }
    }
L_b25:
    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 280)), v14, v17);
    if (v3 != this->f0x120_16) {
        this->sub_141994340(a2);
    }
    this->sub_141f6aaf0(a2);
    sub_141f6ab10(a2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1406ac9c0(struct s_1406ac9c0_0 *a1, struct s_1406ac9c0_1 *a2, uint8_t a3)
{
    void *v1, *v4, *v9, *v20, *v22, *v30, *v33, *v39, *v47, *v50;
    struct s_1406ac9c0_32 *v2;
    uint32_t v3, v10, v14, v15, v16, v17, v18, v21, v23, v24, v25, v26, v28, v29, v32, v34, v35, v36,
        v37, v38, v40, v41, v42, v43, v45, v46, v49, v51, v52, v53, v54;
    uint64_t v5, v6, v11, v12, v19;
    uint8_t v7;
    struct s_1406ac9c0_34 *v8;
    struct s_1406ac9c0_33 *v13;
    uint128_t v27, v31, v44, v48;
    uint8_t local_48[24];

    v1 = ((char *)((void *)a1)) + 160;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1406ac9c0_32 *)sub_1406acd70(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2);
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    while (*(uint64_u *)v4 != (uint64_t)a2) {
        if (v5 == 8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    if ((a2->f0xc7c_8 & 8) != 0) {
        if ((a2->f0xca_8 & 1) == 0 && a2->f0xcc0_32 != 3 && a3 == 0) {
            *(uint64_u *)local_48 = a2->f0xbe0_64;
            *(uint32_u *)&local_48[8] = a2->f0xbe8_32;
            *(uint64_u *)&local_48[16] = a2->f0xbf0_64;
            v6 = sub_140bb6f40(((struct s_140bb6f40_0 *)(local_48)));
            if ((uint8_t)v6 != 0) {
                if ((uint8_t)sub_142a55fe0(((struct s_140bb6f40_0 *)(local_48))) == 0) goto L_b37;
                sub_1427f5900(((struct s_140598160_0 *)(a1)), a2);
            }
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(a2);
            v7 = v6;
            goto L_b12;
        }
    L_b37:
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(a2);
        sub_144ec8b40();
        v8 = (struct s_1406ac9c0_34 *)sub_145ea94e0();
        sub_1459fe5d0(((void *)(v8->f0x0_64)), v8->f0x8_32, ((struct s_1459fe5d0_2 *)(a2)));
    }
    v7 = 0;
L_b12:
    v9 = ((char *)(v4)) + 8;
    memmove(v4, v9, ((uint64_t)v2->f0x4_32 << 3) + v2->f0x8_64 - (uint64_t)v9);
    v10 = v2->f0x4_32;
    v2->f0x4_32 = v10 - 1;
    if (__builtin_expect(!!(v10 != 1), 0)) {
        sub_1406ad350(a1, v2);
    } else {
        v11 = sub_140f3cdc0(a1->f0x0_32, ((void *)(a1->f0x8_64)), v2);
        if (__builtin_expect(!!((v7 | ((uint32_t)v11 == 0)) != 0), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v12 = a2->f0xc80_64;
        v13 = (struct s_1406ac9c0_33 *)a2->f0xc88_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
            v15 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 1)(v13, __noarg, v2);
                v16 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v13, 2)(v13);
                }
            }
        }
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_140f3d350(((struct s_140106fd0_42 *)(a1)), (uint32_t)v11);
        } else {
            v17 = a1->f0x24_32;
            if (__builtin_expect(!!(v17 == a1->f0x20_32), 0)) {
                v18 = v17 >> 1;
                ((void (*)(FD_ANYARGS))sub_1419e9dd0)(((char *)((void *)a1)) + 32, (v17 > 1 ? v18 : 1) + v17, (uint8_t)v18);
                v19 = a1->f0x24_32;
            } else {
                v19 = v17;
            }
            v20 = (void *)a1->f0x28_64;
            a1->f0x24_32 = v19 + 1;
            *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = v11;
        }
        v21 = a1->f0x0_32;
        if (v21 != 0) {
            v22 = (void *)a1->f0x8_64;
            v23 = v21 - 1;
            v24 = (((uint32_t)v11 >> 16) ^ (uint32_t)v11) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = (v25 >> 16) ^ v25;
            v27 = (uint8_t)v26 & 0x7f;
            v28 = v26 >> 7;
            for (;;) {
                v29 = v28 & v23;
                v30 = ((char *)(v22)) + (uint64_t)v29 * 400;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    v33 = ((char *)(v30)) + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(((char *)(v33)) + (uint64_t)v35 * 24) != (uint32_t)v11) goto continue_1406acd3f;
                        v36 = v35 | (v29 << 4);
                        if (v36 == -1) goto break_b25;
                        sub_1406ad0b0(a1, v36);
                        goto break_b25;
                    continue_1406acd3f:
                        v37 = (v34 - 1) & v34;
                        v34 = v37;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                v28 = v29 + 1;
            }
        }
    break_b25:
        v38 = a1->f0x10_32;
        if (v38 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v39 = (void *)a1->f0x18_64;
        v40 = v38 - 1;
        v41 = (((uint32_t)v11 >> 16) ^ (uint32_t)v11) * 0x85ebca6b;
        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
        v43 = (v42 >> 16) ^ v42;
        v44 = (uint8_t)v43 & 0x7f;
        v45 = v43 >> 7;
        for (;;) {
            v46 = v45 & v40;
            v47 = ((char *)(v39)) + (uint64_t)v46 * 208;
            v48 = *(uint128_t *)v47;
            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v49 != 0) {
                v50 = ((char *)(v47)) + 16;
                v51 = (uint16_t)v49;
                do {
                    v52 = ctz32(v51);
                    if (*(uint32_u *)(((char *)(v50)) + (uint64_t)v52 * 12) != (uint32_t)v11) goto continue_1406acd1b;
                    v53 = v52 | (v46 << 4);
                    if (__builtin_expect(!!(v53 == -1), 1)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                    }
                    sub_1406acef0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v53);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                continue_1406acd1b:
                    v54 = (v51 - 1) & v51;
                    v51 = v54;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
            v45 = v46 + 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_1406acd70(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    void *v8, *v10;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = v4 + 16;
    v6 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        v7 = v5;
        return (void *)(v7 != v5 ? (uint64_t)a2 + v7 + 8 : 0);
    }
    v7 = v6 + 16;
    v8 = ((char *)(a2)) + v7;
    if (__builtin_expect(!!((uint8_t)sub_1406acec0(((uint64_t)(a3)), *(uint32_u *)(((char *)(v8)) + 12), ((void *)(*(uint64_u *)(((char *)(v8)) + 16)))) != 0), 1)) {
        return (void *)(v7 != v5 ? (uint64_t)a2 + v7 + 8 : 0);
    }
    for (;;) {
        if (v2 == v1) {
            v9 = v1;
        } else {
            v9 = v2 + 1;
            for (;;) {
                if (__builtin_expect(!!(v9 >= v1), 1)) {
                    if (v9 == v1) {
                        v9 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        }
        v7 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
        if (__builtin_expect(!!(v7 == v5), 0)) {
            v7 = v5;
            break;
        }
        v10 = ((char *)(a2)) + v7;
        if ((uint8_t)sub_1406acec0(((uint64_t)(a3)), *(uint32_u *)(((char *)(v10)) + 12), ((void *)(*(uint64_u *)(((char *)(v10)) + 16)))) != 0) break;
        v2 = v9;
    }
    return (void *)(v7 != v5 ? (uint64_t)a2 + v7 + 8 : 0);
}

int8_t sub_1406acec0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a2 << 3;
    v2 = ((char *)(a3)) + v1;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return a3 != v2;
    }
    do {
        if (*(uint64_u *)a3 == a1) {
            return a3 != v2;
        }
        a3 = ((char *)(a3)) + 8;
        v1 = v1 - 8;
    } while (v1 != 0);
    a3 = v2;
    return a3 != v2;
}

void sub_1406acef0(struct s_1406acef0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    uint64_t v4, v6, v14, v19, v20, v26;
    void *v5, *v7, *v21, *v22, *v27, *v28;
    uint128_t v8, v23;
    struct s_1406acef0_32 *v13;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 208;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((struct s_140214c90_1 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((struct s_140214c90_1 *)(((char *)((void *)v13)) + 12));
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 208;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = ((char *)(v21)) + v20 * 12;
            *(uint32_u *)(((char *)(v22)) + 24) = v13->f0x8_32;
            *(uint64_u *)(((char *)(v22)) + 16) = v13->f0x0_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v7)) + (uint64_t)v25 * 12;
            v28 = ((char *)(v7)) + v26 * 12;
            *(uint32_u *)(((char *)(v28)) + 24) = *(uint32_u *)(((char *)(v27)) + 24);
            *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)(((char *)(v27)) + 16);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 208 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1406ad0b0(struct s_1406ad0b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v28, v29, v33;
    uint64_t v4, v6, v13, v18, v19, v30, v37, v38, v41;
    void *v5, *v7, *v12, *v20, *v21, *v22, *v23, *v24, *v25, *v31, *v32, *v34, *v35, *v36, *v39, *v40;
    uint128_t v8, v27;
    struct s_1456d0f20_0 *v26;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            local_5c = v3;
            if (v10 == 0) {
                v3 = local_5c;
                break;
            }
            v11 = a1->f0x0_32;
            *(uint32_u *)local_58 = v11 - 1;
            local_50 = v10;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)v12;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & *(uint32_u *)local_58;
                if ((v2 < v17 ? v11 : 0) + (v2 - v17) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v13 = v13 + 1;
                if (local_50 == v13) {
                    v18 = v10;
                    v3 = local_5c;
                    goto L_b5;
                }
                v12 = ((char *)(v12)) + 24;
            }
            v19 = local_5c;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            v21 = ((char *)(v20)) + v19 * 24;
            v22 = ((char *)(v21)) + 16;
            *(uint32_u *)v22 = *(uint32_u *)v12;
            if (v12 != v22) {
                v23 = ((char *)(v21)) + 24;
                v24 = ((char *)(v12)) + 8;
                *(ptr_u *)local_58 = v23;
                *(uint32_u *)(((char *)(v21)) + 28) = 0;
                v25 = ((char *)(v21)) + 32;
                sub_145507240(((void *)(*(uint64_u *)v25)));
                v26 = ((struct s_140253d00_0 *)(*(ptr_u *)local_58));
                *(uint64_u *)v25 = 0;
                *(uint32_u *)v23 = 0;
                sub_1456d0f20(v26, ((struct s_140058f30_0 *)(v24)));
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v27 = *(uint128_t *)v7;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            v18 = v28 != 0 ? ctz32(v28) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v29 = v18 - 1;
        if (v29 != (uint32_t)v13) {
            v30 = (uint32_t)v13;
            v31 = ((char *)(v7)) + (uint64_t)v29 * 24;
            v32 = ((char *)(v31)) + 24;
            *(uint8_t *)(((char *)(v7)) + v30) = *(uint8_t *)(((char *)(v7)) + v29);
            v33 = *(uint32_u *)(((char *)(v31)) + 16);
            v34 = ((char *)(v7)) + v30 * 24;
            v35 = ((char *)(v34)) + 24;
            *(uint32_u *)(((char *)(v34)) + 16) = v33;
            *(uint32_u *)(((char *)(v34)) + 28) = 0;
            v36 = ((char *)(v34)) + 32;
            ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_145507240)(*(uint64_u *)v36, (uint8_t)v33, __noarg);
            *(uint64_u *)v36 = 0;
            *(uint32_u *)v35 = 0;
            sub_1456d0f20(((struct s_140253d00_0 *)(v35)), ((struct s_140058f30_0 *)(v32)));
            v2 = v4;
            v3 = v29;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v37 = v3;
    v38 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v37 + v38) = 128;
    v39 = (void *)(v38 + v37 * 24);
    *(uint32_u *)(((char *)(v39)) + 28) = 0;
    v40 = ((char *)(v39)) + 32;
    v41 = *(uint64_u *)v40;
    sub_144fc9930(&local_48, 0);
    if (__builtin_expect(!!(v41 != 0), 0)) {
        sub_144d9c130(v41);
    }
    sub_144fd9d80(local_48);
    *(uint64_u *)v40 = 0;
    *(uint32_u *)(((char *)(v39)) + 24) = 0;
    sub_144fc9930(&local_48, 0);
    sub_144fd9d80(local_48);
    *(uint64_u *)v40 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
