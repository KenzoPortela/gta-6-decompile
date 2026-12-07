#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c8c560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/frontend/frontend_140e1eed0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/scene/scene_14133d050.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/network/network_1414d64a0.h"
#include "americas/src/sub_story/game/task/ai_141559380.h"
#include "americas/src/sub_story/game/audio/audio_14157a550.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1418ff750.h"
#include "americas/src/sub_story/game/system/system_141a0e180.h"
#include "americas/src/sub_story/game/frontend/frontend_1420855a0.h"
#include "americas/src/sub_story/game/system/system_1421496e0.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14317bc40.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/animation/animation_1431b2530.h"
#include "americas/src/sub_story/game/physics/physics_1448911d0.h"
#include "americas/src/sub_story/game/peds/peds_1448d29f0.h"
#include "americas/src/sub_story/game/audio/audio_144c36b20.h"
#include "americas/src/sub_story/game/physics/physics_144c8c3a0.h"
#include "americas/src/sub_story/game/physics/physics_144c8c3e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457daf90.h"
#include "americas/src/sub_story/game/scene/scene_145bbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cc8190.h"

void class_1466ff560::vf13(struct s_14133d0e3_0 *a2)
{
    struct s_144c8c560_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_144c8c560_34 *v4;
    uint64_t v6;
    void *v7;
    uint64_t local_30;

    if ((this->f0x88_8 & 0x24) == 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0xb0_8 == 0), 1)) {
        v1 = (struct s_144c8c560_32 *)sub_144c8da80(this);
        if (v1 != NULL) {
            v2 = *(uint32_u *)(this->f0x8_64 + 128);
            if (v2 == 0) {
                v3 = 0;
            } else {
                sub_140240750(((struct class_1463cd830 *)(a2)), &local_30, v2, 1, 0);
                v4 = (struct s_144c8c560_34 *)local_30;
                if (v4 == NULL) {
                    v3 = 0;
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   != 5) {
                    v3 = 0;
                } else {
                    v3 = v4->f0x108_8;
                }
            }
            v5 = a2->f0xe68_32;
            v6 = sub_1408a62e0(v1->f0x210_32);
            if (__builtin_expect(!!(v3 != 0 || (uint8_t)v6 != 0 || v5 == 2), 1)) {
                this->f0xb0_16 = 257;
                this->f0xb2_8 = 1;
                this->f0xb4_32 = this->f0x40_32;
                this->f0xb8_32 = v1->f0x220_32;
            }
        }
    }
    if (this->f0xb1_8 == 1) {
        if (this->f0xb2_8 == 1) {
            this->f0xb2_8 = 0;
            v7 = (void *)this->f0x98_64;
            if (v7 != NULL) {
                VCALL(v7, 10)(v7, a2, this); return;
            }
        }
    }
    return;
}

int32_t class_1466ff560::vf14()
{
    return ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf14();
}

int32_t class_1466ff560::vf15()
{
    return ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf15();
}

