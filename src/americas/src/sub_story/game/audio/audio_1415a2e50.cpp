#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1415a2e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/system/system_1409d8e40.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140e0e490.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140e4bb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11f20.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/task/ai_1454f9dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1415a2e50(struct s_1415a2e50_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4, v5;
    struct s_1415a2e50_35 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    if ((uint8_t)sub_1409d8e40(a1) != 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x10_32;
        a1->f0x10_32 = (v5 & 0xfffff7ff) + ((uint64_t)(v5 & 0x400) << 1);
        v6 = (struct s_1415a2e50_35 *)a1->f0x28_64;
        if (v6 == NULL) {
            v4 = 0;
        } else if (v6->f0x156_8 != 1) {
            v4 = 0;
        } else if ((int32_t)(a1->f0x4ac_32 << 28) < 536870913) {
            v4 = 0;
        } else {
            v4 = (uint32_t)sub_1415a2f50(a1);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v4;
}

int8_t sub_1415a2f50(struct s_1415a2f50_0 *a1)
{
    void *v1, *v2, *v11;
    uint32_t v3, v5, v13, v14, v15, v16, v17, v19, v21, v28;
    uint64_t v4, v6, v7, v20, v23, v24, v29, v30, v32;
    uint128_t v8, v12, v27;
    struct s_1415a2f50_32 *v9;
    int16_t v10;
    uint8_t v18;
    struct class_14651c7e0 *v22;
    float v25, v26;
    struct class_1463ce850 *v31;
    uint8_t local_f38[4];
    uint32_t local_f34;
    uint32_t local_f30;
    uint32_t local_f2c;
    uint64_t local_f28;
    uint64_t local_f20;
    uint64_t local_f18;
    uint64_t local_f10;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint8_t local_ee8[16];
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint8_t local_eb8[16];
    uint8_t local_ea8[16];
    uint8_t local_e98[16];
    uint8_t local_e88[16];
    uint8_t local_e78[280];
    uint8_t local_d48[296];
    uint8_t local_c18[8];
    uint8_t local_aa8[236];
    uint32_t local_588;

    v1 = ((char *)((void *)a1)) + 2256;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v1)), ((struct s_1402c5990_0 *)(&local_588)));
    v3 = local_588;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        *(uint32_u *)local_f38 = 0;
    } else if (*(uint64_u *)v4 == 0) {
        *(uint32_u *)local_f38 = 0;
    } else {
        sub_1406b7ae0(((struct s_1406b7ae0_0 *)(v1)), ((struct s_1402c5990_0 *)(local_aa8)));
        v5 = *(uint32_u *)local_aa8;
        v6 = (uint32_t)(uint16_t)v5 << 4;
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v6;
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
            *(uint32_u *)local_f38 = 0;
        } else {
            *(uint32_u *)local_f38 = (v6 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v7 != 0);
        }
    }
    sub_1451f5530(((struct s_1404610f0_1 *)(local_e78)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_d48)));
    local_f34 = 0;
    local_f2c = 0;
    sub_144eea110(((struct s_144ee9d60_0 *)(&local_588)), ((void *)(a1->f0x28_64)), 1);
    sub_142d76580(((struct s_1414342f0_32 *)(a1)), ((struct class_1461bf888 *)(&local_588)), ((struct s_142d76580_2 *)(local_e78)), ((struct s_142d76580_2 *)(local_d48)), ((uint64_t)(&local_f34)), ((uint64_t)(&local_f2c)));
    v8 = sub_1402ca230(((struct class_1461bf888 *)(&local_588)), 0);
    v9 = (struct s_1415a2f50_32 *)sub_144e525d0(*(uint32_u *)(((char *)(v2)) + 156));
    if (v9 != NULL) {
        v10 = v9->f0x8e_16;
        if (v10 != -1) {
            v11 = *(ptr_u *)(v9->f0x20_64 + ((uint64_t)(uint32_t)v10 << 3));
            if (v11 != NULL) {
                sub_144eea110(((struct s_144ee9d60_0 *)(local_aa8)), ((void *)(*(uint64_u *)v11)), 1);
                sub_142d76580(((struct s_1414342f0_32 *)(a1)), ((struct class_1461bf888 *)(local_aa8)), ((struct s_142d76580_2 *)(local_e78)), ((struct s_142d76580_2 *)(local_d48)), ((uint64_t)(&local_f34)), ((uint64_t)(&local_f2c)));
                v12 = sub_1402ca230(((struct class_1461bf888 *)(local_aa8)), 0);
                v8 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v8)), 0, 32);
            }
        }
    }
    if (*(uint32_u *)&local_d48[272] != 0 && *(uint32_u *)&local_d48[276] != 0) {
        v13 = *(uint32_u *)&local_d48[284];
        v14 = *(uint32_u *)&local_d48[292];
        local_ef8 = *(uint128_t *)&local_d48[64];
        sub_140aa8120(&local_ef8, v14, local_e88);
        sub_140f6b510(((struct s_140acc9a0_0 *)(local_d48)), local_e98);
        sub_144e3ba40(*(uint64_u *)&local_d48[256], &local_f10);
        sub_141c11f20(((struct s_1400016d0_33 *)(v2)), local_f10, local_e88, v13);
    }
    v15 = a1->f0x4ac_32;
    if ((v15 & 0xf) == 6 || (int32_t)(v15 << 28) >> 28 == 3) {
        sub_142d76c80(((struct s_140ba18f0_0 *)(((char *)((void *)a1)) + 2016)), ((struct s_14002cd70_0 *)(a1->f0x28_64)));
    }
    ((struct class_14641c978 *)((struct class_14641c978 *)local_aa8))->ctor_5();
    v16 = *(uint32_u *)&local_e78[272];
    v17 = *(uint32_u *)&local_e78[276];
    v18 = (v17 != 0) & (v16 != 0);
    if (v18 != 1) {
        v19 = a1->f0x4ac_32 & 0xf;
        if (v19 != 4) {
            v20 = v16;
            v21 = v17;
        } else if (*(uint8_t *)local_f38 == 0) {
            v22 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v23 = v22->vt->vf10__purecall(v22, v19, v18);
            v24 = v22->vt->vf9__purecall(v22, v23);
            local_ec8 = 0;
            local_ed8 = u128(0x3f800000, 0x0);
            local_f08 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_f08, local_ee8);
            sub_1451986d0(((struct s_14002cd70_0 *)(a1->f0x28_64)), ((struct s_1402c5990_0 *)(&local_f28)));
            ((struct class_14641c978 *)((struct class_14641c978 *)local_c18))->ctor(local_f28, 0xffffffff00000000, local_ee8, ((uint64_t)(&local_ed8)), ((uint64_t)(&local_ec8)), v24, 0);
            sub_1454f9dd0(((struct s_1406b7ae0_0 *)(local_aa8)), ((struct s_1454f9dd0_1 *)(local_c18)));
            sub_143bad050(((struct class_1462e6510 *)(v2)), ((struct class_14641c978 *)(local_aa8)));
            v20 = *(uint32_u *)&local_e78[272];
            v21 = *(uint32_u *)&local_e78[276];
        } else {
            sub_140a5be10(((struct s_1406b7ae0_0 *)(local_aa8)), ((struct class_14641c978 *)(v1)));
            sub_143bad050(((struct class_1462e6510 *)(v2)), ((struct class_14641c978 *)(local_aa8)));
            v20 = *(uint32_u *)&local_e78[272];
            v21 = *(uint32_u *)&local_e78[276];
        }
    } else {
        if (*(uint8_t *)local_f38 == 0) {
            v25 = 0.0f;
        } else {
            v26 = a1->f0x9b0_f32;
            sub_1453752a0(((struct s_1406b7ae0_0 *)(v1)), ((struct s_1402c5990_0 *)(&local_f18)));
            ((void (*)(FD_ANYARGS))sub_140e0e490)(local_f18,   &v27);
            v25 = as_f32((uint32_t)v27) * v26;
        }
        if (!(v25 > as_f32(local_f34))) {
            ((struct class_14641c978 *)((struct class_14641c978 *)local_c18))->ctor_3(((struct s_140acc9a0_0 *)(local_e78)));
            sub_1454f9dd0(((struct s_1406b7ae0_0 *)(local_aa8)), ((struct s_1454f9dd0_1 *)(local_c18)));
            sub_1453752a0(((struct s_1406b7ae0_0 *)(local_aa8)), ((struct s_1402c5990_0 *)(local_c18)));
            v28 = *(uint32_u *)local_c18;
            v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
            if (*(uint16_u *)(v29 + 8) != (uint16_t)(v28 >> 16)) {
                v30 = 0;
            } else {
                v30 = *(uint64_u *)v29;
            }
            if (v30 != a1->f0x28_64) {
                v31 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                sub_1453752a0(((struct s_1406b7ae0_0 *)(local_aa8)), ((struct s_1402c5990_0 *)(&local_f20)));
                v31->vt->vf59(v31, &local_f30, local_f20);
                sub_14016a100(((struct s_14016a100_0 *)(local_c18)), ((struct s_1400016d0_33 *)(v2)), local_f30);
                sub_1406b7e20(((struct s_1406b7ae0_0 *)(local_aa8)), local_ea8);
                sub_1406b8080(((struct s_1406b7ae0_0 *)(local_aa8)), local_eb8);
                sub_140e4bb70(((struct class_14641c978 *)(local_aa8)), *(uint64_u *)local_c18, local_eb8, local_ea8);
            }
        } else {
            sub_140a5be10(((struct s_1406b7ae0_0 *)(local_aa8)), ((struct class_14641c978 *)(v1)));
        }
        *(float_u *)&local_aa8[232] = as_f32((uint32_t)v8) + a1->f0x9b8_f32;
        sub_143bad050(((struct class_1462e6510 *)(v2)), ((struct class_14641c978 *)(local_aa8)));
        v20 = *(uint32_u *)&local_e78[272];
        v21 = *(uint32_u *)&local_e78[276];
    }
    if ((uint32_t)v20 != 0) {
        if (v21 != 0) {
            return (v20 & 0xffffffffffffff00) | 1;
        }
    }
    v32 = sub_140299090(((void *)(a1->f0x7e0_64)));
    return v32;
}
