#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9270.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/peds/peds_1450a9c90.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

uint64_t sub_140527c60(struct s_140527c70_0 *a1, struct s_140527c70_1 *a2)
{
    return ((uint64_t)(sub_140527c70(a1, a2)));
}

struct class_146677cb0 *sub_140527c70(struct s_140527c70_0 *a1, struct s_140527c70_1 *a2)
{
    struct s_140527c70_32 *v1;
    struct class_146677cb0 *v2;
    uint64_t v3, v5, v7, v12, v13, v14, v15, v52;
    uint32_t v4, v9, v10, v11, v18, v19, v20, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v46, v47, v48, v49, v51;
    struct s_144e28fc0_0 *v6;
    void *v8, *v21, *v23, *v26, *v50;
    struct s_140527c70_33 *v16;
    struct s_140527c70_34 *v17;
    struct s_144e28fc0_0 *v22;
    float v24, v25, v28, v29;
    uint8_t v44, v45;
    struct class_146677d50 *v53;
    uint64_t local_98;
    uint8_t local_8e;
    uint8_t local_8d[21];
    uint8_t local_78[32];

    v1 = (struct s_140527c70_32 *)a2->f0x0_64;
    v2 = (struct class_146677cb0 *)sub_140528230(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668bb60 *)((struct class_14668bb60 *)v2))->ctor_2(v1);
        v2->vt = ((struct class_146677cb0_vtbl *)((void *)&g_146677cb0));
        v2->f0xd8_64 = 0;
        v2->f0xe0_16 = 0;
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a2->f0x8_64;
    ((struct class_1465bb1a0 *)((struct class_1465bb1a0 *)v2))->vf6(v3);
    v4 = a1->f0x8_32;
    v5 = a2->f0x8_64;
    v6 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v7 = sub_140311760(v4);
    *(uint32_u *)&local_8d[5] = (uint32_t)sub_1403d28b0(v4);
    *(uint32_u *)&local_78[28] = (uint32_t)sub_140311770(v4);
    *(uint32_u *)&local_78[8] = (uint32_t)sub_140528220(v4);
    *(uint32_u *)&local_8d[9] = (uint32_t)sub_140528210(v4);
    *(uint32_u *)&local_8d[1] = (uint32_t)sub_140528200(v4);
    *(uint32_u *)&local_78[12] = (uint32_t)sub_14039d750(v4);
    *(uint32_u *)&local_8d[13] = (uint32_t)sub_14039d740(v4);
    local_8e = (uint8_t)sub_1405281e0(v4);
    *(uint32_u *)&local_8d[17] = (uint32_t)sub_1405281f0(v4);
    *(ptr_u *)&local_78[16] = v6;
    if (__builtin_expect(!!((uint32_t)v7 != 2), 0)) {
        if ((uint32_t)v7 != 1) {
            v8 = ((char *)((void *)a1)) + 12;
            v9 = *(uint32_u *)&local_8d[5];
            v10 = *(uint32_u *)&local_8d[1];
        } else {
            v11 = a1->f0xc_32;
            v12 = a1->f0x10_32;
            if (v11 == 3) {
                local_98 = v5;
                v13 = (uint64_t)&g_149e46050;
                v14 = 3;
                v15 = 0;
                v8 = ((char *)((void *)a1)) + 20;
            } else {
                v15 = a1->f0x14_32;
                local_98 = v5;
                v13 = (uint64_t)&g_149e46050;
                v14 = v11;
                v8 = ((char *)((void *)a1)) + 24;
            }
            v16 = (struct s_140527c70_33 *)((fn_t)*(uint64_u *)&g_149e46068)(v13, v14, v12, v15);
            sub_144dd6a60(v2, ((struct s_144dd6bc0_1 *)(v16)));
            if (v16 == NULL) {
                v3 = __clobbered_rdx;
                v9 = *(uint32_u *)&local_8d[5];
                v10 = *(uint32_u *)&local_8d[1];
            } else {
                v17 = (struct s_140527c70_34 *)v16->f0x18_64;
                v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
                if (v17 == NULL) {
                    v9 = *(uint32_u *)&local_8d[5];
                    v3 = __clobbered_rdx;
                    v10 = *(uint32_u *)&local_8d[1];
                } else {
                    v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                    v9 = *(uint32_u *)&local_8d[5];
                    if (v19 == 1) {
                        VCALL(v17, 0)(v17, 1);
                    }
                    v10 = *(uint32_u *)&local_8d[1];
                    v3 = __clobbered_rdx;
                }
            }
        }
    } else {
        v20 = a1->f0xc_32;
        v8 = ((char *)((void *)a1)) + 16;
        *(uint64_u *)local_78 = 0;
        sub_140528240(v6, v20, local_78);
        sub_144dd6a60(v2, ((struct s_144dd6bc0_1 *)(*(uint64_u *)local_78)));
        v3 = __clobbered_rdx;
        v9 = *(uint32_u *)&local_8d[5];
        v10 = *(uint32_u *)&local_8d[1];
    }
    if (__builtin_expect(!!(v9 != 2), 0)) {
        if (!(v9 != 1)) {
            v23 = (void *)v2->f0x40_64;
            v22 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_78[16]));
            v21 = ((char *)(v8)) + 4;
            if (v23 != NULL) {
                v24 = *(float_u *)v8;
                v25 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v23, 4))(v23)) * v24;
                sub_140528270(((struct s_140014650_0 *)(((char *)((void *)v2)) + 64)), v25);
                v3 = __clobbered_rdx;
            }
        } else {
            v21 = v8;
            v22 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_78[16]));
        }
    } else {
        v26 = (void *)v2->f0x40_64;
        v21 = ((char *)(v8)) + 4;
        if (v26 == NULL) {
            v22 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_78[16]));
        } else {
            v22 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_78[16]));
            v27 = *(uint32_u *)v8;
            *(uint32_u *)local_78 = 0;
            sub_145146ab0(v22, v27, local_78);
            v28 = *(float_u *)local_78;
            v29 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v26, 4))(v26)) * v28;
            sub_140528270(((struct s_140014650_0 *)(((char *)((void *)v2)) + 64)), v29);
            v3 = __clobbered_rdx;
        }
        v10 = v10;
    }
    v30 = *(uint32_u *)&local_78[28];
    if (__builtin_expect(!!(v30 != 2), 0)) {
        if (v30 == 1) {
            v31 = *(uint32_u *)v21;
            v21 = ((char *)(v21)) + 4;
            v2->f0x98_32 = v31;
        }
    } else {
        v32 = *(uint32_u *)v21;
        v21 = ((char *)(v21)) + 4;
        *(uint32_u *)local_78 = 0x3f800000;
        sub_145146ab0(v22, v32, local_78);
        v33 = *(uint32_u *)local_78;
        v3 = __clobbered_rdx;
        v2->f0x98_32 = v33;
    }
    v34 = *(uint32_u *)&local_8d[9];
    v35 = *(uint32_u *)&local_78[8];
    if (__builtin_expect(!!(v35 != 1), 0)) {
        if (v35 == 2) {
            v36 = *(uint32_u *)v21;
            v21 = ((char *)(v21)) + 4;
            *(uint32_u *)local_78 = 0;
            sub_145146ab0(v22, v36, local_78);
            v37 = *(uint32_u *)local_78;
            v34 = *(uint32_u *)&local_8d[9];
            v3 = __clobbered_rdx;
            v2->f0x84_32 = v37;
        }
    } else {
        v38 = *(uint32_u *)v21;
        v21 = ((char *)(v21)) + 4;
        v2->f0x84_32 = v38;
    }
    if (v34 != 1) {
        if (__builtin_expect(!!(v34 == 2), 0)) {
            v39 = *(uint32_u *)v21;
            v21 = ((char *)(v21)) + 4;
            *(uint32_u *)local_78 = 0;
            sub_145146ab0(v22, v39, local_78);
            v40 = *(uint32_u *)local_78;
            v2->f0x88_32 = v40;
            v3 = __clobbered_rdx;
        }
    } else {
        v41 = *(uint32_u *)v21;
        v21 = ((char *)(v21)) + 4;
        v2->f0x88_32 = v41;
    }
    if (__builtin_expect(!!(v10 != 2), 0)) {
        if (v10 == 1) {
            v42 = *(uint32_u *)v21;
            v2->f0x9c_8 = 1;
            v2->f0x9d_8 = v42 != 0;
            v21 = ((char *)(v21)) + 4;
        }
    } else {
        v43 = *(uint32_u *)v21;
        v21 = ((char *)(v21)) + 4;
        *(uint8_t *)local_78 = 1;
        sub_144e295e0(v22, v43, local_78);
        v44 = *(uint8_t *)local_78;
        v2->f0x9c_8 = 1;
        v2->f0x9d_8 = v44;
        v3 = __clobbered_rdx;
    }
    v45 = local_8e;
    v46 = *(uint32_u *)&local_8d[17];
    v47 = *(uint32_u *)&local_8d[13];
    v48 = *(uint32_u *)&local_78[12];
    if (v48 != 1) {
        if (v48 == 2) {
            v49 = *(uint32_u *)v21;
            v21 = ((char *)(v21)) + 4;
            *(uint8_t *)local_78 = 0;
            sub_144e295e0(v22, v49, local_78);
            v46 = *(uint32_u *)&local_8d[17];
            v2->f0xd4_8 = *(uint8_t *)local_78;
            v47 = *(uint32_u *)&local_8d[13];
            v3 = __clobbered_rdx;
        }
    } else {
        v2->f0xd4_8 = *(uint32_u *)v21 != 0;
        v21 = ((char *)(v21)) + 4;
    }
    *(uint8_t *)local_8d = 0;
    if (v47 != 1) {
        if (__builtin_expect(!!(v47 == 2), 0)) {
            v50 = ((char *)(v21)) + 4;
            sub_144e295e0(v22, *(uint32_u *)v21, local_8d);
            v21 = v50;
            v3 = __clobbered_rdx;
        }
    } else {
        *(uint8_t *)local_8d = *(uint32_u *)v21 != 0;
        v21 = ((char *)(v21)) + 4;
    }
    if (v46 != 2) {
        if (v46 == 1) {
            sub_1450a9c90(((struct s_140014650_0 *)(((char *)((void *)v2)) + 64)), v3);
        }
    } else {
        v51 = *(uint32_u *)v21;
        *(uint32_u *)local_78 = 0;
        if ((uint8_t)sub_145146ab0(v22, v51, local_78) != 0) {
            v52 = __clobbered_rdx;
            sub_1450a9c90(((struct s_140014650_0 *)(((char *)((void *)v2)) + 64)), v52);
        }
    }
    v2->f0xd5_8 = v45;
    if (*(uint8_t *)local_8d == 0) {
        v53 = (struct class_146677d50 *)sub_1401379f0(72);
        ((struct class_14668b200 *)((struct class_14668b200 *)v53))->ctor();
        v53->vt = ((struct class_146677d50_vtbl *)((void *)&g_146677d50));
        v53->f0x28_8 = 0;
        v53->f0x20_64 = a2->f0x8_64;
        sub_144ea3190(((struct class_146675d60 *)(v53)), ((struct class_146676680 *)(v2)));
    }
    return v2;
}