uint64_t class_1466ff560::vf16()
{
    this->f0xb2_8 = 0;
    this->f0xb0_16 = 0;
    this->f0xb4_64 = 0xbf800000;
    return ((uint64_t)(((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf16()));
}

void class_1466ff560::vf40(uint64_t a2, uint32_t a3)
{
    struct s_1431b2530_0 *v1;
    void *v2, *v3;
    uint8_t v4;
    struct s_141601bd0_0 *v5;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_1431b2530_0 *)sub_144c8c3a0(((struct class_1463cd890 *)(this)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x98_64;
    if (v2 == NULL) {
        v3 = NULL;
        v4 = 0;
    } else {
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, this);
        v3 = (void *)this->f0x98_64;
    }
    v5 = (struct s_141601bd0_0 *)sub_1413de220(v3);
    sub_1431b2530(v1, v5, v4); return;
}

void class_1466ff560::vf41(struct s_141a0e180_1 *a2, uint32_t a3)
{
    if (this->f0xb1_8 == 1) {
        ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf40(a2, a3);
    }
    if ((uint8_t)((struct class_1466ff390 *)(this))->sub_1418ff910() != 0 && this->f0xb0_8 == 1) {
        ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf41(a2, a3);
    }
    if (a3 == 3 && this->f0xb1_8 == 1) {
        this->f0xb1_8 = 0;
    }
    return;
}

void class_1466ff560::vf42(uint64_t a2, uint32_t a3)
{
    struct s_1431b24b0_0 *v1;

    if (a3 == 0) {
        v1 = (struct s_1431b24b0_0 *)sub_144c8c3a0(((struct class_1463cd890 *)(this)));
        if (v1 != NULL) {
            sub_1431b24b0(v1);
        }
    }
    if (this->f0xb0_8 != 1) {
        return;
    }
    ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf42(); return;
}

int32_t class_1466ff560::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(16, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 1);
    v4 = sub_14544ed30((uint32_t)v3, 2);
    v5 = sub_14544ed30((uint32_t)v4, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    return v5;
}

struct s_14015e250_0 *class_1466ff560::vf49(struct s_144c8caa0_1 *a2, struct s_140001440_32 *a3)
{
    struct s_144c8c870_16 *v1;

    v1 = (struct s_144c8c870_16 *)((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf49(a2, a3);
    if (v1 != NULL) {
        v1->f0x158_32 = this->f0xb8_32;
    }
    return v1;
}

struct s_14001a900_33 *class_1466ff560::vf50()
{
    return (struct s_144c8c8a0_16 *)this->f0x8_64;
}

uint64_t class_1466ff560::vf51(uint64_t a2, struct s_140001440_32 *a3)
{
    struct s_144c8c8b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144c8c8b0_32 *)sub_144c8c3a0(((struct class_1463cd890 *)(this)));
    if (v1 != NULL) {
        v2 = v1->f0x218_64;
        if (v2 != 0) {
            return v2;
        }
    }
    return ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf51(__noarg, a3);
}

uint128_t class_1466ff560::vf55()
{
    uint128_t v1, v2, v4;
    float v3;

    if (this->f0xb0_8 != 1) {
        return ((uint128_t)(((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf55()).reg[0]);
    }
    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)v1) - (as_f32((uint32_t)v2) + this->f0xb4_f32);
    ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->vf55((uint64_t)(&v4));
    return insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v3)), 0, 32);
}

uint128_t class_1466ff560::vf56()
{
    float v1;

    v1 = this->f0xb4_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(this->f0x40_f32 - v1));
}

uint64_t class_1466ff390::vf51(uint64_t a2, struct s_140001440_32 *a3)
{
    struct s_144c8c980_32 *v1;
    void *v2, *v3, *v4, *v6;
    struct s_144c8c980_33 *v5;
    uint64_t local_28;
    uint64_t local_20;

    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
    v1 = (struct s_144c8c980_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = (void *)v1->f0x8_64;
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140e16550(v2) != 0) {
            return ((uint64_t)(sub_145227ef0(((struct class_1466cb1e0 *)(v1->f0x160_64)))));
        }
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140e16580(v3) != 0) {
            return ((uint64_t)(sub_14095d490(v1->f0x9f8_32, v1->f0x9fc_32, 0)));
        }
        v4 = (void *)v1->f0x8_64;
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1457daf90(v4) != 0) {
            v5 = (struct s_144c8c980_33 *)sub_144da10f0(a3->f0x9c_32);
            if (v5 == NULL) {
                return 0;
            }
            return sub_144eb7510(((struct class_146628a10 *)(v5->f0x650_64)), 1);
        }
        v6 = (void *)v1->f0x8_64;
        if (v6 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144c8ca80(v6) == 0) {
            return 0;
        }
        sub_145100c00(((struct class_1463cda20 *)(v1->f0x48_64)), &local_28);
        v1 = (struct s_144c8c980_32 *)local_28;
    } while (v1 != NULL);
    return 0;
}

int8_t sub_144c8ca80(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dd68a0)));
}

