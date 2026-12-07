#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/renderer/renderer_141045ad0.h"
#include "americas/src/sub_story/game/physics/physics_1414e4b50.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141786dd0.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6040.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t class_1461d7e60::vf29()
{
    uint64_t v1, v6, v9, v12, v20, v30, v31, v36, v37, v43, v44;
    struct class_1461d96f0 *v2, *v21, *v48;
    uint32_t v3, v5, v7, v11, v13, v22, v26, v27, v33, v41, v42;
    uint128_t v4, v10, v15, v16, v17, v18, v40;
    void *v8, *v14, *v23, *v24, *v25;
    uint8_t v19, v35;
    struct s_1414e43a0_33 *v28;
    struct s_1407afa80_0 *v29;
    uint16_t v32;
    struct s_1414e43a0_36 *v34;
    float v38, v39, v49;
    int64_t v45, v46, v47;
    uint64_t local_130;
    uint8_t local_124[4];
    uint32_t local_120;
    uint128_t local_108;
    uint8_t local_f8[57];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    v2 = (struct class_1461d96f0 *)this->f0x68_64;
    if (v2 == NULL) {
        sub_144dece10(local_124, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_124, *(uint16_u *)&local_124[2]) != 0), 0)) {
            v3 = *(uint32_u *)local_124;
            this->f0x74_32 = v3;
            local_98 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
            sub_144dc3790(&local_98, &local_88);
            v4 = local_88;
            this->f0x78_64 = v4;
            this->f0x80_32 = (uint32_t)(v4 >> 64);
            sub_1414e48c0(local_f8, v3);
            sub_144d9d8a0((uint16_t)(v3 >> 16), &local_120);
            sub_140004b40(((struct s_140004b40_0 *)(&g_1475a0ad0)));
            v5 = *(uint32_u *)&g_1475a0ac4;
            if (v5 != 0) {
                v6 = *(uint64_u *)local_f8;
                v8 = *(ptr_u *)&g_1475a0ac8;
                v7 = local_120;
                v9 = 24;
                v10 = 0x4cbebc20;
                v11 = 0xffffffff;
                v12 = 0;
                v13 = v5;
                do {
                    v14 = ((char *)(v8)) + v9;
                    if (v6 != *(uint64_u *)(((char *)(v14)) - 8) || v7 != *(uint32_u *)v14) goto continue_b20;
                    ((struct class_1461d96f0 *)((struct class_1461d96f0 *)*(uint64_u *)(((char *)(v14)) - 24)))->vf8(&local_108);
                    local_b8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
                    sub_144dc3790(&local_b8, &local_a8);
                    v15 = v_fsub32x4(local_a8, local_108);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = (uint8_t)(v_fcmp_olt32x4(v18, 0x41c80000) & v_fcmp_olt32x4(v18, v10)) & 1;
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        v10 = v18;
                    }
                    v13 = *(uint32_u *)&g_1475a0ac4;
                    v8 = *(ptr_u *)&g_1475a0ac8;
                    v11 = v19 != 0 ? (uint32_t)v12 : v11;
                continue_b20:
                    v12 = v12 + 1;
                    v9 = v9 + 32;
                } while (v12 < v13);
                if ((int32_t)v11 >= 0) {
                    v20 = (uint64_t)v11 << 5;
                    v21 = ((struct class_1461d96f0 *)(*(ptr_u *)(((char *)(v8)) + v20)));
                    this->f0x68_64 = (uint64_t)v21;
                    sub_1414e4870(v21, ((void *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
                    sub_141786f80(((struct class_1461d96f0 *)(this->f0x68_64)), 0);
                    v22 = *(uint32_u *)&g_1475a0ac4 - 1;
                    if (v22 != v11) {
                        v23 = *(ptr_u *)&g_1475a0ac8;
                        v24 = ((char *)(v23)) + ((uint64_t)v22 << 5);
                        v25 = ((char *)(v23)) + v20;
                        *(uint32_u *)(((char *)(v25)) + 8) = *(uint32_u *)(((char *)(v24)) + 8);
                        *(uint64_u *)v25 = *(uint64_u *)v24;
                        *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)(((char *)(v24)) + 16);
                        *(uint32_u *)(((char *)(v25)) + 24) = *(uint32_u *)(((char *)(v24)) + 24);
                        v11 = v22;
                    }
                    *(uint32_u *)&g_1475a0ac4 = v11;
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475a0ad0)));
        }
        v2 = (struct class_1461d96f0 *)this->f0x68_64;
        if (v2 == NULL) {
            v2 = (struct class_1461d96f0 *)sub_144f97130(1456);
            if (v2 != NULL) {
                ((struct class_1461d96f0 *)(v2))->ctor();
            }
            this->f0x68_64 = (uint64_t)v2;
            v26 = atomic_add32((uint64_t)&g_149eddca0, 1);
            v27 = v26 + 1;
            this->f0x70_32 = v27;
            v28 = ((struct s_1414e43a0_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
            if (v28 != NULL) {
                sub_1414e4890(((struct s_1414e4890_0 *)(local_f8)));
                v29 = (struct s_1407afa80_0 *)sub_145086440(v28->f0x14_32, &local_120, 54);
                if (__builtin_expect(!!(v29 == NULL), 0)) {
                    v30 = *(uint64_u *)local_f8;
                } else {
                    v30 = ((uint64_t)(sub_1407af4e0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v29, 0)));
                    *(uint64_u *)local_f8 = v30;
                }
                if (__builtin_expect(!!(v30 == 0), 0)) {
                    v31 = ((uint64_t)(sub_145086440(v28->f0x18_32, &local_120, 21)));
                    if (v31 != 0) {
                        *(uint64_u *)local_f8 = sub_14195f6c0(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v31);
                    }
                }
                v32 = *(uint16_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 248);
                sub_144e523e0(&local_130, v32);
                v33 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
                v34 = (struct s_1414e43a0_36 *)sub_140fdb9a0(v33);
                v35 = v34->f0x2c_8;
                if ((v35 & 2) == 0) {
                    v36 = local_130;
                    v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                    local_130 = v37;
                    v38 = (float)(int32_t)((uint32_t)v37 & 0x7fffff) * 1.1920929e-7f;
                    v39 = v28->f0x34_f32;
                    ((void (*)(FD_ANYARGS))sub_1408921e0)((uint8_t)v37,   &v40);
                    *(uint32_u *)&local_f8[32] = (uint32_t)!(as_f32((uint32_t)v40) * v39 > v38) + 1;
                    v34->f0x2c_8 = v35 | 2;
                    *(uint32_u *)&local_f8[48] = (int16_t)v34->f0x22_16;
                }
                *(uint64_u *)&local_f8[24] = ((uint64_u)(sub_145086440(v28->f0x24_32, &local_120, 289)));
                *(uint32_u *)&local_f8[40] = 1;
                *(uint32_u *)&local_f8[44] = this->f0x70_32;
                *(uint8_t *)&local_f8[56] = *(uint8_t *)&local_f8[56] & 0xf7;
                sub_1414e4fc0(((struct class_1461d96f0 *)(this->f0x68_64)), ((struct s_1414e4fc0_1 *)(local_f8)));
                v41 = v28->f0x28_32;
                if (v41 != -1) {
                    v42 = v28->f0x2c_32;
                    if (v42 != -1) {
                        v43 = local_130;
                        v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                        local_130 = v44;
                        v45 = (uint32_t)v44 & 0x7fffffff;
                        v46 = (int32_t)(v42 - v41 + 1);
                        v47 = v45 / v46;
                        if ((int32_t)v47 != v47) __trap("de");
                        v48 = (struct class_1461d96f0 *)this->f0x68_64;
                        v49 = (float)(int32_t)((uint32_t)(v45 % v46) + v41) * 0.01f;
                        sub_140177340(((struct s_140177340_0 *)(&local_120)), v49, this->f0x70_32, 1);
                        sub_1414e48f0(v48, ((struct s_140001830_35 *)(&local_120)));
                    }
                }
                v2 = (struct class_1461d96f0 *)this->f0x68_64;
            }
        }
    }
    return sub_1414e4870(v2, ((void *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
}

uint64_t sub_1414e4870(struct s_1414e4870_0 *a1, void *a2)
{
    a1->f0x3e8_64 = (uint64_t)a2;
    return VCALL(a1, 72)(a1, a2);
}

struct s_1414e4890_0 *sub_1414e4890(struct s_1414e4890_0 *a1)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xffffffff00000004;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0xffffffffffffffff;
    a1->f0x38_8 = (a1->f0x38_8 & 0x80) | 0x19;
    return a1;
}

void sub_1414e48c0(void *a1, uint32_t a2)
{
    struct s_1414e48c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1414e48c0_32 *)sub_144f57870(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x110_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}

void sub_1414e48f0(void *a1, struct s_1414e48f0_1 *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_1414e4e60(((struct s_1414e4e60_0 *)(((char *)(a1)) + 720)), ((struct s_1414e4e60_1 *)(local_18)));
    return;
}

uint64_t class_1461d96f0::vf72()
{
    uint32_t v1, v2, v5, v6;
    struct s_1414e4920_32 *v3;
    struct s_1414e4920_35 *v4;
    uint32_t local_14;

    v1 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v2 = v1 + 1;
    this->f0x5ac_32 = v2;
    v3 = (struct s_1414e4920_32 *)this->f0x3e8_64;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1414e4920_32 *)sub_145112f90(v3->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v3;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v3)) + 16)));
    if (v3 != NULL) {
        this->f0x598_32 = 2;
        this->f0x5a0_32 = v2;
        this->f0x5a4_32 = 4;
        v4 = ((struct s_1400fda80_32 *)(*(ptr_u *)(((char *)((void *)v3)) + 64)));
        sub_142c10bb0(&local_14, v4->f0x60_32, (uint8_t)v4->f0x64_32);
        v5 = local_14;
        v3 = (struct s_1414e4920_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v5, 54);
        if (v3 != NULL) {
            v3 = (struct s_1414e4920_32 *)sub_1407af4e0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_14000cce0_40 *)(v3)), 0);
            if (v3 != NULL) {
                this->f0x580_64 = (uint64_t)v3;
                v6 = this->f0x5ac_32;
                this->f0x58c_32 = v6;
                this->f0x590_32 = 4;
                this->f0x598_32 = 1;
                v3 = (struct s_1414e4920_32 *)(uint64_t)v6;
            }
        }
    }
    return (uint64_t)v3;
}

