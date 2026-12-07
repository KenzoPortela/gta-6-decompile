#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141657570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032270.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/peds/peds_143d67660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

void class_1465cfb50::vf6()
{
    struct s_1416fb960_0 *v1;
    struct s_141657570_32 *v2;
    uint32_t v3, v5, v9, v11, v13, v19, v20, v21, v22, v24;
    bool v4;
    uint64_t v6, v12, v15, v17, v23;
    void *v7, *v8, *v10, *v14, *v16;
    struct s_141657570_33 *v18;
    struct class_1462b03e0 *v25;
    uint32_t local_15c;
    uint8_t local_158[52];
    uint8_t local_118[224];

    sub_1416579a0(((struct class_1465cf8b0 *)(this)));
    sub_1416577f0(this);
    sub_141657880(this);
    if (__builtin_expect(!!(this->f0x102_8 == 1), 0)) {
        this->f0x102_8 = 0;
        sub_142870320(0xffffffff);
    }
    sub_141657aa0(this);
    v1 = (struct s_1416fb960_0 *)this->f0x10_64;
    v2 = (struct s_141657570_32 *)sub_1414f2ef0(v1);
    v3 = *(uint32_u *)(this->f0xe0_64 + 88);
    v4 = v2 == NULL;
    if (__builtin_expect(!!((v4 | (v3 == 0)) == 0), 0)) {
        v5 = this->f0x98_32;
        if (v5 < v2->f0x1e8_16) {
            *(uint32_u *)(v2->f0x1e0_64 + (uint64_t)v5 * 656 + 632) = v3;
            v1 = (struct s_1416fb960_0 *)this->f0x10_64;
        }
    }
    v6 = sub_140de5eb0(v1);
    if (v6 == 0) {
        return;
    }
    v7 = (void *)(v6 + (uint64_t)this->f0x98_32 * 1392);
    v8 = ((char *)(v7)) + 1455;
    if (*(uint8_t *)v8 == 1) {
        v9 = *(uint32_u *)(this->f0xe0_64 + 96);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((char *)(v7)) + 176;
            if (*(uint32_u *)v10 != v9) {
                *(uint32_u *)v10 = v9;
            }
        }
    }
    v11 = this->f0xec_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = 0;
        v13 = v11;
        for (;;) {
            v14 = (void *)this->f0xf0_64;
            v15 = v12 << 3;
            v16 = *(ptr_u *)(((char *)(v14)) + v15);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
                v14 = (void *)this->f0xf0_64;
                v13 = this->f0xec_32;
            }
            *(uint64_u *)(((char *)(v14)) + v15) = 0;
            v12 = v12 + 1;
            if (v12 >= v13) break;
        }
    }
    this->f0xec_32 = 0;
    v17 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)))));
    if (__builtin_expect(!!(v4 || v17 == 0), 0)) {
        return;
    }
    if (*(uint8_t *)v8 == 1) {
        sub_1414f2470(this, ((struct s_1400682f0_33 *)(this->f0xe0_64 + 128)));
    }
    v18 = (struct s_141657570_33 *)this->f0x90_64;
    if (v18 != NULL && v18->f0x108_32 == 1) {
        return;
    }
    v19 = *(uint32_u *)(((char *)(v7)) + 176);
    v20 = this->f0x98_32;
    if (__builtin_expect(!!(v20 >= v2->f0x1e8_16), 0)) {
        sub_1416fb960(((struct s_140214df0_32 *)(this->f0x10_64)), &local_15c);
        v21 = 0;
        v22 = 0;
    } else {
        v23 = v2->f0x1e0_64 + (uint64_t)v20 * 656;
        v22 = *(uint32_u *)(v23 + 632);
        sub_1416fb960(((struct s_140214df0_32 *)(this->f0x10_64)), &local_15c);
        v21 = *(uint32_u *)v23;
    }
    v24 = local_15c;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[32] = v21;
    *(uint32_u *)&local_158[36] = v24;
    *(uint32_u *)&local_158[40] = v22;
    *(uint32_u *)&local_158[44] = v19;
    *(uint32_u *)&local_158[48] = 1;
    ((struct class_146248410 *)((struct class_146248410 *)local_118))->ctor(local_158, ((void *)(v17)), v2);
    v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v25->vt->vf1(v25, local_118, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    return;
}