void *class_1466ff390::vf49(struct s_144c8caa0_1 *a2, struct s_140001440_32 *a3)
{
    struct s_14044cb70_0 *v1;
    struct class_146217780 *v2;
    struct s_1450caf90_0 *v3;
    uint128_t v4, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_144c8caa0_32 *v5;
    void *v6;
    uint64_t v7;
    uint32_t v8;
    struct s_144c8caa0_33 *v9;
    struct s_144c8caa0_34 *v10, *v12, *v13;
    bool v11;
    float v14;
    uint64_t local_90;
    uint8_t local_88[48];
    uint128_t local_58;

    v1 = (struct s_14044cb70_0 *)sub_144da10f0(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1450caf90_0 *)sub_14044cb70(v1);
        v4 = this->vt->vf50(this);
        v2 = (struct class_146217780 *)sub_140871a00();
        if (v2 != NULL) {
            v5 = (struct s_144c8caa0_32 *)this->f0x8_64;
            v6 = (void *)v5->f0x40_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = VCALL(v6, 1)(v6);
                v5 = (struct s_144c8caa0_32 *)this->f0x8_64;
            } else {
                v7 = 0;
            }
            v8 = v5->f0x38_32;
            sub_1454f86a0(((struct s_140005030_32 *)(local_88)), a2->f0x60_32, 0);
            ((struct class_146217780 *)(v2))->ctor(v3, v4, local_88, v8, v7);
        }
        if (!(9999999000.0f > *(float_u *)(this->f0x8_64 + 96))) {
            return (void *)v2;
        }
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_90);
        v9 = (struct s_144c8caa0_33 *)local_90;
        if (v9 == NULL) {
            return (void *)v2;
        }
        for (;;) {
            v10 = (struct s_144c8caa0_34 *)v9->f0x8_64;
            if (v10 == NULL) {
                return (void *)v2;
            }
            if ((uint8_t)sub_144c8ca80(v10) == 0) break;
            sub_145100c00(((struct class_1463cda20 *)(v9->f0x48_64)), local_88);
            v9 = ((struct s_144c8caa0_33 *)(*(ptr_u *)local_88));
            v11 = v9 == NULL;
            if (v9 == NULL) {
                if (!v11) break;
                return (void *)v2;
            }
        }
        v12 = (struct s_144c8caa0_34 *)v9->f0x8_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_140e16550(v12) != 0) {
                v13 = (struct s_144c8caa0_34 *)v9->f0x8_64;
                v14 = v13->f0x5c_f32;
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_88[12] = 0x3f800000;
                *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
                sub_144c8ccc0(((struct s_144c8ccc0_0 *)(v13)), ((struct class_1463cd830 *)(a2)), ((struct s_14007c4d0_32 *)(local_88)));
                v15 = *(uint128_t *)local_88;
                v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v17 = (uint128_t)as_u32(a2->f0x474_f32 * a2->f0x470_f32 * v14);
                v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(this->f0x8_64 + 96));
                v19 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
                v20 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v16));
                v21 = v_fadd32x4(v20, v20);
                v22 = *(uint32_u *)&local_88[12];
                local_58 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v16)));
                sub_140b24a40(v2, &local_58);
            }
        }
    }
    return (void *)v2;
}

