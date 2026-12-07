#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ded0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/task/ai_142f539a0.h"
#include "americas/src/sub_story/game/task/ai_143c8d440.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/peds/peds_1454bf760.h"

int8_t sub_140d767e0(void)
{
    sub_140d767f0();
    return 1;
}

void sub_140d767f0(void)
{
    struct s_140d767f0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) == 1) {
            sub_140d76860(v6);
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_140d76860(struct s_140d76860_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v5;
    uint8_t v4, v9;
    uint16_t v6;
    struct s_140d76860_32 *v7, *v8;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x20_32;
    v3 = (uint16_t)v2 < 8 ? v2 : 8;
    if ((uint16_t)v2 == 0) {
        return;
    }
    v4 = a1->f0xb215_8;
    v5 = (uint16_t)v3;
    do {
        if ((uint16_t)v2 <= (uint16_t)v4) {
            a1->f0xb215_8 = 0;
            v4 = 0;
        }
        v6 = a1->f0x20_16;
        v7 = (struct s_140d76860_32 *)sub_1454382e0(a1->f0x18_64, v6, v4);
        if (v7 == NULL) goto continue_b7;
        v8 = (struct s_140d76860_32 *)VCALL(v7, 3)(v7, v6, v4);
        if ((uint8_t)(uint64_t)v8 == 0) {
            v7 = v8;
        } else {
            ((void (*)(FD_ANYARGS))sub_140d76910)(v7, a1, v1,   &v7);
        }
    continue_b7:
        v9 = a1->f0xb215_8 + 1;
        a1->f0xb215_8 = v9;
        v4 = v9;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}

void sub_140d76910(struct s_140d76970_0 *a1, struct s_140d76910_1 *a2, void *a3)
{
    uint128_t local_28;

    if ((a2->f0xb274_8 & 0x10) != 0) {
        sub_140d76a40(a1);
    }
    local_28 = *(uint128_t *)((void *)a2 + 0x2ad0);
    sub_140d76970(a1, &local_28);
    sub_1454bf760(a1, a2, a3); return;
}

void sub_140d76970(struct s_140d76970_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_140d76970_32 *v2;
    void *v5;
    uint128_t v6, v7, v9;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = *(uint128_t *)a2;
                local_48 = *(uint128_t *)(v5 + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_48, &local_38);
                v7 = v_fsub32x4(v6, local_38);
                v8 = *(float_u *)&g_149e44958;
                v9 = v_fmul32x4(v7, v7);
                a1->f0x340_16 = (a1->f0x340_32 & 0xfffffffb) + ((uint64_t)(v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) << 2);
            }
        }
    }
    return;
}

void sub_140d76a40(struct s_140d76a40_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140d76a40_32 *v2;
    void *v5, *v6;
    struct s_140d76a40_33 *v7;

    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_140d76a40_33 *)sub_144dd7540(*(uint32_u *)(v6 + 156));
    if (v7 != NULL) {
        if ((v7->f0x10_8 & 0x20) != 0 && v7->f0x898_64 != 0) {
            a1->f0x344_8 = 0;
            return;
        }
    }
    a1->f0x344_8 = (uint8_t)sub_140d76ee0(v6);
    return;
}