void sub_1416577f0(struct class_1465cfb50 *a1)
{
    void *v1;
    struct s_144db7a60_0 *v2;
    struct s_1416577f0_32 *v3;
    struct s_1416577f0_33 *v4;

    v1 = (void *)sub_140de5230(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v3 = (struct s_1416577f0_32 *)sub_144db7a60(v2);
    if (v3 != NULL) {
        v4 = (struct s_1416577f0_33 *)sub_140de5ee0(v3->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL && v4->f0x1658_8 == 1), 0)) {
            VCALL(v1, 7)(v1, v3, ((char *)((void *)a1)) + 48, v2, a1->f0x98_32);
            VCALL(v1, 14)(v1, v3); return;
        }
    }
    return;
}

void sub_141657880(struct class_1465cfb50 *a1)
{
    void *v1;
    struct s_141657880_32 *v2;
    uint32_t v3, v5;
    struct s_141657880_33 *v4;
    struct s_141657880_34 *v6;

    v1 = (void *)sub_140de5230(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141657880_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_141657880_33 *)sub_140bb8540(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x2b_8 = v4->f0x2b_8 & 0xfb;
        v5 = v2->f0x9c_32;
    }
    v6 = (struct s_141657880_34 *)sub_140de5ee0(v5);
    if (v6 != NULL && v6->f0x1658_8 == 0) {
        VCALL(v1, 10)(v1, v2, ((char *)((void *)a1)) + 48, a1->f0x10_64, a1->f0x98_32);
        VCALL(v1, 14)(v1, v2); return;
    }
    return;
}

uint64_t sub_141657920(uint64_t a1, struct s_141657920_1 *a2)
{
    return sub_141657930(a2->f0x9c_32);
}

uint64_t sub_141657930(uint32_t a1)
{
    struct s_141657930_32 *v1;

    v1 = (struct s_141657930_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v1 = (struct s_141657930_32 *)v1->f0x2788_64;
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 236) = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 220) = 0;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141657970(uint64_t a1, struct s_141657970_1 *a2)
{
    struct s_141657970_32 *v1;

    v1 = (struct s_141657970_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_141657970_32 *)v1->f0x2788_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 216) = 0;
        }
    }
    return (uint64_t)v1;
}

void sub_1416579a0(struct class_1465cf8b0 *a1)
{
    struct s_1416579a0_32 *v1;
    struct s_141657c90_0 *v2;
    struct s_1416579a0_33 *v3;
    uint32_t v4;
    void *v5, *v9;
    uint64_t v6, v7;
    struct s_1416579a0_34 *v8;
    struct s_1416579a0_35 *v10;

    if (a1->f0x73_8 != 0) {
        return;
    }
    a1->f0x73_8 = 1;
    v1 = (struct s_1416579a0_32 *)a1->f0x10_64;
    v2 = (struct s_141657c90_0 *)sub_140de5e80(v1, a1->f0x98_32);
    if (v2 == NULL) {
        return;
    }
    if (v1 != NULL) {
        v3 = (struct s_1416579a0_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b14;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x2d0b41c0)   != 0) {
                    sub_14055a7f0(((struct class_1465cf2b0 *)(v8)), 0, a1->f0x98_32);
                    goto L_b9;
                }
            continue_b13:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b14:
            v3 = (struct s_1416579a0_33 *)v3->f0x28_64;
        } while (v3 != NULL);
    }
L_b9:
    v9 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v9 != NULL && *(uint8_t *)(a1->f0x8_64 + 20) == 1), 0)) {
        VCALL(v9, 25)(v9);
    }
    v10 = (struct s_1416579a0_35 *)a1->f0x8_64;
    sub_141657c90(v2, ((struct class_14647ba30 *)(a1)));
    sub_141658020(((struct s_141658020_0 *)(v2)), v10->f0x10_32); return;
}