void sub_144c8ccc0(struct s_144c8ccc0_0 *a1, struct s_140240750_0 *a2, struct s_144c8ccc0_2 *a3)
{
    void *v1, *v2;
    struct s_144c8ccc0_32 *v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107;
    struct s_144c8ccc0_33 *v5;
    struct s_144c8ccc0_34 *v6;
    uint64_t v36, v87;
    struct s_144c8ccc0_35 *v57;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_80;

    *(uint64_u *)a3 = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 8) = 0x3f80000000000000;
    v1 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v1 = 0;
    v2 = ((char *)((void *)a3)) + 32;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    sub_140240750(a2, &local_80, a1->f0x20_32, 1, 0);
    v3 = (struct s_144c8ccc0_32 *)local_80;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   == 0) {
        v4 = *(uint128_t *)v2;
    } else {
        v4 = *(uint128_t *)v2;
        v5 = (struct s_144c8ccc0_33 *)v3->f0x180_64;
        if (v5 != NULL) {
            v6 = (struct s_144c8ccc0_34 *)v5->f0x8_64;
            v7 = *(uint128_t *)&v6->f0x10_32;
            v8 = *(uint128_t *)(((char *)((void *)v6)) + 32);
            v9 = *(uint128_t *)(((char *)((void *)v6)) + 48);
            v10 = *(uint128_t *)(((char *)((void *)v6)) + 64);
            v11 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
            v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
            v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = rsqrtps(v14);
            v16 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
            v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
            v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
            v19 = v_fadd32x4(v16, v18);
            v20 = v_fsub32x4(v16, v18);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v22 = v6->f0x38_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
            v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
            v26 = (uint32_t)v21;
            v27 = v6->f0x10_32;
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = v6->f0x24_32;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
            v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v23) & v_fcmp_olt32x4(v28, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
            v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
            v35 = v_fround_rtz32x4(v_fmul32x4(v34, v10));
            v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            v37 = *(uint128_t *)v1;
            v38 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
            v39 = *(uint128_t *)a3;
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v38), v4);
            v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v43 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
            v44 = v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v42));
            v45 = v_fadd32x4(v44, v44);
            v46 = a3->f0x8_32;
            v47 = a3->f0xc_32;
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = a3->f0x0_32;
            v50 = a3->f0x4_32;
            local_98 = v37;
            v51 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42)), v_fmuladd32x4(v48, v45, v_fadd32x4(v41, v37))), local_98, 0, 1, 2, 7);
            v52 = v_fround_rtz32x4(v_fmul32x4(v51, v34));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51), 0, 1, 2, 7);
            v54 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = v_shuffle32x4(v54, v32, 0, 5, 2, 7);
            v56 = v_shuffle32x4(v54, v32, 4, 1, 2, 7);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle64x2(v32, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v32, v48))));
        }
    }
    v57 = (struct s_144c8ccc0_35 *)a1->f0xc0_64;
    if (v57 != NULL) {
        v58 = *(uint128_t *)&v57->f0x10_32;
        v59 = *(uint128_t *)(((char *)((void *)v57)) + 32);
        v60 = *(uint128_t *)(((char *)((void *)v57)) + 48);
        v61 = *(uint128_t *)(((char *)((void *)v57)) + 64);
        v62 = v_shuffle32x4(v60, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
        v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
        v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = rsqrtps(v65);
        v67 = v_shuffle32x4(v_shuffle32x4(v59, v60, 4, 5, 2, 3), v58, 2, 0, 5, 4);
        v68 = v_shuffle32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v60, 0, 5, 2, 3);
        v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
        v70 = v_fadd32x4(v67, v69);
        v71 = v_fsub32x4(v67, v69);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v73 = v57->f0x38_32;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
        v76 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
        v77 = (uint32_t)v72;
        v78 = v57->f0x10_32;
        v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        v80 = v57->f0x24_32;
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = (uint32_t)v_fcmp_olt32x4(0, v64);
        v83 = v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v81, v74) & v_fcmp_olt32x4(v79, v74), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v79, v81), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v65, 4, 1, 2, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0)))));
        v84 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84);
        v86 = v_fround_rtz32x4(v_fmul32x4(v85, v61));
        v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
        v88 = *(uint128_t *)v1;
        v89 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
        v90 = *(uint128_t *)a3;
        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v92 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v89), v4);
        v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v94 = v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7));
        v95 = v_fmuladd32x4(v94, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v93));
        v96 = v_fadd32x4(v95, v95);
        v97 = a3->f0x8_32;
        v98 = a3->f0xc_32;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = a3->f0x0_32;
        v101 = a3->f0x4_32;
        local_a8 = v88;
        v102 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v94, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v93)), v_fmuladd32x4(v99, v96, v_fadd32x4(v92, v88))), local_a8, 0, 1, 2, 7);
        v103 = v_fround_rtz32x4(v_fmul32x4(v102, v85));
        v104 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v103));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), v102), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v102), 0, 1, 2, 7);
        v105 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
        v106 = v_shuffle32x4(v105, v83, 0, 5, 2, 7);
        v107 = v_shuffle32x4(v105, v83, 4, 1, 2, 7);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_shuffle32x4(v107, v107, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle64x2(v83, v105, 1, 2), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 3, 2, 5, 4), v_fmul32x4(v83, v99))));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v4, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    }
    return;
}

void class_1466ff390::vf42()
{
    uint64_t rdx;
    uint64_t r8;
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 13)(v1, rdx, r8, this); return;
}

void class_1466ff390::vf40(struct s_141a0e180_1 *a2, uint32_t a3)
{
    struct s_1402499a0_0 *v1;
    struct s_144c8d310_32 *v2;
    void *v3;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf52)(this)   != 0) {
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        v1 = (struct s_1402499a0_0 *)local_38;
        sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_3c);
        sub_1402499a0(v1, &local_30, local_3c, 1, 0);
        v2 = (struct s_144c8d310_32 *)local_30;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
                v2->f0x561_8 = v2->f0x561_8 | 2;
            }
        }
    }
    if ((uint8_t)this->sub_1418ff910() == 0) {
        this->sub_144c8d490(a2, a3); return;
    }
    v3 = (void *)this->f0x98_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 5)(v3, a2, this, a3); return;
}

