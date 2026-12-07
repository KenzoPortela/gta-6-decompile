#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/network/network_140686500.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385b0.h"
#include "americas/src/sub_story/game/control/control_140bbeae0.h"
#include "americas/src/sub_story/game/control/control_140bbecd0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_14121a990.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/audio/audio_141b138f0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/peds/peds_143809520.h"
#include "americas/src/sub_story/game/peds/peds_143809570.h"
#include "americas/src/sub_story/game/network/network_143ae6210.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6390.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/scene/scene_1452232e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/stats/stats_145897d70.h"

uint64_t sub_141219170(struct s_141219170_0 *a1, uint64_t a2)
{
    struct s_141219170_32 *v1;
    uint8_t local_21[1];

    v1 = (struct s_141219170_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_141219170_32 *)sub_144fbbe70(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_1412191d0(local_21, a1);
            v1 = (struct s_141219170_32 *)sub_1412192d0(((struct class_1465e3310 *)(v1)), ((void *)(a2)), local_21);
        }
    }
    return (uint64_t)v1;
}

void *sub_1412191d0(void *a1, struct s_1412191d0_1 *a2)
{
    uint8_t v1, v2, v3, v5, v6, v7, v8;
    uint32_t v4;

    if (a2 != NULL) {
        v1 = (*(uint8_t *)a1 & 0xfe) | ((uint8_t)(a2->f0x34_32 >> 20) & 1);
        *(uint8_t *)a1 = v1;
        v2 = (v1 & 0xfd) | ((uint8_t)(a2->f0x34_32 >> 20) & 2);
        *(uint8_t *)a1 = v2;
        v3 = (v2 & 0xfb) | (((a2->f0x34_32 & 0x280000) == 0x80000) << 2);
        *(uint8_t *)a1 = v3;
        v4 = a2->f0x34_32;
        v5 = (v3 & 0xf7) | ((((v4 & 0x280000) != 0x80000) & (uint8_t)v4) << 3);
        *(uint8_t *)a1 = v5;
        v6 = (v5 & 0xef) | ((a2->f0x34_8 << 3) & 0x10);
        *(uint8_t *)a1 = v6;
        v7 = (v6 & 0xdf) | ((uint8_t)(a2->f0x34_32 >> 18) & 0x20);
        *(uint8_t *)a1 = v7;
        v8 = (v7 & 0xbf) | ((uint8_t)(a2->f0x34_32 >> 18) & 0x40);
        *(uint8_t *)a1 = v8;
        *(uint8_t *)a1 = (v8 & 0x7f) | ((uint8_t)sub_141219290(a2->f0x105_8, a2->f0x106_8) << 7);
    }
    return a1;
}

int32_t sub_141219290(uint8_t a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_141219290_32 *v1;
    uint64_t v2;
    struct s_141219290_33 *v3;
    uint8_t v4;

    v1 = (struct s_141219290_32 *)sub_140686500(a1);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | v1->f0x13_8;
    } else {
        v2 = 0;
    }
    v3 = (struct s_141219290_33 *)sub_140686520(a2);
    if (v3 != NULL) {
        v4 = v3->f0x1c_8;
    } else {
        v4 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & v4);
}