void sub_141657aa0(struct class_1465cfb50 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_141657aa0_32 *v2;
    uint64_t v3, v6, v16, v17;
    int32_t v4, v8, v10;
    void *v5, *v9, *v11, *v15, *v18;
    struct s_141657aa0_33 *v7;
    int64_t v12;
    struct class_1465d0040 *v13;
    uint32_t v14;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_141657aa0_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v2->f0x9c_32) == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_140de5e80(v1, a1->f0x98_32)));
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x103_8 == 1), 0)) {
        a1->f0x103_8 = 0;
        v4 = a1->f0x38_32;
        if (v4 < 1) {
            return;
        }
        v5 = (void *)a1->f0x30_64;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_141657aa0_33 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            if (v7 != NULL) {
                v8 = v4;
                break;
            }
            v6 = v6 + 1;
            if ((uint64_t)v4 == v6) {
                return;
            }
        }
        do {
            v9 = (void *)v7->f0x8_64;
            if (v9 != NULL) {
                VCALL(v9, 61)(v9, v3);
                v8 = a1->f0x38_32;
            }
            v7 = (struct s_141657aa0_33 *)v7->f0x10_64;
            if (v7 != NULL) continue;
            v10 = v6 + 1;
            if (v10 >= v8) continue;
            v11 = (void *)a1->f0x30_64;
            v12 = (int64_t)v10 + 1;
            for (;;) {
                v7 = ((struct s_141657aa0_33 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
                if (v7 != NULL) break;
                if (v12 < v8) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            v6 = v12 - 1;
        } while (v7 != NULL);
    } else {
        v13 = (struct class_1465d0040 *)a1->f0xe0_64;
        v14 = v13->f0xac_32;
        if (v14 == 0) {
            return;
        }
        v15 = (void *)v13->f0xb0_64;
        v16 = (uint64_t)v14 << 2;
        v17 = 0;
        for (;;) {
            v18 = (void *)sub_140504440(((void *)(a1->f0x30_64)), a1->f0x38_32, *(uint32_u *)(((char *)(v15)) + v17));
            if (v18 != NULL) {
                VCALL(v18, 61)(v18, v3);
            }
            v17 = v17 + 4;
            if (v16 == v17) break;
        }
    }
    return;
}

void class_14636b4e0::vf61(struct s_141657f70_0 *a2)
{
    sub_141657f70(a2, this); return;
}

void sub_141657be0(uint64_t a1, struct s_141657be0_1 *a2)
{
    uint32_t v1, v3;
    struct s_141657be0_32 *v2;
    struct s_14082c910_2 *v4;
    struct s_141657be0_33 *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141657be0_32 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (((uint64_t)(sub_145234970(v2, 0, 0))) != (uint64_t)a2) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14082c910_2 *)sub_144fe39f0(v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        sub_1456b8b70(v4, 1); return;
    }
    v5 = (struct s_141657be0_33 *)sub_14082c910(v3, v2->f0xfa_8, v4);
    if (v5 == NULL || v5->f0x2d4_8 != 2) {
        sub_1456b8b70(v4, 1);
        sub_143d67660(v2); return;
    }
    return;
}