void class_1466ff390::vf41(struct s_141a0e180_1 *a2, uint32_t a3)
{
    uint128_t v1;
    void *v2;

    if ((uint8_t)this->sub_1418ff910() == 0) {
        return;
    }
    v1 = this->vt->vf56(this);
    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf55)(this)) > as_f32((uint32_t)v1))) {
        if ((this->f0xa8_8 & 8) == 0) {
            this->sub_144c8d490(a2, a3);
            if (a3 == 3) {
                this->f0xa8_8 = this->f0xa8_8 | 8;
            }
        }
    } else {
        v2 = (void *)this->f0x98_64;
        if (v2 != NULL) {
            VCALL(v2, 6)(v2, a2, this, a3); return;
        }
    }
    return;
}

void class_1466ff390::sub_144c8d490(struct s_141a0e180_1 *a2, uint32_t a3)
{
    void *v1, *v8, *v9, *v10;
    struct s_144c8d490_32 *v2;
    struct s_144c8d490_33 *v3;
    uint64_t v4, v7;
    struct s_144c8d490_34 *v5;
    uint32_t v6, v11;
    uint64_t local_38;

    if ((uint32_t)sub_144c8d680(((struct class_146707560 *)(this)), a2) != a3) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c8d490_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v3 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_38);
        v3 = (struct s_144c8d490_33 *)local_38;
        if (v3 != NULL) {
            v4 = this->vt->vf53(this);
            v3->f0x175_8 = (v3->f0x175_8 & 0xfd) | ((uint8_t)v4 << 1);
            v3->f0x50c_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf50)(this);
        }
    }
    if (v2 == NULL) {
        return;
    }
    v5 = (struct s_144c8d490_34 *)this->vt->vf51(this, a2, v2);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0xd0_32;
    if (!((v6 & 0x7ff) == 141)) {
        if ((int32_t)(v6 << 21) >> 21 != 1) {
            return;
        }
        v7 = this->sub_144c8d700(((struct class_1466854c0 *)(v3)), ((struct class_1466cb1e0 *)(v5)));
    } else {
        v7 = this->sub_144c8d7c0(((struct class_1466854c0 *)(v3)), ((struct s_144c8d7c0_2 *)(v5)));
    }
    if ((uint8_t)v7 == 0) {
        return;
    }
    if (sub_144fdf400(v2->f0x9c_32) != 0) {
        v8 = (void *)this->f0x98_64;
        if (v8 == NULL) {
            if (this->f0xa0_64 == 0) {
                this->f0xa0_64 = this->vt->vf49(this, a2, v2);
            }
        } else {
            VCALL(v8, 9)(v8, a2, this, v2);
        }
    }
    v9 = (void *)this->f0x98_64;
    if (v9 != NULL) {
        VCALL(v9, 11)(v9, a2, this, a3);
        v10 = (void *)this->f0x98_64;
        VCALL(v10, 12)(v10, a2, this, v2); return;
    }
    if (__builtin_expect(!!(this->f0xa0_64 != 0), 1)) {
        v11 = v2->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v11) != 0) {
            sub_144c8d870(v11);
            sub_140871790(v2->f0x9c_32, ((void *)(this->f0xa0_64)));
            this->f0xa0_64 = 0;
        }
    }
    return;
}

int32_t sub_144c8d680(struct s_144c8d680_0 *a1, struct s_144c8d680_1 *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;
    struct s_144c8d680_33 *v5;

    v1 = (void *)a1->f0x98_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 7)(v1);
    }
    if (a2 == NULL) {
        v3 = v2;
    } else if ((int8_t)a2->f0x496_8 < 0 || a2->f0x43c_32 == 8) {
        v3 = 3;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)(a1->f0x8_64 + 72);
    if (v4 != NULL) {
        v5 = (struct s_144c8d680_33 *)VCALL(v4, 2)(v4);
        v3 = v5->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146dd6540 + 104) ? 3 : v3;
    }
    return v3;
}