uint64_t sub_1412192d0(struct class_1465e3310 *a1, void *a2, void *a3)
{
    uint64_t r15;
    struct s_1412192d0_32 *v1;
    uint8_t v2, v3, v4, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v24, v25, v26, v27,
        v28, v29;
    uint32_t v5, v16, v32, v34, v35;
    uint64_t v6, v9, v20, v31, v36;
    bool v22;
    struct s_1412192d0_37 *v23;
    void *v30, *v37;
    struct s_1412192d0_35 *v33;
    uint8_t local_52;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1412192d0_32 *)sub_145310cd0(a1->f0x8_64);
    local_50 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x7e_8;
    v4 = *(uint8_t *)a3;
    v3 = *(uint8_t *)a2;
    v5 = (r15 & 0xffffffffffffff00) | v4;
    local_48 = (uint64_t)a2;
    v6 = sub_1450879c0(v2);
    v7 = v3 >> 1;
    v8 = v4 >> 1;
    v9 = ((uint64_t)v5 & 0xffffffffffffff00) | v8;
    v10 = v4 & 2;
    v11 = v7 & 1;
    v12 = (uint8_t)((uint8_t)v6 == 0 ? 0 : (uint32_t)v8) | v4;
    v13 = v10 >> 1;
    v14 = ((uint8_t)((uint8_t)v6 != 0 ? (uint32_t)v7 : 0) | v3) ^ v12;
    v15 = v4 ^ v3;
    v16 = (r15 & 0xffffffffffffff00) | v15;
    if (__builtin_expect(!!(((v10 == 0) | (v11 == v13)) == 0), 0)) {
        v17 = a1->f0x80_8;
        if (__builtin_expect(!!(v17 != 0), 1)) {
            if (__builtin_expect(!!(v17 != 1), 0)) {
                sub_14153d8b0(((struct class_146528800 *)(a1)), 0, 0);
                v9 = __clobbered_rdx;
            } else if ((uint8_t)sub_14036d3f0(a1->f0x64_32) == 0) {
                sub_14121a990(((struct class_146528800 *)(a1)));
                v9 = __clobbered_rdx;
            }
        }
    }
    v18 = v14 & 1;
    v19 = v15 & 8;
    if (__builtin_expect(!!((v15 & 4) != 0), 0)) {
        sub_143ae86d0(a1->f0x8_64, (*(uint8_t *)a3 & 4) >> 2);
        v9 = __clobbered_rdx;
    }
    if ((v19 | v18) != 0) {
        v20 = sub_1450879c0(a1->f0x7e_8);
        v21 = *(uint8_t *)a3;
        if ((uint8_t)v20 != 0 || (v21 & 0xa) != 2 || (v12 & 1) != 0) {
            sub_141219720(a1, (v9 & 0xffffffffffffff00) | ((v21 & 8) >> 3), v12 & 1);
        }
    }
    v22 = v11 != v13;
    if (__builtin_expect(!!(v22), 1)) {
        v23 = (struct s_1412192d0_37 *)v1->f0x20_64;
        if (__builtin_expect(!!(v23 == NULL || (v23->f0x50_8 & 0x20) == 0), 1)) {
            v24 = ((v1->f0x31_8 & 0x40) | (v1->f0x36_8 & 2)) != 0;
            local_52 = v24;
        } else {
            local_52 = 1;
            v24 = 1;
        }
        v25 = *(uint8_t *)a3;
        v26 = a1->f0x7e_8;
        local_51 = v25;
        v27 = (v25 & 6) == 2;
        v28 = v27;
        if ((((uint8_t)sub_1450879c0(v26) | v27) & 1) == 0) {
            v28 = ((v25 & 8) >> 3) | v12;
        }
        v29 = v28 & 1;
        if (v24 != v29) {
            sub_141219920(a1->f0x8_64, v29);
        }
    } else if (((v15 & 0x1c) | v18) == 0) goto L_b6;
    if (__builtin_expect(!!((*(uint8_t *)a3 & 0x1e) != 24 || (v12 & 1) != 0), 1)) {
        sub_141219640(((struct class_146528800 *)(a1)));
    } else {
        sub_14153db10(((struct class_146528800 *)(a1)));
    }
L_b6:
    if (__builtin_expect(!!(v22 || ((v15 & 0xc) | v18) != 0), 1)) {
        a1->f0x65_8 = a1->f0x65_8 & 0xfe;
    }
    sub_1412195d0(a1, *(uint8_t *)a2, *(uint8_t *)a3);
    v30 = (void *)sub_144e3bfa0(v1);
    v1 = (struct s_1412192d0_32 *)sub_144e8f430(v30, *(uint32_u *)&g_149dc628c);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v31 = sub_141219620(*(uint32_u *)(a1->f0x40_64 + 52));
    *(uint8_t *)(((char *)((void *)v1)) + 18) = v31;
    v32 = *(uint32_u *)(((char *)((void *)v1)) + 8);
    if (v32 == 0x1ffff) {
        return v31;
    }
    v33 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v34 = v32 & 0x1ffff;
    v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
    if ((~v35 & v33->f0x30_32) != 0) {
        return v31;
    }
    if ((v35 & 0x7fe0000) != (v32 & 0xfffe0000)) {
        v1 = (struct s_1412192d0_32 *)v31;
    } else {
        v36 = v33->f0x0_64;
        if (v36 == 0) {
            v1 = (struct s_1412192d0_32 *)v31;
        } else {
            v37 = (void *)sub_144e3bfa0(((void *)(v36 + v34 * v33->f0x8_32)));
            v1 = (struct s_1412192d0_32 *)sub_144e8f430(v37, *(uint32_u *)&g_149dc628c);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                *(uint8_t *)(((char *)((void *)v1)) + 18) = v31;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1412195d0(struct s_1412195d0_0 *a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(((a3 < 224) | (a2 > 223)) == 0), 0)) {
        if ((a1->f0x97_8 & 0x10) == 0) {
            sub_141219a20(*(uint64_u *)(a1->f0x40_64 + 16));
            a1->f0x97_8 = a1->f0x97_8 | 0x10;
        }
    }
    return;
}