void sub_141657c90(struct s_141657c90_0 *a1, struct class_14647ba30 *a2)
{
    uint8_t v1, v25, v37;
    struct class_14647ba30 *v2, *v14, *v26, *v38;
    void *v3, *v6, *v7, *v12, *v15, *v18, *v19, *v24, *v27, *v30, *v31, *v36, *v39, *v42, *v45, *v48;
    uint16_t v4, v16, v28, v40;
    uint64_t v5, v8, v9, v10, v11, v17, v20, v21, v22, v23, v29, v32, v33, v34, v35, v41, v43, v44, v46,
        v47;
    bool v13;

    v1 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, 0x5af436cc);
    v2 = v1 != 0 ? a2 : NULL;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = (void *)a1->f0x450_64;
        v4 = a1->f0x458_16;
        v5 = (uint64_t)v4 << 3;
        v6 = ((char *)(v3)) + v5;
        if (v4 == 0) {
            v7 = v3;
        } else {
            v8 = v5 - 8;
            v9 = 0;
            for (;;) {
                v7 = ((char *)(v3)) + v9;
                if (*(uint64_u *)v7 == (uint64_t)v2) break;
                v9 = v9 + 8;
                if (__builtin_expect(!!(v5 == v9), 0)) {
                    v7 = v6;
                    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1104)), v7, v6); return;
                }
            }
            if (v8 == v9) {
                sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1104)), v7, v6); return;
            }
            v10 = (uint32_t)v4 << 3;
            v11 = v9 + 8;
            do {
                v12 = *(ptr_u *)(((char *)(v3)) + v11);
                if (v12 != v2) {
                    *(ptr_u *)v7 = v12;
                    v7 = ((char *)(v7)) + 8;
                }
                v11 = v11 + 8;
            } while (v10 != v11);
        }
        sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1104)), v7, v6); return;
    }
    v13 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, 0x5f4ffadd, __noarg, v2)   != 0;
    v14 = v13 ? a2 : NULL;
    if (v13) {
        v16 = a1->f0x468_16;
        v15 = (void *)a1->f0x460_64;
        v17 = (uint64_t)v16 << 3;
        v18 = ((char *)(v15)) + v17;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            v19 = v15;
        } else {
            v20 = v17 - 8;
            v21 = 0;
            for (;;) {
                v19 = ((char *)(v15)) + v21;
                if (*(uint64_u *)v19 == (uint64_t)v14) break;
                v21 = v21 + 8;
                if (v17 == v21) {
                    v19 = v18;
                    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1120)), v19, v18); return;
                }
            }
            if (v20 == v21) {
                sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1120)), v19, v18); return;
            }
            v22 = (uint32_t)v16 << 3;
            v23 = v21 + 8;
            for (;;) {
                v24 = *(ptr_u *)(((char *)(v15)) + v23);
                if (v24 != v14) {
                    *(ptr_u *)v19 = v24;
                    v19 = ((char *)(v19)) + 8;
                }
                v23 = v23 + 8;
                if (v22 == v23) break;
            }
        }
        sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1120)), v19, v18); return;
    }
    v25 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, 0xf9a536ed, __noarg, v14);
    v26 = v25 != 0 ? a2 : NULL;
    if (v25 != 0) {
        v28 = a1->f0x478_16;
        v27 = (void *)a1->f0x470_64;
        v29 = (uint64_t)v28 << 3;
        v30 = ((char *)(v27)) + v29;
        if (v28 == 0) {
            v31 = v27;
        } else {
            v32 = v29 - 8;
            v33 = 0;
            for (;;) {
                v31 = ((char *)(v27)) + v33;
                if (*(uint64_u *)v31 == (uint64_t)v26) break;
                v33 = v33 + 8;
                if (__builtin_expect(!!(v29 == v33), 0)) {
                    v31 = v30;
                    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1136)), v31, v30); return;
                }
            }
            if (v32 == v33) {
                sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1136)), v31, v30); return;
            }
            v34 = (uint32_t)v28 << 3;
            v35 = v33 + 8;
            for (;;) {
                v36 = *(ptr_u *)(((char *)(v27)) + v35);
                if (v36 != v26) {
                    *(ptr_u *)v31 = v36;
                    v31 = ((char *)(v31)) + 8;
                }
                v35 = v35 + 8;
                if (v34 == v35) break;
            }
        }
        sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1136)), v31, v30); return;
    }
    v37 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, 0x4ca2d761, __noarg, v26);
    v38 = v37 != 0 ? a2 : NULL;
    if (v37 == 0) {
        return;
    }
    v40 = a1->f0x488_16;
    v39 = (void *)a1->f0x480_64;
    v41 = (uint64_t)v40 << 3;
    v42 = ((char *)(v39)) + v41;
    if (v40 != 0) {
        v43 = v41 - 8;
        v44 = 0;
        for (;;) {
            v45 = ((char *)(v39)) + v44;
            if (*(uint64_u *)v45 == (uint64_t)v38) break;
            v44 = v44 + 8;
            if (__builtin_expect(!!(v41 == v44), 1)) {
                v39 = v42;
                sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 1152)), v39, v42); return;
            }
        }
        if (v43 == v44) {
            v39 = v45;
            sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 1152)), v39, v42); return;
        }
        v46 = (uint32_t)v40 << 3;
        v47 = v44 + 8;
        do {
            v48 = *(ptr_u *)(((char *)(v39)) + v47);
            if (v48 != v38) {
                *(ptr_u *)v45 = v48;
                v45 = ((char *)(v45)) + 8;
            }
            v47 = v47 + 8;
        } while (v46 != v47);
        v39 = v45;
    }
    sub_14147b9f0(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 1152)), v39, v42); return;
}