void class_1465bb1a0::vf6(uint64_t a2)
{
    this->f0xd8_64 = a2;
    return;
}

int32_t sub_1405281e0(uint32_t a1)
{
    return (a1 >> 16) & 1;
}

int32_t sub_1405281f0(uint32_t a1)
{
    return (a1 >> 17) & 3;
}

int32_t sub_140528200(uint32_t a1)
{
    return (a1 >> 10) & 3;
}

int32_t sub_140528210(uint32_t a1)
{
    return (a1 >> 8) & 3;
}

int32_t sub_140528220(uint32_t a1)
{
    return (a1 >> 6) & 3;
}

uint64_t sub_140528230(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 232);
}

int8_t sub_140528240(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140528240_32 *v1;

    v1 = (struct s_140528240_32 *)sub_144e28fc0(a1, a2, 17);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}

void sub_140528270(struct s_140528270_0 *a1, float a2)
{
    struct s_140528270_32 *v1;
    float v2, v3;
    uint8_t v4;

    v1 = (struct s_140528270_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = f32_max_x86(a2, 0.0f);
    } else {
        v3 = a1->f0x30_f32;
        if (__builtin_expect(!!(0.0f > a2 || a2 > v3), 0)) {
            if (a1->f0x5c_8 == 1) {
                v4 = a1->f0x5d_8;
            } else {
                v4 = v1->f0x3c_8 & 1;
            }
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v2 = f32_fma(-v3, f32_round_floor(a2 / v3), a2);
            } else {
                v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(v3, a2)));
            }
        } else {
            v2 = a2;
        }
    }
    a1->f0x38_f32 = v2;
    a1->f0x40_f32 = v2;
    return;
}