uint64_t sub_140d76ae0(struct s_140d76ae0_0 *a1, uint32_t a2, struct s_140d76ae0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140d76ae0_32 *v1;
    struct s_140d76fe0_1 *v2;
    uint32_t v3, v13, v30;
    uint64_t v4, v20, v21, v22, v23, v25, v26, v27, v32;
    uint128_t v5, v7, v8, v9, v10, v18, v19;
    float v6;
    struct s_140d76ae0_36 *v11;
    struct s_140d76ae0_37 *v12;
    struct s_140d76ae0_33 *v14, *v15;
    uint8_t v16;
    bool v17, v24, v28;
    struct s_140d76ae0_34 *v29;
    void *v31, *v34;
    struct s_140d76ae0_35 *v33;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 > 17) {
    L_b14:
        return 0;
    }
    v1 = (struct s_140d76ae0_32 *)a6;
    v2 = (struct s_140d76fe0_1 *)a5;
    switch ((uint64_t)a2) {
    case 0:
        v3 = a1->f0x33c_32;
        local_68 = *(uint128_t *)((void *)v2 + 112);
        v4 = sub_140d76ea0(v3, a3, &local_68, v1);
        return v4;
    case 1:
        if ((uint8_t)sub_140d76fe0(a3, v2) == 0) {
            return 0;
        }
        local_48 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_48, local_78);
        v5 = *(uint128_t *)local_78;
        local_58 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_58, local_78);
        v6 = *(float_u *)&g_14a94b5d8;
        v7 = v_fsub32x4(*(uint128_t *)local_78, v5);
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint128_t)as_u32(v6 * v6);
        v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        v11 = (struct s_140d76ae0_36 *)sub_144da10f0(a3->f0x9c_32);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_140d76ae0_37 *)sub_140c592c0(v11->f0x650_64);
        if (v12 == NULL) {
            return 0;
        }
        v13 = (int32_t)(v12->f0xd0_32 << 7) >> 25;
        return ((uint64_t)v13 & 0xffffffffffffff00) | ((v13 == 6) | (v13 == 19));
    case 2:
        v14 = (struct s_140d76ae0_33 *)sub_144fa1860(a3->f0x9c_32);
        if (v14 == NULL) {
            v15 = v14;
            v16 = __clobbered_rcx;
            v17 = v14 == NULL;
            return ((uint64_t)v15 & 0xffffffffffffff00) | (!v17 & v16);
        }
        v18 = sub_140baa2c0((void *)v14 + 5912);
        v15 = (struct s_140d76ae0_33 *)((void * (*)(FD_ANYARGS))sub_140b162f0)(v14, 52,   &v19);
        v16 = as_f32((uint32_t)v18) > as_f32((uint32_t)v19);
        v17 = v14 == NULL;
        return ((uint64_t)v15 & 0xffffffffffffff00) | (!v17 & v16);
    case 3:
        local_38 = *(uint128_t *)a4;
        v4 = sub_142f539a0(a3, &local_38);
        return v4;
    case 4:
        return sub_14179e180(a3);
    case 5:
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0x340_8 & 4) >> 2);
    case 6:
        v14 = (struct s_140d76ae0_33 *)sub_144f3aef0(a3->f0x9c_32);
        if (v14 == NULL) {
            v15 = v14;
            v16 = __clobbered_rcx;
            v17 = v14 == NULL;
            return ((uint64_t)v15 & 0xffffffffffffff00) | (!v17 & v16);
        }
        v15 = (struct s_140d76ae0_33 *)sub_143c8d440(v14, *(uint32_u *)&g_14a94b4b4);
        v16 = (uint8_t)(uint64_t)v15 ^ 1;
        v17 = v14 == NULL;
        return ((uint64_t)v15 & 0xffffffffffffff00) | (!v17 & v16);
    case 7:
        if (v1 == NULL) {
            return 0;
        }
        v20 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x214_8;
        return (v20 & 0xffffffffffffff00) | (((uint8_t)v20 & 0x40) >> 6);
    case 8:
        v21 = sub_144f3aef0(a3->f0x9c_32);
        if (v21 == 0) {
            return 0;
        }
        v22 = sub_1450e52e0(v21 + 16, 93);
        v23 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v22, 93);
        v24 = (uint32_t)v23 <= *(uint32_u *)&g_14a94b4b8;
        return (v23 & 0xffffffffffffff00) | (uint8_t)v24;
    case 9:
        v25 = sub_144f3aef0(a3->f0x9c_32);
        if (v25 == 0) {
            return 0;
        }
        v26 = sub_1450e52e0(v25 + 16, 25);
        v23 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v26, 25);
        v24 = (uint32_t)v23 <= *(uint32_u *)&g_14a94b4bc;
        return (v23 & 0xffffffffffffff00) | (uint8_t)v24;
    case 10:
        return sub_1406253c0(a3);
    case 11:
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0x340_8 & 0x10) >> 4);
    case 12:
        v27 = sub_144f3a220(a1->f0xe0_32);
        v28 = v27 == 0;
        return (v27 & 0xffffffffffffff00) | (uint8_t)!v28;
    case 13:
        return sub_140d76e90(a3, v2, v1);
    case 14:
        v15 = (struct s_140d76ae0_33 *)sub_144dd7540(a3->f0x9c_32);
        if (v15 == NULL) {
            return 0;
        }
        v17 = v15->f0x898_64 == 0;
        v16 = v15->f0x10_8 >> 5;
        return ((uint64_t)v15 & 0xffffffffffffff00) | (!v17 & v16);
    case 15:
        v29 = (struct s_140d76ae0_34 *)sub_144e59150(a3->f0x9c_32);
        v30 = v29->f0xdc_32;
        v31 = (void *)v29 + 224;
        v32 = (uint64_t)v30 << 2;
        v27 = (uint64_t)v29 + v32 + 224;
        if (v30 == 0) {
            v28 = (uint64_t)v31 == v27;
            return (v27 & 0xffffffffffffff00) | (uint8_t)!v28;
        }
        do {
            if (*(uint32_u *)v31 == 0xe704e412) {
                v28 = (uint64_t)v31 == v27;
                return (v27 & 0xffffffffffffff00) | (uint8_t)!v28;
            }
            v31 = v31 + 4;
            v32 = v32 - 4;
        } while (v32 != 0);
        v31 = (void *)v27;
        v28 = (uint64_t)v31 == v27;
        return (v27 & 0xffffffffffffff00) | (uint8_t)!v28;
    case 16:
        v33 = (struct s_140d76ae0_35 *)sub_144fa1860(a3->f0x9c_32);
        if (v33 == NULL) {
            return 0;
        }
        v20 = ((uint64_t)v33 & 0xffffffffffffff00) | v33->f0xe58_8;
        return (v20 & 0xffffffffffffff00) | (((uint8_t)v20 & 0x40) >> 6);
    case 17:
        v34 = (void *)sub_145009180(a3->f0x9c_32);
        if (v34 == NULL) goto L_b14;
        *(uint32_u *)local_78 = 0x93a4dce3;
        v4 = VCALL(v34, 13)(v34, local_78, 0);
        return v4;
    default:
        __unreachable();
    }
}