struct class_14636fe80 *class_14636fe80::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14636fe80_vtbl *)((void *)&g_14636fe80));
    v1 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_141657f70(struct s_141657f70_0 *a1, struct class_14636b4e0 *a2)
{
    uint32_t v1, v3;
    struct s_141657f70_32 *v2;
    void *v4;
    struct s_141657f70_33 *v5, *v6;
    uint32_t local_14;

    v1 = a1->f0x4b8_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141657f70_32 *)(*(ptr_u *)(a1->f0x4b0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_64 != (uint64_t)a2) goto continue_141657ff9;
        local_14 = v2->f0x8_32;
        sub_1411a3ea0(&local_14, 0);
        v3 = a1->f0x4b8_32;
        if (v3 == 0) break;
        v4 = (void *)(a1->f0x4b0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v3) << 3));
        v5 = ((struct s_141657f70_33 *)(*(ptr_u *)v4));
        if (v5 == NULL) break;
        if (__builtin_expect(!!(v5->f0x0_64 != (uint64_t)a2), 0)) {
            for (;;) {
                v6 = (struct s_141657f70_33 *)v5->f0x10_64;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    return;
                }
                if (v6->f0x0_64 != (uint64_t)a2) {
                    v5 = v6;
                } else {
                    break;
                }
            }
            v4 = ((char *)((void *)v5)) + 16;
            v5 = v6;
        }
        *(uint64_u *)v4 = v5->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        a1->f0x4c0_32 = a1->f0x4c0_32 - 1;
        break;
    continue_141657ff9:
        v2 = (struct s_141657f70_32 *)v2->f0x10_64;
    }
    return;
}