struct class_14668bb60 *class_14668bb60::ctor_2(void *a2)
{
    void *v1, *v2;
    uint64_t local_40;
    uint8_t local_38[32];

    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(((uint64_t)(a2)), 12, 2);
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_14668bb60_vtbl *)((void *)&g_14668bb60));
    sub_1405283c0(((struct s_140014650_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 176;
    sub_1405283a0(((struct s_1405283a0_0 *)(((char *)((void *)this)) + 160)), v2, 4);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0xcf_64 = 0;
    local_40 = (uint64_t)sub_140560450;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), this, 0, &local_40, 8);
    *(ptr_u *)&local_38[24] = (void *)sub_140014c50;
    sub_140528390(v1, local_38);
    return this;
}

void sub_140528390(void *a1, void *a2)
{
    *(v256_u *)(((char *)(a1)) + 8) = *(v256_u *)a2;
    return;
}

struct s_1405283a0_0 *sub_1405283a0(struct s_1405283a0_0 *a1, void *a2, uint16_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = a3;
    a1->f0xa_16 = 0;
    a1->f0xc_8 = 0;
    return a1;
}

struct s_1405283c0_0 *sub_1405283c0(struct s_1405283c0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x34_8 = 0;
    *(uint128_u *)a1 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    a1->f0x58_64 = 0x3f800000;
    return a1;
}