int32_t sub_141219620(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!((a1 >> 21) & 1), 0)) {
        v1 = 0;
    } else if ((a1 & 0x6000) == 0) {
        v1 = (uint32_t)(uint16_t)a1 >> 15;
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_141219640(struct s_141219640_0 *a1)
{
    struct s_141219640_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_141219640_34 *v5;
    struct s_141219640_33 *v7;
    uint32_t local_2c;
    uint8_t local_28[32];

    for (;;) {
        v1 = (struct s_141219640_32 *)a1->f0x40_64;
        v2 = v1->f0x18_64;
        if (v2 == 0 || v2 >= v1->f0x10_64) {
            sub_141b138f0(a1, 0, 0);
            sub_143ae6210(a1);
            v3 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
            if (v3 == 0) {
                v4 = 0x1ffff;
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            local_2c = v4;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_143ae6390;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_28)));
            break;
        }
        v7 = (struct s_141219640_33 *)sub_140c82270(v2);
        if (v7 == NULL) break;
        a1 = (struct s_141219640_0 *)sub_144fbbe70(v7->f0x9c_32);
        if (a1 == NULL) break;
    }
    return;
}

void sub_141219720(struct class_1465e3310 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v5, v7;
    void *v2;
    uint8_t v3;
    uint128_t v4;
    uint32_t v6;

    v1 = (uint32_t)a2;
    if (__builtin_expect(!!((((uint8_t)a2 ^ 1) | a3) == 1), 0)) {
        v2 = (void *)sub_144fbe030(a1->f0x7e_8);
        v3 = (uint8_t)a2 | a3;
        if (v3 != 0) {
            v1 = (v1 & 0xffffffffffffff00) | v3;
            goto L_b5;
        }
    } else {
        ((struct class_1465e3310 *)(a1))->vf18();
        v2 = (void *)sub_144fbe030(a1->f0x7e_8);
        if ((uint8_t)a2 != 0) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v4);
            if (0.0f > as_f32((uint32_t)v4)) {
                v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (0.005f > as_f32((uint32_t)v4)) goto L_b5;
            if (v2 != NULL) {
                v5 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
                VCALL(v2, 11)(v2, v5, a1, 0);
            }
            sub_143ae8800(a1); return;
        }
    }
    v6 = 0;
    goto L_b7;
L_b5:
    v6 = (v1 & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
        if (a1->f0x80_8 != 0) {
            a1->f0x80_8 = 0;
        }
    }
L_b7:
    if (v2 == NULL) {
        return;
    }
    v7 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    VCALL(v2, 11)(v2, v7, a1, v6); return;
}

void class_1465e3310::vf18()
{
    this->f0x90_8 = 0;
    return;
}

uint64_t sub_141219840(uint64_t a1, struct s_144e258f0_0 *a2, struct s_141219850_1 *a3, uint8_t a4)
{
    return sub_141219850(a2, a3, a4);
}

uint64_t sub_141219850(struct s_144e258f0_0 *a1, struct s_141219850_1 *a2, uint8_t a3)
{
    struct s_144e25a70_0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_144e25a70_0 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_145218f00(a2->f0x8_64, *(uint8_t *)(a2->f0x40_64 + 60));
    if (v2 == 0) {
        return v2;
    }
    v3 = *(uint8_t *)(a2->f0x40_64 + 60);
    v4 = v3 != 255 ? (uint32_t)v3 : 0xffffffff;
    if (a3 == 0) {
        sub_141219910(v1, v4, 1);
    } else {
        sub_1412198d0(v1, v4, __noarg);
    }
    return sub_1412198f0(((struct s_140188910_0 *)(a2)), a3);
}

void sub_1412198d0(struct s_144e25a70_0 *a1, int32_t a2, uint64_t a3)
{
    sub_1412198e0(a1, (uint32_t)a2, (a3 & 0xffffffffffffff00) | 1, 1); return;
}

void sub_1412198e0(struct s_144e25a70_0 *a1, int32_t a2, uint64_t a3, uint8_t a4)
{
    if (a1 == NULL) {
        return;
    }
    sub_140488e90(a1, (uint32_t)a2, (a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1), a4); return;
}

int32_t sub_1412198f0(struct s_1412198f0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)a2 << 12;
    a1->f0x64_32 = (a1->f0x64_32 & 0xffffefff) | v1;
    return v1;
}

void sub_141219910(struct s_144e25a70_0 *a1, int32_t a2, uint8_t a3)
{
    sub_1412198e0(a1, (uint32_t)a2, 0, a3); return;
}

