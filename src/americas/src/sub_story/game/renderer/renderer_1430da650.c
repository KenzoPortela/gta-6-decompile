#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ac6d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9f200.h"

int32_t sub_1430da650(struct s_1430da650_0 *a1, struct s_1430da650_1 *a2, float a3)
{
    uint64_t v1, v3, v15;
    int32_t v2;
    struct s_1430da650_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v21;
    float v16, v24, v26;
    struct s_1430da650_35 *v17;
    bool v20, v28;
    uint32_t v22, v23, v29;
    struct s_1430da650_36 *v25;
    struct s_1430da650_37 *v27;
    uint8_t local_1f0[68];
    uint8_t local_1a8[64];
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint8_t local_138[56];
    uint8_t local_100[56];

    if (a1->f0x78_16 == 0) {
        return 2;
    }
    sub_140817870(local_100);
    sub_140817890(a1, local_100, a2->f0xd8_64);
    sub_140817870(local_138);
    sub_140817a20(a1, local_138);
    if (a1->f0x78_16 != 0) {
        v1 = *(uint64_u *)(a1->f0x70_64 + 88);
    } else {
        v1 = 0;
    }
    sub_140819a70(local_1a8, a2->f0xd0_64, (void *)a2 + 192, local_100, v1, a2, a1->f0x80_32, a2->f0xf8_8);
    sub_140817c70((void *)a1 + 112, local_1f0, a2, local_1a8, local_100, local_138);
    v2 = *(uint32_u *)&local_1f0[64];
    a1->f0xc8_32 = v2;
    if (v2 != 0) {
        memcpy((void *)a1 + 136, local_1f0, (int64_t)v2 << 3);
    }
    v3 = sub_144fa1050(*(uint32_u *)(a2->f0xd0_64 + 156)) + 8;
    sub_1439ac6d0(*(uint64_u *)v3, 0x3ec3bb37, local_148);
    sub_1439ac6d0(*(uint64_u *)v3, 0xafce3373, local_158);
    v4 = (struct s_1430da650_33 *)a2->f0xd0_64;
    v5 = *(uint32_u *)local_148;
    v6 = *(uint32_u *)&local_148[4];
    v7 = *(uint32_u *)local_158;
    v8 = *(uint32_u *)&local_148[8];
    v9 = *(uint32_u *)&local_158[8];
    v10 = *(uint128_t *)local_1a8;
    v11 = *(uint128_t *)((void *)v4 + 64);
    v12 = *(uint128_t *)((void *)v4 + 80);
    v13 = *(uint128_t *)((void *)v4 + 96);
    v14 = *(uint32_u *)&local_158[4];
    v15 = sub_145a9fa30(v4->f0x9c_32);
    if ((int32_t)a1->f0xc8_32 < 1) {
        v16 = 3.4028235e38f;
    } else {
        v17 = (struct s_1430da650_35 *)a1->f0x88_64;
        if (v17 == NULL) {
            v16 = 3.4028235e38f;
        } else {
            v16 = v17->f0x50_f32;
        }
    }
    v18 = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v11, v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
    v19 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v11)));
    v20 = (uint32_t)v15 == 0;
    if (v20) {
        v21 = v18;
    } else {
        v21 = v19;
    }
    *(uint128_t *)local_1a8 = v_fadd32x4(v10, v21);
    if (v20) {
        v22 = 0xc0490fdb;
    } else {
        v22 = 0;
    }
    *(uint32_u *)&local_1a8[56] = v22;
    if (v20) {
        v23 = 0;
    } else {
        v23 = 0xc0490fdb;
    }
    *(uint32_u *)&local_1a8[60] = v23;
    *(uint32_u *)&local_1a8[52] = v23;
    sub_140817c70((void *)a1 + 112, local_1f0, a2, local_1a8, local_100, local_138);
    if (*(int32_u *)&local_1f0[64] < 1) {
        v24 = 3.4028235e38f;
    } else {
        v25 = *(ptr_u *)local_1f0;
        if (v25 == NULL) {
            v24 = 3.4028235e38f;
        } else {
            v24 = v25->f0x50_f32;
        }
    }
    if (!v20) {
        v19 = v18;
    }
    *(uint128_t *)local_1a8 = v_fadd32x4(v19, v10);
    *(uint32_u *)&local_1a8[56] = v23;
    *(uint32_u *)&local_1a8[60] = v22;
    *(uint32_u *)&local_1a8[52] = v22;
    sub_140817c70((void *)a1 + 112, local_1f0, a2, local_1a8, local_100, local_138);
    if (*(int32_u *)&local_1f0[64] < 1) {
        v26 = 3.4028235e38f;
    } else {
        v27 = *(ptr_u *)local_1f0;
        if (v27 == NULL) {
            v26 = 3.4028235e38f;
        } else {
            v26 = as_f32(v27->f0x50_32);
        }
    }
    v28 = !(a3 > v16);
    if (!v28) {
        if (a2->f0xe5_8 != 0) {
            return 0;
        }
    }
    if (v16 > v26) {
        if (a3 >= v26) {
            return 1;
        }
    }
    v29 = (uint32_t)v28 << 1;
    return !(v16 > v24) ? v29 : (!(a3 >= v24) ? v29 : 1);
}
