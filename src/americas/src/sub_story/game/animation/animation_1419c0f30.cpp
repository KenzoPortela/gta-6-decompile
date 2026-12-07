#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c0f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_1415a3df0.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void sub_1419c0f30(struct class_1466988f0 *a1)
{
    void *v1;
    struct s_1419c0f30_35 *v2;
    struct s_1419c0f30_36 *v3;
    struct s_1419c0f30_37 *v4;
    uint8_t v5;
    uint32_t v6, v24, v26;
    uint128_t v7, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19;
    struct class_14669edc0 *v13;
    float v15;
    struct class_1466978a0 *v20, *v23;
    struct s_14003bdc0_0 *v21;
    uint64_t v22;
    struct s_14003bdc0_0 *v25;
    uint8_t local_78[80];

    if (__builtin_expect(!!((uint8_t)sub_1419c1220(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0), 0)) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (struct s_1419c0f30_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v3 = (struct s_1419c0f30_36 *)v2->f0x90_64;
        if (v3->f0x6ed_8 != 0) {
            return;
        }
        v4 = (struct s_1419c0f30_37 *)a1->f0x20_64;
        v5 = v3->f0x6ee_8 & 4;
        if (v5 == 0) {
            v6 = 0x3dcccccd;
        } else {
            v6 = 0;
        }
        v7 = *(uint128_t *)(((char *)((void *)v3)) + 1696);
        v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 1712), v7);
        *(uint128_t *)&local_78[64] = v7;
        v9 = v_shuffle32x4(v8, *(uint128_u *)&local_78[64], 0, 1, 2, 7);
        *(ptr_u *)local_78 = ((char *)((void *)v4)) + 176;
        *(uint64_u *)&local_78[8] = 2;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint64_u *)&local_78[16] = 0x3e4ccccd3e99999a;
        *(uint32_u *)&local_78[24] = 0x3f800000;
        *(uint16_u *)&local_78[28] = 1;
        *(uint128_t *)&local_78[32] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        *(uint64_u *)&local_78[48] = 0x404000003f800000;
        *(uint32_u *)&local_78[56] = 0x3e99999a;
        *(uint16_u *)&local_78[60] = 257;
        v13 = (struct class_14669edc0 *)sub_1407f2880(304);
        if (__builtin_expect(!!(v13 != NULL), 1)) {
            ((struct class_14669edc0 *)(v13))->ctor(((struct s_1448ee9b0_1 *)(local_78)));
        }
        if (v5 != 0) {
            v14 = 0;
        } else {
            v15 = v3->f0x6e0_f32;
            if ((v3->f0x6ee_8 & 8) == 0) {
                v14 = (uint128_t)as_u32(v15);
            } else {
                v14 = (uint128_t)as_u32(v15 * v3->f0x6d8_f32);
            }
        }
        v13->f0x12d_8 = v4->f0xac_8;
        v16 = *(uint128_u *)(((char *)((void *)v4)) + 164);
        v17 = v4->f0xa8_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_fmax_x86_32x4(v_shuffle32x4(v16, v14, 0, 4, 2, 3), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v13->f0x120_32 = v19;
        v13->f0x124_64 = v_select32x4(v_fcmp_olt32x4(v19, v_shuffle32x4(v18, 0x4040000000000000, 0, 5, 6, 7)), v_shuffle32x4(v18, v19, 0, 5, 2, 3), v_shuffle32x4(v19, 0x40400000, 0, 4, 2, 3));
        v13->f0x12c_8 = (uint8_t)(v16 >> 72);
        v20 = (struct class_1466978a0 *)sub_1407f2880(48);
        if (v20 == NULL) {
            v21 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            v22 = 0xa60d1436;
            v23 = NULL;
        } else {
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v20))->ctor();
            v20->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
            v20->f0x18_32 = 0xb7f09ee6;
            v20->f0x20_64 = (uint64_t)v13;
            v20->f0x28_8 = 0;
            v21 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            v22 = 0xa60d1436;
            v23 = v20;
        }
        sub_14003bd80(v21, v22, ((struct class_14667eb80 *)(v23)));
        v24 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
        if (v24 == 1) {
            v20->vt->vf0_deleting_dtor(v20, 1);
        }
        v3->f0x6ed_8 = 1;
    } else if ((a1->f0x1f0_8 & 1) != 0) {
        v25 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_14003bd80(v25, 0xa60d1436, ((struct class_14667eb80 *)(a1->f0x1d0_64)));
        v26 = a1->f0x1f0_32;
        a1->f0x1f0_32 = v26 & 0xfffffffe;
        if (((uint8_t)v26 & 0x10) != 0) {
            sub_144ff7ca0(v25, 0x17f6b102);
            a1->f0x61_8 = 0;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
    }
    return;
}

int32_t sub_1419c1220(void *a1)
{
    struct s_1419c1220_33 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct s_1419c1220_33 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v2 = (void *)v1->f0x90_64;
    v3 = *(uint8_t *)(((char *)(v2)) + 1772);
    if (v3 != 255 && (*(uint8_t *)(((char *)(v2)) + 1774) & 2) == 0 && v3 != 3 && v3 != 5) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 1773) <= 1), 1)) {
            return 1;
        }
    }
    return 0;
}