uint64_t sub_141219920(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141219920_32 *v3;
    uint8_t local_30[5];
    uint8_t local_28[32];

    v1 = ((uint64_t)(sub_145310cd0(a1)));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)local_30 = v2;
    *(ptr_u *)local_28 = local_30;
    *(uint8_t *)&local_30[4] = a2;
    *(ptr_u *)&local_28[8] = (void *)sub_143ae8760;
    *(ptr_u *)&local_28[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
}

uint64_t sub_1412199b0(uint64_t a1, struct s_144e258f0_0 *a2, struct s_1412199b0_2 *a3, uint8_t a4)
{
    struct s_1412199b0_32 *v1;
    uint16_t v2, v4;
    uint8_t v3;
    uint128_t v5;

    v1 = (struct s_1412199b0_32 *)a3->f0x40_64;
    v2 = v1->f0x20_16;
    if (v2 != 10) {
        v3 = (v2 != 6) | a4;
    } else {
        v3 = a4;
    }
    if (v3 != 0) {
        return sub_141219850(a2, a3, a4);
    }
    v4 = v1->f0xea_16;
    __unknown("unlifted vcvtph2ps",   v4,   &v5);
    if (0.0f > as_f32((uint32_t)v5)) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v5)) {
        return v4;
    }
    return sub_141219850(a2, a3, a4);
}

void sub_141219a20(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    sub_141219a30(a1, 1); return;
}

void sub_141219a30(uint64_t a1, uint8_t a2)
{
    struct class_1462e68f0 *v1;
    uint32_t v2, v6;
    uint64_t v3, v12, v14, v15, v17, v18, v19, v20, v21, v22;
    struct s_141219a30_32 *v4;
    uint16_t v5, v10;
    bool v7, v8;
    void *v9, *v11, *v13, *v16;
    uint128_t local_b8;
    uint8_t local_a8[116];

    v1 = (struct class_1462e68f0 *)sub_140bbecd0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140bbed00(((struct s_140bbed00_0 *)(local_a8)));
    class_1462e68f0__vf65(v1, &local_b8);
    *(uint128_t *)local_a8 = local_b8;
    *(uint32_u *)&local_a8[16] = 0x41a00000;
    *(uint8_t *)&local_a8[58] = *(uint8_t *)&local_a8[58] | 0x20;
    *(uint32_u *)&local_a8[88] = 0x3fff;
    sub_14513b900(((struct s_14513b900_0 *)(local_a8)));
    v2 = *(uint32_u *)&local_a8[112];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 != 0xffff && (uint32_t)v3 <= 4799) {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
        if (v4 != NULL) {
            v5 = v4->f0x8_16;
            v6 = v2 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 < v5 && (v7 | v8) != 0) {
                v9 = (void *)v4->f0x0_64;
                if (v9 != NULL) {
                    sub_141219bf0(a1, ((struct s_14006a390_1 *)(((char *)(v9)) + (uint64_t)v6 * 52)), a2);
                    return;
                }
            }
        }
    }
    v10 = *(uint16_u *)&g_14a1e8718;
    v11 = *(ptr_u *)&g_14a1e8710;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v12 = (uint64_t)v10 << 3;
        v13 = ((char *)(v11)) + v12;
        if (v10 != 0) {
            v14 = v12 - 8;
            v15 = 0;
            for (;;) {
                v16 = ((char *)(v11)) + v15;
                if (*(uint64_u *)v16 == a1) break;
                v15 = v15 + 8;
                if (__builtin_expect(!!(v12 == v15), 1)) {
                    v11 = v13;
                    sub_143809520(v11, v13);
                    return;
                }
            }
            if (v14 == v15) {
                v11 = v16;
                sub_143809520(v11, v13);
                return;
            }
            v17 = v15 + 8;
            do {
                v18 = *(uint64_u *)(((char *)(v11)) + v17);
                if (v18 != a1) {
                    *(uint64_u *)v16 = v18;
                    v16 = ((char *)(v16)) + 8;
                }
                v17 = v17 + 8;
            } while (v12 != v17);
            v11 = v16;
        }
        sub_143809520(v11, v13);
    } else {
        if (v10 != 0) {
            v19 = (uint64_t)v10 << 3;
            v20 = 0;
            do {
                if (*(uint64_u *)(((char *)(v11)) + v20) == a1) {
                    return;
                }
                v20 = v20 + 8;
            } while (v19 != v20);
        }
        if (v10 == *(uint16_u *)&g_14a1e871a) {
            sub_14121a750((uint64_t)v10 + 16, v10);
            v21 = *(uint16_u *)&g_14a1e8718;
            v11 = *(ptr_u *)&g_14a1e8710;
            v22 = v21;
        } else {
            v21 = v10;
            v22 = v10;
        }
        *(uint16_u *)&g_14a1e8718 = (uint32_t)v21 + 1;
        *(uint64_u *)(((char *)(v11)) + (v22 << 3)) = a1;
    }
    return;
}