int8_t sub_140d76e90(struct s_140f8ea80_0 *a1, struct s_140f8ea80_1 *a2, struct s_140f8ea80_2 *a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140f8ea80(a1, a2, a3) ^ 1;
    return v1;
}

uint64_t sub_140d76ea0(uint32_t a1, struct s_140f8e9a0_0 *a2, void *a3, struct s_140f8e9a0_2 *a4)
{
    uint64_t v1;
    uint128_t local_18;

    if ((a1 & 0x2400) != 0) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        v1 = sub_140f8e9a0(a2, &local_18, a4);
    }
    return v1;
}

int32_t sub_140d76ee0(void *a1)
{
    uint16_t v1;
    uint64_t v2, v5, v7;
    struct s_140d76ee0_32 *v3, *v6;
    uint32_t v4, v9;
    void *v8;
    uint32_t local_134;
    uint8_t local_130[55];
    uint8_t local_f8[206];

    *(ptr_u *)local_130 = a1;
    *(uint128_u *)&local_130[8] = 0;
    *(uint64_u *)&local_130[24] = 0;
    *(uint64_u *)&local_130[32] = 0x323252b0ffffffff;
    *(uint64_u *)&local_130[45] = 0;
    *(uint64_u *)&local_130[40] = 0;
    *(uint16_u *)&local_130[53] = 1;
    *(uint8_t *)&local_130[49] = 1;
    sub_1424af720(&local_134, local_130);
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab72eb8;
        v4 = local_134;
        v5 = v1;
        v6 = v3;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= v4 ? v7 : ~v7 + v5;
            v6 = (struct s_140d76ee0_32 *)(v9 < v4 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v1 << 4) || v6->f0x0_32 != v4) {
            v2 = 0;
        } else {
            v2 = v6->f0x8_64;
        }
    }
    sub_140a2ef30(local_f8, a1, v2);
    *(uint64_u *)&local_f8[152] = 0;
    *(uint8_t *)&local_f8[200] = 0;
    *(uint32_u *)&local_f8[192] = 11;
    *(uint16_u *)&local_f8[204] = 257;
    return sub_1418d5c10(local_f8);
}

int32_t sub_140d76fe0(void *a1, struct s_140d76fe0_1 *a2)
{
    struct s_140d76fe0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140d76fe0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x149c_32;
    if (v2 <= 2) {
        return 0;
    }
    if (v2 - 3 > 1) {
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0((void *)v1 + 5264, v1->f0x8_64 & 0xfffffffffffffff0, &local_a8, 0, 0)) < 3) {
            return 0;
        }
    }
    local_88 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_88, &local_a8);
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, &local_78);
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = v_shuffle32x4(v_fsub32x4(local_78, local_a8), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(rsqrtps(v7), v4), 0x3f800000);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3), 0, 0, 1, 6, 3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v13, rsqrtps(v16)), 0x3f800000), v8), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = *(uint32_u *)&g_14a94b5e0;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v21 = *(uint128_t *)(a1 + 80);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0, 0, 1, 6, 3);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v26, rsqrtps(v29)), 0x3f800000), v8), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        return ((uint64_t)&local_a8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return 0;
}
