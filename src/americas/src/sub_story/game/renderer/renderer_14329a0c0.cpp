#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_140f23ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"

struct class_1463dde30 *class_1463dde30::deleting_dtor(uint32_t a2)
{
    sub_14329ad00(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int32_t class_1463dde30__vf9(void)
{
    return 0x309a;
}

void class_1463dde30::vf11()
{
    this->f0x752_8 = 1;
    this->f0x12_16 = 1;
    return;
}

int8_t sub_14329a110(void *a1)
{
    void *v1, *v6;
    uint8_t v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(((char *)(a1)) + 16);
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v6 = *(ptr_u *)v5;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)(v6)) + 16);
    v9 = *(uint128_t *)(((char *)(v6)) + 32);
    v10 = *(uint128_t *)(((char *)(v6)) + 48);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    v11 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = (uint32_t)v11;
    v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10)));
    v14 = *(uint128_t *)(((char *)(v6)) + 1504);
    v15 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = *(uint128_t *)(((char *)(v6)) + 1472);
    v17 = (uint32_t)v15;
    v18 = *(uint128_t *)(((char *)(v6)) + 1488);
    v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v20 = v_fadd32x4(v19, v13);
    v21 = v_fsub32x4(v13, v19);
    v22 = (uint32_t)v21;
    v23 = (uint32_t)v20;
    return (v_fcmp_ugt32x4(0, v_fmuladd32x4(v16, v_select32x4(v_fcmp_olt32x4(v16, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_fmuladd32x4(v18, v_select32x4(v_fcmp_olt32x4(v18, 0), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_fmuladd32x4(v14, v_select32x4(v_fcmp_olt32x4(v14, 0), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 2, 2, 6, 6)), *(uint128_u *)(((char *)(v6)) + 1520))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_14329a300(struct s_14329a300_0 *a1)
{
    uint8_t v1, v20, v45;
    uint64_t v2, v11, v12, v13, v16, v17, v18, v21, v29, v30, v34, v37, v44;
    struct s_14329a300_35 *v3;
    struct s_14329a300_36 *v4;
    struct s_14329a300_37 *v5, *v8, *v10, *v15, *v24, *v28, *v31;
    struct s_14329a300_39 *v6;
    struct s_14329a300_40 *v7;
    uint16_t v9, v14, v26, v27;
    struct s_14329a300_47 *v19;
    struct s_14200e660_0 *v22;
    struct s_14329a300_50 *v23;
    struct s_14329a300_51 *v25;
    struct s_14329a300_54 *v32, *v33;
    void *v35, *v36, *v38, *v39, *v40, *v41, *v42, *v43, *v46;
    uint32_t local_70;
    uint16_t local_6c;
    uint8_t local_68[61];

    v1 = a1->f0x39b8_8;
    if (v1 == 0) {
        return;
    }
    if (*(uint64_u *)&g_148527c08 == 0) {
        return;
    }
    if (__builtin_expect(!!(v1 > 35), 0)) {
        a1->f0x39b8_8 = 35;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148527bc8));
    v4 = (struct s_14329a300_36 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_68[4] = v3->f0x1c_16;
        *(uint32_u *)local_68 = v3->f0x18_32;
        v5->f0x121a4_8 = 1;
        sub_144dbce00(v5, 0, v4, ((struct s_140037f30_1 *)(local_68)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148527bd0));
    v7 = (struct s_14329a300_40 *)v6->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_68[4] = v6->f0x1c_16;
        *(uint32_u *)local_68 = v6->f0x18_32;
        v8->f0x121a4_8 = 1;
        sub_144dbce00(v8, 0, v7, ((struct s_140037f30_1 *)(local_68)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_148527bf0;
    if (v9 != 0) {
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v11 = (uint32_t)v9 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148527bc8 + 8) + 40);
        v13 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_148527bf2;
    if (v14 != 0) {
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v16 = (uint32_t)v14 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148527bd0 + 8) + 40);
        v18 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v15, v14, 0);
            *(uint16_u *)(((char *)((void *)v15)) + (v16 << 1) + 0x6200) = 0;
        }
    }
    v19 = ((struct s_140003340_34 *)(*(ptr_u *)&g_148527c08));
    v19->f0x10_32 = ~v19->f0x10_32 & 1;
    *(uint128_u *)&local_68[12] = 0;
    v20 = a1->f0x39b8_8;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    v21 = *(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)v19->f0x10_32 << 3) + 24);
    if (v21 != 0) {
        *(uint64_u *)&local_68[48] = v21;
        *(uint32_u *)&local_68[56] = 0;
        *(uint8_t *)&local_68[60] = 2;
        if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_68))) != 0) {
            memcpy(((void *)(*(uint64_u *)local_68)), ((char *)((void *)a1)) + 0x34cc, (uint64_t)((uint32_t)v20 << 2) * 9);
            sub_144e8abe0(((struct s_140b96f50_2 *)(local_68)));
        }
    }
    v22 = ((struct s_14200e660_0 *)(*(ptr_u *)&g_148527c08));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200e660(v22, ((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d7aa80));
    v24 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    local_70 = v23->f0x12_32;
    local_6c = v23->f0x16_16;
    v25 = (struct s_14329a300_51 *)v23->f0x8_64;
    if (v25 != NULL && (uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v24->f0x121a4_8 = 1;
        v26 = local_6c;
        *(uint32_u *)local_68 = local_70;
        *(uint16_u *)&local_68[4] = v26;
        sub_144dbce00(v24, 1, v25, ((struct s_140037f30_1 *)(local_68)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_148527bf4;
    if (v27 != 0) {
        v28 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v29 = *(uint64_u *)&g_148d7aa80;
        v30 = (uint64_t)v28 + ((uint64_t)((uint32_t)v27 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v27 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v32 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148527be0));
    v33 = (struct s_14329a300_54 *)v31->f0x10_64;
    if (v33 != v32) {
        if (v32 == NULL || v33 == NULL) {
            v34 = 0x700002f0ff;
        } else {
            v35 = (void *)v33->f0xe8_64;
            v36 = (void *)v32->f0xe8_64;
            if (__builtin_expect(!!(((v36 == NULL) | (v35 == NULL)) != 0 || *(uint64_u *)v35 != *(uint64_u *)v36 || v32->f0x108_8 != v33->f0x108_8), 0)) {
                v37 = 4113;
            } else {
                v37 = 0;
            }
            v38 = (void *)v33->f0xf0_64;
            v39 = (void *)v32->f0xf0_64;
            if (((v39 == NULL) | (v38 == NULL)) != 0 || *(uint64_u *)v38 != *(uint64_u *)v39 || v32->f0x109_8 != v33->f0x109_8) {
                v37 = v37 | 0x2022;
            }
            v40 = (void *)v33->f0xf8_64;
            v41 = (void *)v32->f0xf8_64;
            if (((v41 == NULL) | (v40 == NULL)) != 0 || *(uint64_u *)v40 != *(uint64_u *)v41 || v32->f0x10a_8 != v33->f0x10a_8) {
                v37 = v37 | 0x4044;
            }
            v42 = (void *)v33->f0x100_64;
            v43 = (void *)v32->f0x100_64;
            if (__builtin_expect(!!(((v43 == NULL) | (v42 == NULL)) != 0), 0)) {
                v44 = v37 | 0x8088;
                v34 = v44 | 0x20000;
            } else {
                if (*(uint64_u *)v42 != *(uint64_u *)v43) {
                    v37 = v37 | 0x8088;
                } else if (v32->f0x10b_8 != v33->f0x10b_8) {
                    v37 = v37 | 0x8088;
                }
                v34 = v37 | 0x20000;
            }
        }
        v31->f0x10_64 = (uint64_t)v32;
        v31->f0x20_64 = v31->f0x20_64 | v34;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v45 = a1->f0x39b8_8;
    v31->f0x121a4_8 = 1;
    sub_140056a20(v31, v45, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v31->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v31) == 0) {
        return;
    }
    v46 = (void *)v31->f0x12198_64;
    while ((*(uint32_u *)v46 & 0xe000000) != 0x2000000) {
        sub_140037a50(v46, 0, 1);
    }
    sub_140056cb0(v31, __noarg, __noarg);
    return;
}

void sub_14329a8b0(struct s_14329a8b0_0 *a1)
{
    uint16_t v1, v2, v7, v13, v14;
    uint64_t v3, v5, v8, v16, v17, v22, v25, v32;
    struct s_14329a8b0_35 *v4, *v11, *v15, *v18;
    struct s_14329a8b0_36 *v6;
    struct s_14200e660_0 *v9;
    struct s_14329a8b0_39 *v10;
    struct s_14329a8b0_40 *v12;
    struct s_14329a8b0_43 *v19, *v21;
    uint32_t v20, v33;
    void *v23, *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v34;
    uint32_t local_90;
    uint16_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[61];

    v1 = a1->f0x49bc_16;
    if (v1 == 0) {
        return;
    }
    if (*(uint64_u *)&g_148527c10 == 0) {
        return;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_148527c18;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v2 != 0) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v5 = (uint32_t)v2 >> 2;
        sub_144da8e20(v4, v2, sub_144e3d460(v4, v2, local_88, 16));
        *(uint16_u *)(((char *)((void *)v4)) + (v5 << 1) + 0x70c0) = 0;
    }
    v6 = ((struct s_140003340_34 *)(*(ptr_u *)&g_148527c10));
    v6->f0x10_32 = ~v6->f0x10_32 & 1;
    *(uint128_u *)&local_78[12] = 0;
    v7 = a1->f0x49bc_16;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)&local_78[32] = 0;
    v8 = *(uint64_u *)(((char *)((void *)v6)) + ((uint64_t)v6->f0x10_32 << 3) + 24);
    if (v8 != 0) {
        *(uint64_u *)&local_78[48] = v8;
        *(uint32_u *)&local_78[56] = 0;
        *(uint8_t *)&local_78[60] = 2;
        if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_78))) != 0) {
            memcpy(((void *)(*(uint64_u *)local_78)), ((char *)((void *)a1)) + 0x39bc, (uint32_t)v7 << 3);
            sub_144e8abe0(((struct s_140b96f50_2 *)(local_78)));
        }
    }
    v9 = ((struct s_14200e660_0 *)(*(ptr_u *)&g_148527c10));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200e660(v9, ((struct s_140004430_0 *)(*(uint64_u *)v3)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d7aa80));
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    local_90 = v10->f0x12_32;
    local_8c = v10->f0x16_16;
    v12 = (struct s_14329a8b0_40 *)v10->f0x8_64;
    if (v12 != NULL && (uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11->f0x121a4_8 = 1;
        v13 = local_8c;
        *(uint32_u *)local_78 = local_90;
        *(uint16_u *)&local_78[4] = v13;
        sub_144dbce00(v11, 1, v12, ((struct s_140037f30_1 *)(local_78)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_148527bf4;
    if (v14 != 0) {
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v16 = *(uint64_u *)&g_148d7aa80;
        v17 = (uint64_t)v15 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148527be8));
    v20 = (uint32_t)v1 + 63;
    v21 = (struct s_14329a8b0_43 *)v18->f0x10_64;
    if (v21 != v19) {
        if (v19 == NULL || v21 == NULL) {
            v22 = 0x700002f0ff;
        } else {
            v23 = (void *)v21->f0xe8_64;
            v24 = (void *)v19->f0xe8_64;
            if (__builtin_expect(!!(((v24 == NULL) | (v23 == NULL)) != 0 || *(uint64_u *)v23 != *(uint64_u *)v24 || v19->f0x108_8 != v21->f0x108_8), 0)) {
                v25 = 4113;
            } else {
                v25 = 0;
            }
            v26 = (void *)v21->f0xf0_64;
            v27 = (void *)v19->f0xf0_64;
            if (((v27 == NULL) | (v26 == NULL)) != 0 || *(uint64_u *)v26 != *(uint64_u *)v27 || v19->f0x109_8 != v21->f0x109_8) {
                v25 = v25 | 0x2022;
            }
            v28 = (void *)v21->f0xf8_64;
            v29 = (void *)v19->f0xf8_64;
            if (((v29 == NULL) | (v28 == NULL)) != 0 || *(uint64_u *)v28 != *(uint64_u *)v29 || v19->f0x10a_8 != v21->f0x10a_8) {
                v25 = v25 | 0x4044;
            }
            v30 = (void *)v21->f0x100_64;
            v31 = (void *)v19->f0x100_64;
            if (__builtin_expect(!!(((v31 == NULL) | (v30 == NULL)) != 0), 0)) {
                v32 = v25 | 0x8088;
                v22 = v32 | 0x20000;
            } else {
                if (*(uint64_u *)v30 != *(uint64_u *)v31) {
                    v25 = v25 | 0x8088;
                } else if (v19->f0x10b_8 != v21->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v22 = v25 | 0x20000;
            }
        }
        v18->f0x10_64 = (uint64_t)v19;
        v18->f0x20_64 = v18->f0x20_64 | v22;
    }
    v33 = v20 >> 6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v18->f0x121a4_8 = 1;
    sub_140056a20(v18, v33, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v18->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v18) == 0) {
        return;
    }
    v34 = (void *)v18->f0x12198_64;
    while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
        sub_140037a50(v34, 0, 1);
    }
    sub_140056cb0(v18, __noarg, __noarg);
    return;
}

void sub_14329ad00(struct class_1463dde30 *a1)
{
    struct s_14329ad00_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_14329ad00_33 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;
    uint64_t v7;

    sub_145700350();
    v1 = ((struct s_14329ad00_32 *)(*(ptr_u *)&g_148527c08));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x18_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x18_64 = 0;
        }
        v1->f0x28_64 = 0;
        v3 = (struct s_144faf600_0 *)v1->f0x20_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        *(uint64_u *)&g_148527c08 = 0;
    }
    v4 = ((struct s_14329ad00_32 *)(*(ptr_u *)&g_148527c10));
    if (v4 != NULL) {
        v5 = (struct s_144faf600_0 *)v4->f0x18_64;
        if (v5 != NULL) {
            sub_144faf600(v5);
            v4->f0x18_64 = 0;
        }
        v4->f0x28_64 = 0;
        v6 = (struct s_144faf600_0 *)v4->f0x20_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        *(uint64_u *)&g_148527c10 = 0;
    }
    if (*(uint64_u *)&g_148527bf8 != 0) {
        sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148d7aa80)));
        sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148527bf8)));
        *(uint64_u *)&g_148527bf8 = 0;
        *(uint64_u *)&g_148d7aa80 = 0;
    }
    if (a1->f0x34aa_16 != 0) {
        v7 = a1->f0x34a0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    a1->f0x1d64_32 = 0;
    a1->f0x1d60_32 = 512;
    a1->f0x17b4_32 = 0;
    a1->f0x17b0_32 = 15;
    a1->f0xee4_32 = 0;
    a1->f0xee0_32 = 20;
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}