int8_t sub_141219bf0(uint64_t a1, struct s_141219bf0_1 *a2, uint8_t a3)
{
    struct s_1451b5e10_3 *r13;
    struct class_1462e6510 *v1;
    int8_t v2, v4, v5, v8, v16, v17, v19, v32, v36, v72, v83, v84, v110, v117;
    uint32_t v3, v6, v7, v11, v15, v20, v34, v35, v38, v39, v40, v41, v42, v45, v46, v49, v51, v52, v53,
        v54, v56, v66, v67, v69, v73, v74, v75, v78, v82, v108, v109, v112, v114, v118;
    void *v9, *v18, *v43, *v47, *v50, *v55, *v68, *v76, *v85, *v86, *v87, *v113;
    uint64_t v10, v12, v24, v37, v57, v58, v59, v70, v71, v77, v79, v91, v111, v115, v116;
    struct s_141219bf0_33 *v13;
    uint16_t v14, v33, v81, v107;
    uint128_t v21, v22, v23, v25, v26, v27, v28, v29, v30, v44, v48, v60, v61, v62, v63, v64, v65, v88,
        v89, v90, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    float v31, v96, v106;
    struct s_141219bf0_35 *v80;
    uint8_t local_21d;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    local_21d = a3;
    *(uint64_u *)&local_1f8[24] = a1;
    v1 = (struct class_1462e6510 *)sub_140bbecd0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14a1e8704;
        *(uint32_u *)&local_218[28] = v3;
        v4 = a2->f0x2c_8;
        v5 = v4;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            v6 = *(uint32_u *)&local_218[28];
            return *(uint32_u *)&g_14a1e8704 > v6;
        }
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)&g_14a9e88c0;
            v10 = *(uint64_u *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v7) << 5);
            v11 = *(uint32_u *)(v10 + 4);
            v12 = (uint64_t)v11 & 0xffff;
            if (v12 == 0xffff || (uint32_t)v12 > 4799) goto continue_b37;
            v13 = ((struct s_141219bf0_33 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 3) + 3120)));
            if (v13 == NULL) goto continue_b37;
            v14 = v13->f0x8_16;
            v15 = v11 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14 || (v16 | v17) == 0) goto continue_b37;
            r13 = (struct s_1451b5e10_3 *)v13->f0x0_64;
            if (r13 == NULL) goto continue_b37;
            r13 = ((struct s_14006a390_1 *)(((char *)((void *)r13)) + (uint64_t)v15 * 52));
            sub_1451b5e10(v9, local_1f8, a2, r13, 0);
            v18 = (void *)(v10 + 27);
            v19 = *(uint8_t *)v18;
            if (v19 == 0) {
            } else {
                v20 = v19 * (uint32_t)*(uint8_t *)(v10 + 26);
                if (__builtin_expect(!!(v20 != 0), 0)) {
                } else {
                    v21 = *(uint32_u *)local_1f8;
                    v22 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_1f8, 0, 1, 5, 6);
                    v23 = v_shuffle32x4(v22, v22, 2, 0, 7, 5);
                    v24 = 0;
                    for (;;) {
                        class_1462e68f0__vf71((struct class_1462e68f0 *)v1, local_1b8);
                        v25 = *(uint128_u *)a2;
                        v26 = *(uint128_t *)local_1b8;
                        v27 = *(uint128_t *)&local_1b8[16];
                        v28 = (uint128_t)as_u32((float)(int32_t)v24 * *(float_u *)(v10 + 8));
                        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                        v30 = v_fmuladd32x4(v23, v29, *(uint128_u *)r13);
                        *(uint128_t *)local_1d8 = 0;
                        local_118 = v26;
                        local_108 = v_fmuladd32x4(v23, v29, v25);
                        local_148 = v27;
                        local_158 = v30;
                        if (__builtin_expect(!!((uint8_t)sub_1452232e0(local_1d8, local_1c8, ((struct s_140005030_32 *)(&local_118)), &local_148, ((uint64_t)(&local_108)), ((uint64_t)(&local_158))) != 0), 1)) {
                            v31 = *(float_u *)local_1d8;
                            if (__builtin_expect(!!(v31 >= -0.1f && 1.1f >= v31), 1)) {
                                v32 = v24 + 8;
                                if (!(v32 > 15)) {
                                    v33 = a2->f0x14_16;
                                    if (v33 > 4799) {
                                        local_21c = 0;
                                    } else {
                                        v34 = (int16_t)a2->f0x26_16 + v7;
                                        if (v34 > 8191) {
                                            local_21c = 0;
                                        } else {
                                            v35 = ((uint32_t)v33 << 19) | (uint32_t)((v34 << 5) + ((uint64_t)v32 << 1) + 1);
                                            v36 = local_21d;
                                            local_21c = v35;
                                            if (v36 == 0) {
                                                v37 = sub_145899180(v35);
                                            if (__builtin_expect(!!(v36 == 0), 0)) {
                                                    v8 = v35;
                                                } else {
                                                    sub_143809570((uint32_t)v37);
                                                    v8 = v35;
                                                }
                                            } else {
                                                v38 = *(uint32_u *)&g_14a1e8700;
                                                if (__builtin_expect(!!(v38 != 0 && ((uint8_t)v35 & 1) != 0), 0)) {
                                                    v39 = v38 - 1;
                                                    v40 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                                                    v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                                                    v42 = (v41 >> 16) ^ v41;
                                                    v43 = *(ptr_u *)&g_14a1e8708;
                                                    v44 = (uint8_t)v42 & 0x7f;
                                                    v45 = v42 >> 7;
                                                    for (;;) {
                                                        v46 = v45 & v39;
                                                        v47 = ((char *)(v43)) + (uint64_t)v46 * 272;
                                                        v48 = *(uint128_t *)v47;
                                                        v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (__builtin_expect(!!(v49 != 0), 0)) {
                                                            v50 = ((char *)(v47)) + 16;
                                                            v51 = (uint16_t)v49;
                                                            do {
                                                                v52 = ctz32(v51);
                                                                v53 = *(uint32_u *)(((char *)(v50)) + (v52 << 4));
                                                                if (v53 != v35 || (v53 & 1) == 0) goto continue_14121a48d;
                                                                if ((v52 | (v46 << 4)) == -1) goto break_b21;
                                                                sub_14121a520(((struct s_1400155c0_1 *)(local_218)), &local_21c);
                                                                v54 = *(uint32_u *)&local_218[12];
                                                                v56 = v54 & 0xf;
                                                                v55 = *(ptr_u *)local_218;
                                                                v57 = v54 >> 4;
                                                                if (*(uint8_t *)&local_218[16] == 1) {
                                                                    v58 = (v56 << 4) + (v57 * 272 + (uint64_t)v55);
                                                                    *(uint32_u *)(v58 + 16) = v35;
                                                                    *(uint64_u *)(v58 + 24) = 0;
                                                                }
                                                                v59 = sub_140bbecd0(*(uint64_u *)(((char *)(v55)) + v57 * 272 + (v56 << 4) + 24));
                                                                if (v59 == 0) goto break_b21;
                                                                local_168 = *(uint128_t *)(v59 + 112);
                                                                sub_144dc3790(&local_168, local_218);
                                                                v60 = v_fsub32x4(*(uint128_t *)local_218, v25);
                                                                local_178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                                                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                                                sub_144dc3790(&local_178, local_218);
                                                                v63 = v_fsub32x4(*(uint128_t *)local_218, v25);
                                                                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) goto break_b21;
                                                                v8 = v35;
                                                                goto L_b24;
                                                            continue_14121a48d:
                                                                v66 = (v51 - 1) & v51;
                                                                v51 = v66;
                                                            } while (v51 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                                                        v45 = v46 + 1;
                                                    }
                                                }
                                            break_b21:
                                                sub_14121a520(((struct s_1400155c0_1 *)(local_218)), &local_21c);
                                                v67 = *(uint32_u *)&local_218[12];
                                                v69 = v67 & 0xf;
                                                v68 = *(ptr_u *)local_218;
                                                v70 = v67 >> 4;
                                                if (*(uint8_t *)&local_218[16] == 1) {
                                                    v71 = (v69 << 4) + (v70 * 272 + (uint64_t)v68);
                                                    *(uint32_u *)(v71 + 16) = v35;
                                                    *(uint64_u *)(v71 + 24) = 0;
                                                }
                                                *(uint64_u *)(((char *)(v68)) + v70 * 272 + (v69 << 4) + 24) = *(uint64_u *)&local_1f8[24];
                                                v8 = v35;
                                            }
                                        }
                                    }
                                } else {
                                    local_21c = 0;
                                }
                            }
                        }
                    L_b24:
                        v72 = *(uint8_t *)v18;
                        v73 = (uint32_t)v24 + 1;
                        v8 = 1;
                        if (v73 >= v72) break;
                        v24 = v73;
                    }
                }
            }
            v5 = a2->f0x2c_8;
        continue_b37:
            v74 = v7 + 1;
            v7 = v74;
        } while (v7 < v5);
        if (__builtin_expect(!!(((v8 | (v5 == 0)) & 1) != 0), 1)) {
            v6 = *(uint32_u *)&local_218[28];
            return *(uint32_u *)&g_14a1e8704 > v6;
        }
        v75 = 0;
        do {
            v76 = *(ptr_u *)&g_14a9e88c0;
            v77 = *(uint64_u *)(*(uint64_u *)(((char *)(v76)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v75) << 5);
            v78 = *(uint32_u *)(v77 + 4);
            v79 = (uint64_t)v78 & 0xffff;
            if (v79 == 0xffff || (uint32_t)v79 > 4799) goto continue_b62;
            v80 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v76)) + (v79 << 3) + 3120)));
            if (v80 == NULL) goto continue_b62;
            v81 = v80->f0x8_16;
            v82 = v78 >> 16;
            v83 = v81 != 0;
            v84 = v80->f0x48_16 != 0;
            if (v82 >= v81 || (v83 | v84) == 0) goto continue_b62;
            v85 = (void *)v80->f0x0_64;
            if (v85 == NULL) goto continue_b62;
            v86 = ((char *)(v85)) + (uint64_t)v82 * 52;
            sub_1451b5e10(v76, local_1f8, a2, ((struct s_14006a390_1 *)(v86)), 0);
            v87 = (void *)(v77 + 27);
            if (__builtin_expect(!!(*(uint8_t *)v87 != 0), 0)) {
                v88 = *(uint32_u *)local_1f8;
                v89 = v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_1f8, 0, 1, 5, 6);
                v90 = v_shuffle32x4(v89, v89, 2, 0, 7, 5);
                v91 = 1;
                r13 = (struct s_1451b5e10_3 *)(((uint64_t)r13 & 0xffffffffffffff00) | 17);
                for (;;) {
                    v92 = (uint128_t)as_u32(((float)(int32_t)v91 + -0.5f) * *(float_u *)(v77 + 8));
                    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                    v94 = v_fmuladd32x4(v90, v93, *(uint128_u *)a2);
                    v95 = v_fmuladd32x4(v90, v93, *(uint128_u *)v86);
                    class_1462e6510__vf70(v1, local_1b8);
                    v96 = *(float_u *)&local_1b8[16] - *(float_u *)local_1b8;
                    class_1462e68f0__vf65((struct class_1462e68f0 *)v1, local_1d8);
                    v97 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    *(uint128_t *)local_1c8 = 0;
                    local_128 = v94;
                    v98 = (uint128_t)as_u32(v96 * 0.5f);
                    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
                    v100 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = rsqrtps(v102);
                    v104 = *(uint128_t *)local_1d8;
                    v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v97);
                    local_138 = v_fmuladd32x4(v_fneg32x4(v105), v99, v104);
                    local_188 = v_fmuladd32x4(v105, v99, v104);
                    local_198 = v95;
                    if ((uint8_t)sub_1452232e0(local_1c8, local_f8, ((struct s_140005030_32 *)(&local_138)), &local_188, ((uint64_t)(&local_128)), ((uint64_t)(&local_198))) == 0) goto continue_b60;
                    v106 = *(float_u *)local_1c8;
                    if (!(v106 >= -0.1f) || !(1.1f >= v106)) goto continue_b60;
                    if ((uint8_t)(v91 + 7) <= 15) {
                        v107 = a2->f0x14_16;
                        if (v107 <= 4799) {
                            v108 = (int16_t)a2->f0x26_16 + v75;
                            if (v108 <= 8191) {
                                v109 = ((uint32_t)v107 << 19) | ((v108 << 5) | (uint8_t)(uint64_t)r13);
                                v110 = local_21d;
                                local_21c = v109;
                                if (__builtin_expect(!!(v110 == 0), 0)) {
                                    v111 = sub_145899180(v109);
                                    if ((uint32_t)v111 == -1) goto continue_b60;
                                    sub_143809570((uint32_t)v111);
                                    goto continue_b60;
                                }
                                sub_14121a520(((struct s_1400155c0_1 *)(local_218)), &local_21c);
                                v112 = *(uint32_u *)&local_218[12];
                                v114 = v112 & 0xf;
                                v113 = *(ptr_u *)local_218;
                                v115 = v112 >> 4;
                                if (__builtin_expect(!!(*(uint8_t *)&local_218[16] == 1), 1)) {
                                    v116 = (v114 << 4) + (v115 * 272 + (uint64_t)v113);
                                    *(uint32_u *)(v116 + 16) = v109;
                                    *(uint64_u *)(v116 + 24) = 0;
                                }
                                *(uint64_u *)(((char *)(v113)) + v115 * 272 + (v114 << 4) + 24) = *(uint64_u *)&local_1f8[24];
                                goto continue_b60;
                            }
                        }
                    }
                    local_21c = 0;
                continue_b60:
                    v117 = *(uint8_t *)v87;
                    r13 = (struct s_1451b5e10_3 *)(((uint64_t)r13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(uint64_t)r13 + 2));
                    if (__builtin_expect(!!((uint32_t)v91 < v117), 1)) {
                        v91 = (uint32_t)(v91 + 1);
                    } else {
                        break;
                    }
                }
            }
            v5 = a2->f0x2c_8;
        continue_b62:
            v118 = v75 + 1;
            v75 = v118;
        } while (v75 < v5);
        v6 = *(uint32_u *)&local_218[28];
        v2 = *(uint32_u *)&g_14a1e8704 > v6;
    }
    return v2;
}