int8_t class_1466ff390::sub_144c8d700(struct class_1466854c0 *a2, struct class_1466cb1e0 *a3)
{
    uint64_t v1;
    bool v2;
    void *v3;

    if ((uint8_t)sub_144c8d890(((struct s_14003a110_32 *)(this->f0x8_64)), a2) == 0) {
        a3->f0xb2b_8 = a3->f0xb2b_8 | 0x10;
    } else {
        sub_143153c20(((struct s_14023dde0_0 *)(a2)), 1, 0);
        v1 = this->vt->vf54(this, __noarg, 0);
        sub_140ce9b50(a2, (uint32_t)v1);
        sub_14157a550(((struct s_14023dde0_0 *)(a2)));
        sub_1448911d0(((struct s_14176db50_44 *)(a2)), *(uint8_t *)(this->f0x8_64 + 61));
    }
    v2 = ((uint8_t)a3->f0x510_32 & 1) == 0;
    if (!v2) {
        sub_1413f1060(a3, 1, 0, 0);
        v3 = ((char *)((void *)a3)) + 2304;
        sub_1414d64a0(((struct s_14034bbb0_0 *)(v3)), this->vt->vf50(this), 22);
    }
    return v2;
}

int8_t class_1466ff390::sub_144c8d7c0(struct class_1466854c0 *a2, struct s_144c8d7c0_2 *a3)
{
    uint64_t v1;
    bool v2;
    void *v3;

    if ((uint8_t)sub_144c8d890(((struct s_14003a110_32 *)(this->f0x8_64)), a2) == 0) {
        a3->f0x256_8 = 1;
    } else {
        sub_143153c20(((struct s_14023dde0_0 *)(a2)), 1, 0);
        v1 = this->vt->vf54(this, __noarg, 0);
        sub_140ce9b50(a2, (uint32_t)v1);
        sub_14157a550(((struct s_14023dde0_0 *)(a2)));
        sub_1448911d0(((struct s_14176db50_44 *)(a2)), *(uint8_t *)(this->f0x8_64 + 61));
    }
    v2 = ((uint8_t)a3->f0x224_32 & 1) == 0;
    if (!v2) {
        a3->f0x254_16 = 257;
        v3 = ((char *)((void *)a3)) + 440;
        sub_1414d64a0(((struct s_14034bbb0_0 *)(v3)), this->vt->vf50(this), 22);
    }
    return v2;
}

void sub_144c8d870(uint32_t a1)
{
    struct s_144c8d870_32 *v1;

    v1 = (struct s_144c8d870_32 *)sub_144e371c0(a1);
    if (v1 != NULL) {
        v1->f0x62_8 = 1;
    }
    return;
}

int8_t sub_144c8d890(struct s_144c8d890_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return a1->f0x3c_8 ^ 1;
}

void sub_144c8d8a0(void *a1)
{
    struct s_145bbbe70_0 *v1;
    struct s_144c8d8a0_32 *v2;
    int32_t v3, v7;
    uint64_t v4, v6, v8;
    uint8_t v5;
    bool v9;

    v1 = ((struct class_146217780 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_145bbbe70(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v3) + 0x100000000);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1); return;
    }
    return;
}

void sub_144c8d950(struct s_144c8d950_0 *a1)
{
    struct s_14148d000_0 *v1;
    struct s_144c8d950_33 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = (struct s_14148d000_0 *)sub_144fdf400(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144c8d950_33 *)a1->f0x0_64;
        sub_14023e460(((struct class_1463cda20 *)(v2->f0x48_64)), &local_20);
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40)));
        v3 = v2->f0xa8_32;
        if (((uint8_t)v3 & 2) == 0) {
            v2->f0xa8_32 = v3 | 2;
            sub_14148d000(v1);
        }
        v2->f0xac_32 = 0x1ffff;
        sub_14023e460(((struct class_1463cda20 *)(v2->f0x48_64)), &local_20);
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40)));
    }
    return;
}

struct s_144c8da00_16 *sub_144c8da00(void *a1)
{
    struct s_144c8da00_16 *v1;

    v1 = ((struct s_140040480_0 *)(*(ptr_u *)a1));
    v1->f0xac_32 = 0x1ffff;
    return v1;
}

void sub_144c8da10(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c8da10_32 *v2;
    void *v5;
    struct s_140e408b0_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_140e408b0_0 *)sub_144f12500(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_140e408b0(v6); return;
            }
        }
    }
    return;
}

void *sub_144c8da80(struct class_1466ff560 *a1)
{
    struct s_144c8da80_32 *v1;
    struct s_144c8da80_33 *v2;

    v1 = (struct s_144c8da80_32 *)sub_1420855a0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 != NULL) {
        v2 = (struct s_144c8da80_33 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            return (void *)v2->f0x7d0_64;
        }
    }
    return NULL;
}
