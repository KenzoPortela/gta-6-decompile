#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/stats/stats_141aa9050.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"
#include "americas/src/sub_story/game/scene/scene_141daa150.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/task/ai_143c43cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d60c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6170.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6230.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d62c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6330.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d63e0.h"
#include "americas/src/sub_story/game/peds/peds_144c94650.h"
#include "americas/src/sub_story/game/peds/peds_144c946c0.h"
#include "americas/src/sub_story/game/peds/peds_144c94730.h"
#include "americas/src/sub_story/game/physics/physics_144c947b0.h"
#include "americas/src/sub_story/game/physics/physics_144c94880.h"
#include "americas/src/sub_story/game/physics/physics_144c948c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_1466fe7f0::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    void *v1, *v32;
    struct s_145b94e70_33 *v2;
    struct s_145b94e70_34 *v3;
    uint64_t v4, v5, v9, v10, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33;
    bool v6;
    double v7;
    uint128_t v8;
    struct s_145b94e70_36 *v11;
    struct s_145b94e70_35 *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30;
    uint8_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80;
    uint64_t local_70;
    uint8_t local_68[12];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        return;
    }
    if (*(uint64_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_70);
    v2 = (struct s_145b94e70_33 *)local_70;
    v3 = (struct s_145b94e70_34 *)sub_144eae890(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_1450a16e0(v3->f0x9c_32)));
    if (v4 == 0) {
        return;
    }
    v5 = sub_140abf950(((void *)(v4)));
    v6 = (uint8_t)v5 != 0;
    if (v6) {
        v7 = (double)as_f32((uint32_t)sub_1450fe0a0(a2));
        v8 = sub_140a22eb0(((struct class_146707380 *)(this)));
        v9 = sub_1450fe2d0(insert128(v8, as_u64((double)as_f32((uint32_t)v8)), 0, 64), v7);
        if (__builtin_expect(!!((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0), 0)) {
            v10 = 0;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_70);
            v10 = local_70;
        }
        sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_70);
        v11 = (struct s_145b94e70_36 *)local_70;
        sub_145b95220(v11->f0x30c_32, ((struct s_143c43cb0_1 *)(v11->f0x310_64)), (uint32_t)v9, ((void *)(v10)));
    }
    v12 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    v13 = VCALL(v12, 1)(v12);
    if (v13 == *(uint64_u *)&g_146dd5da0) {
        sub_144c94650(this, ((uint64_t)(v3)), (uint8_t)v5); return;
    }
    v14 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    v15 = VCALL(v14, 1)(v14);
    if (v15 == *(uint64_u *)&g_146dd5dc8) {
        sub_144c94650(this, ((uint64_t)(v3)), (uint8_t)v5); return;
    }
    v16 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    v17 = VCALL(v16, 1)(v16);
    if (v17 == *(uint64_u *)&g_146dd5e08) {
        sub_144c946c0(this, v3, ((struct s_144c946c0_2 *)(v2)), (uint8_t)v5); return;
    }
    v18 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    v19 = VCALL(v18, 1)(v18);
    v20 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (__builtin_expect(!!(v19 != *(uint64_u *)&g_146dd5e68), 1)) {
        v21 = VCALL(v20, 1)(v20);
        if (__builtin_expect(!!(v21 == *(uint64_u *)&g_146dd5e28), 0)) {
            sub_144c94730(this, ((uint64_t)(v3)), ((struct s_1406af460_0 *)(v2)), (uint8_t)v5); return;
        }
        v22 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        v23 = VCALL(v22, 1)(v22);
        if (__builtin_expect(!!(v23 == *(uint64_u *)&g_146dd5e48), 0)) {
            sub_144c947b0(this, ((uint64_t)(v3)), ((struct s_1448911f0_0 *)(v2)), (uint8_t)v5); return;
        }
        v24 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        v25 = VCALL(v24, 1)(v24);
        if (__builtin_expect(!!(v25 != *(uint64_u *)&g_146dd5e88), 1)) {
            v26 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v27 = VCALL(v26, 1)(v26);
            if (((uint8_t)v5 | (v27 == *(uint64_u *)&g_146dd5ea8)) != 0) {
                return;
            }
            v28 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v29 = VCALL(v28, 1)(v28);
            if (__builtin_expect(!!(v29 == *(uint64_u *)&g_146dd5ee8), 0)) {
                sub_144c94880(((struct s_140014c20_0 *)(*(uint64_u *)(this->f0x8_64 + 56))), v3, ((struct s_1448911f0_0 *)(v2))); return;
            }
            v30 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v31 = VCALL(v30, 1)(v30);
            if (v31 != *(uint64_u *)&g_146dd5ec8) {
                return;
            }
            sub_144c948c0(this, ((uint64_t)(v3)), ((struct s_1448911f0_0 *)(v2))); return;
        }
        if (v6) {
            return;
        }
        sub_141d8e300(((struct s_140004ce0_1 *)(local_68)));
        v33 = *(uint32_u *)&local_68[8];
        v32 = *(ptr_u *)local_68;
        local_88 = (uint64_t)v2;
        local_90 = (uint64_t)v3;
        local_80 = 0;
        local_98 = 0;
    } else {
        v32 = (void *)v20->f0x10_64;
        v33 = v20->f0xc_32;
        local_80 = v5;
        local_88 = (uint64_t)v2;
        local_90 = (uint64_t)v3;
        local_98 = 1;
    }
    sub_141daa150(this, a2, v32, v33, local_98, local_90, local_88, local_80);
    return;
}

int32_t sub_145b95220(uint32_t a1, struct s_145b95220_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_145b95220_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 1512;
    while (a2->f0x0_32 != a3) {
        if (v1 == 1512) {
            return 0;
        }
        a2 = ((struct s_143c43cb0_1 *)(((char *)((void *)a2)) + 1512));
        v1 = v1 - 1512;
    }
    v2 = a2->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_145b95220_32 *)a2->f0x10_64;
    v4 = (uint64_t)v2 * 744;
    while (v3->f0x0_64 != (uint64_t)a4) {
        if (v4 == 744) {
            return 0;
        }
        v3 = ((struct s_141ad8510_0 *)(((char *)((void *)v3)) + 744));
        v4 = v4 - 744;
    }
    if (v3->f0x2e5_8 == 0) {
        return sub_145b95280(v3);
    }
    return 0;
}

int32_t sub_145b95280(struct s_145b95280_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3;
    struct s_1427783c0_0 *v2;
    uint64_t v4;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x2e4_8 != 0) {
        return v1;
    }
    if (a1->f0x2e5_8 == 0) {
        v2 = (struct s_1427783c0_0 *)sub_1450fb340(*(uint32_u *)(a1->f0x0_64 + 272));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = a1->f0x2e0_32;
            if ((uint16_t)v3 != 0xffff) {
                *(v256_u *)local_38 = v256(0, 0, 0, 0);
                *(v256_u *)local_58 = v256(0, 0, 0, 0);
                v4 = sub_1427782f0(v2, v3, local_58, ((struct s_140007b80_0 *)(local_38)));
                a1->f0x2e4_8 = v4;
                v1 = v4;
            }
            return v1;
        }
    }
    return 0;
}