void sub_14121a520(struct s_14121a520_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v29,
        v30, v31, v33, v34, v35;
    void *v4, *v12, *v15, *v32;
    uint8_t v9;
    uint64_t v10, v11;
    uint128_t v13, v27, v28;

    for (;;) {
        v1 = *(uint32_u *)&g_14a1e8700;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v4 = *(ptr_u *)&g_14a1e8708;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = v1 - 1;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v8;
            if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
                for (;;) {
                    v11 = (uint32_t)v10;
                    v12 = ((char *)(v4)) + v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = ((char *)(v12)) + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            v18 = *(uint32_u *)(((char *)(v15)) + (v17 << 4));
                            if (((uint8_t)v18 & 1) == 0 || v18 != v3) goto continue_14121a6ed;
                            v19 = v1 << 4;
                            v20 = v17 | ((uint32_t)v10 << 4);
                            if (v20 == v19) {
                                v21 = v19;
                            } else {
                                v22 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                        v21 = v22;
                                        goto L_b16;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v19 != v22);
                                v21 = v19;
                            }
                        L_b16:
                            a1->f0x8_32 = v19;
                            a1->f0xc_32 = v21;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v4;
                            return;
                        continue_14121a6ed:
                            v24 = (v16 - 1) & v16;
                            v16 = v24;
                        } while (v16 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                    v10 = ((uint32_t)v10 + 1) & v8;
                }
            } else {
                v27 = *(uint128_t *)(((char *)(v4)) + v10 * 272);
                v26 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                v11 = v10;
                while (v26 == 0) {
                    v10 = ((uint32_t)v10 + 1) & v8;
                    v28 = *(uint128_t *)(((char *)(v4)) + v10 * 272);
                    v26 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    v11 = v10;
                }
            }
            v29 = *(uint32_u *)&g_14a1e8704;
            if (v29 != v1 * 1392 / 100) {
                v30 = ctz32(v26);
                *(uint8_t *)(((char *)(v4)) + v11 * 272 + v30) = v9;
                *(uint32_u *)&g_14a1e8704 = *(uint32_u *)&g_14a1e8704 + 1;
                v31 = ((uint32_t)v10 << 4) | v30;
                v33 = *(uint32_u *)&g_14a1e8700 << 4;
                v32 = *(ptr_u *)&g_14a1e8708;
                if (v31 == v33) {
                    v34 = v31;
                } else {
                    v34 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
                        v35 = v34 + 1;
                        if (__builtin_expect(!!(v33 == v35), 0)) {
                            v34 = v33;
                            break;
                        }
                        v34 = v35;
                    }
                }
                a1->f0x0_64 = (uint64_t)v32;
                a1->f0x8_32 = v33;
                a1->f0xc_32 = v34;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v29;
        }
        sub_14121a7f0(v2 << 1);
    }
    return;
}

void sub_14121a750(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v5;
    int64_t v2, v4, v6;

    v1 = *(ptr_u *)&g_14a1e8710;
    v2 = (uint64_t)a1 << 3;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 3;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = ((char *)(v3)) + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a1e871a = a1;
    *(ptr_u *)&g_14a1e8710 = v3;
    return;
}

void sub_14121a7f0(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21, v23;

    v1 = *(ptr_u *)&g_14a1e8708;
    v2 = *(uint32_u *)&g_14a1e8700;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1e8708 = v5;
    *(uint32_u *)&g_14a1e8700 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = *(ptr_u *)&g_14a1e8708;
            v13 = ((char *)(v9)) + (v10 << 4);
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)&g_14a1e8700 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = ((char *)(v12)) + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = ((char *)(v12)) + v19 * 272;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v20)) + v26) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v26 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