void sub_141658020(struct s_141658020_0 *a1, uint32_t a2)
{
    uint128_t xmm7;
    uint32_t v1, v3, v6, v9, v10, v11, v13, v15, v16, v18, v19, v41, v43;
    uint128_t v2, v24, v31;
    void *v4, *v8, *v39, *v40, *v45, *v46;
    bool v5;
    int64_t v7, v12, v14, v17, v20, v21, v26, v29, v30, v33, v35, v36, v42, v44;
    v256_t v22, v23, v25, v27, v28, v32, v34, v37, v38;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x4d8_32;
        v4 = (void *)a1->f0x4e0_64;
        v5 = v3 == 0;
        if (!v5) {
            v6 = v3 - 1;
            v7 = v6 & a2;
            v8 = ((char *)(v4)) + (v7 << 3);
            v9 = *(uint32_u *)v8;
            if (v9 != a2) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 8) >> 3) & v6;
                    v8 = ((char *)(v4)) + (v7 << 3);
                    v11 = *(uint32_u *)v8;
                    if (v11 == a2) goto L_b39;
                    v10 = v11;
                }
                if (a1->f0x4dc_32 == v3 * 75 / 100) goto L_b9;
                *(uint32_u *)v8 = a2;
                a1->f0x4dc_32 = a1->f0x4dc_32 + 1;
                v12 = a1->f0x4e0_64;
                v13 = a1->f0x4d8_32;
                v14 = (uint64_t)v8 - v12;
                v15 = v14 >> 3;
                if (v13 != (uint32_t)(v14 >> 3)) {
                    do {
                        if (*(uint32_u *)(v12 + ((uint64_t)v15 << 3)) != 0) {
                            *(uint32_u *)(v12 + ((uint64_t)v15 << 3) + 4) = v1;
                            return;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v13 != v15);
                    v15 = v13;
                }
                *(uint32_u *)(v12 + ((uint64_t)v15 << 3) + 4) = v1;
                return;
            }
            for (;;) {
            L_b39:
                if (v3 == (uint32_t)v7) {
                    v17 = v3;
                    break;
                }
                v17 = (uint32_t)v7;
                if (*(uint32_u *)(((char *)(v4)) + (v17 << 3)) != 0) break;
                v7 = (uint32_t)v7 + 1;
            }
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v17 << 3) + 4) = *(uint32_u *)&g_14abbef40;
            return;
        }
    L_b9:
        v18 = v3 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = sub_144d9c140(4, (uint64_t)v19 << 3);
        a1->f0x4e0_64 = v20;
        a1->f0x4d8_32 = v19;
        v21 = ((uint64_t)v19 + 7) & 0xfffffffffffffff8;
        v22 = zext256_64((uint64_t)v19 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            v28 = or256(v27, v256(0x3, 0x2, 0x1, 0x0));
            v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v2);
            if (((uint8_t)v30 & 1) != 0) {
                *(uint32_u *)(v20 + (v26 << 3)) = 0;
            }
            if (__builtin_expect(!!(((uint8_t)(v30 >> 16) & 1) != 0), 0)) {
                *(uint32_u *)(v20 + (v26 << 3) + 8) = 0;
            }
            v31 = v_truncsats32to16x8(zext256_128(v24));
            v32 = concat256_128(v31, v_truncsats32to16x8(v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v33 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v2);
            if (__builtin_expect(!!(((uint8_t)v33 & 1) != 0), 0)) {
                *(uint32_u *)(v20 + (v26 << 3) + 16) = 0;
            }
            if (((uint8_t)(v33 >> 16) & 1) != 0) {
                *(uint32_u *)(v20 + (v26 << 3) + 24) = 0;
            }
            v34 = or256(v27, v256(0x7, 0x6, 0x5, 0x4));
            v35 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v2);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)(v20 + (v26 << 3) + 32) = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)(v20 + (v26 << 3) + 40) = 0;
            }
            v37 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
            v38 = concat256_128(v_truncsats32to16x8(v37), v31);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(v20 + (v26 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)(v20 + (v26 << 3) + 56) = 0;
            }
            v26 = v26 + 8;
        } while (v21 != v26);
        if (!v5) {
            v39 = ((char *)(v4)) + ((uint64_t)v3 << 3);
            v40 = v4;
            do {
                v41 = *(uint32_u *)v40;
                if (v41 == 0) goto continue_b34;
                v42 = a1->f0x4e0_64;
                v43 = a1->f0x4d8_32 - 1;
                v44 = v43 & v41;
                v45 = (void *)(v42 + 8);
                while (*(uint32_u *)(v42 + (v44 << 3)) != 0) {
                    v44 = (uint32_t)(((uint64_t)v45 + (v44 << 3) - v42) >> 3) & v43;
                }
                v46 = (void *)(v42 + (v44 << 3));
                *(uint32_u *)v46 = v41;
                *(uint32_u *)(((char *)(v46)) + 4) = *(uint32_u *)(((char *)(v40)) + 4);
                *(uint32_u *)v40 = 0;
            continue_b34:
                v40 = ((char *)(v40)) + 8;
            } while (v40 != v39);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
}