struct class_1461d96f0 *class_1461d96f0::ctor()
{
    ((struct class_1461d9250 *)((struct class_1461d9250 *)this))->ctor();
    this->vt = ((struct class_1461d96f0_vtbl *)((void *)&g_1461d96f0));
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    this->f0x420_32 = 0x3f800000;
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1064)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1088)));
    sub_14502d540(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1112)));
    sub_14502ca00(((struct s_1404179a0_1 *)(((char *)((void *)this)) + 1132)));
    sub_14502c7f0(((struct s_1409e4260_32 *)(((char *)((void *)this)) + 1156)));
    sub_14502dce0(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1180)));
    sub_14502dce0(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1200)));
    sub_14502e4a0(((struct s_1404175f0_1 *)(((char *)((void *)this)) + 1220)));
    sub_14502e0c0(((struct s_1404175f0_1 *)(((char *)((void *)this)) + 1240)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1264)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1288)));
    sub_14502d540(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1312)));
    sub_14502ca00(((struct s_1404179a0_1 *)(((char *)((void *)this)) + 1332)));
    sub_14502c7f0(((struct s_1409e4260_32 *)(((char *)((void *)this)) + 1356)));
    sub_14502bc90(((struct s_1409e4260_32 *)(((char *)((void *)this)) + 1380)));
    sub_14502d170(((struct s_1404176f0_1 *)(((char *)((void *)this)) + 1408)));
    sub_14502d540(((struct s_14005d3e0_42 *)(((char *)((void *)this)) + 1432)));
    this->f0x5ac_32 = 0xffffffff;
    this->f0x388_32 = 3;
    return this;
}

struct class_1461d9250 *class_1461d9250::ctor()
{
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->ctor();
    this->vt = ((struct class_1461d9250_vtbl *)((void *)&g_1461d9250));
    *(v256_u *)(((char *)((void *)this)) + 1000) = v256(0, 0, 0, 0);
    return this;
}
