#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445aff80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140059020.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9eae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c620.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145878bb0.h"

void class_146637640::ctor(struct class_146568df0 *a2, uint64_t a3, struct class_14663e450 *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v35, *v43, *v54, *v55;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v67, v68, v69, v70, v71;
    uint32_t v7, v16, v17, v21, v37, v38, v41, v44, v48, v49, v52, v56, v57, v58, v60, v63, v64, v66;
    uint64_t v8, v9, v30, v31, v32, v50, v53, v61;
    struct s_1445aff80_33 *v10;
    struct s_1445aff80_34 *v11;
    struct s_1445aff80_39 *v12;
    struct class_14663bde0 *v13;
    struct class_146638560 *v14;
    struct s_1445aff80_40 *v15, *v22;
    struct s_141284080_0 *v18;
    struct s_1445aff80_41 *v19;
    int32_t v20, v34, v65;
    float v23, v24, v25, v26, v27, v28, v29, v39, v40, v45, v47;
    struct s_1445aff80_42 *v33;
    struct s_1445aff80_43 *v36, *v46;
    uint16_t v42, v59;
    uint8_t v51;
    double v62;
    struct s_140d07710_0 *v72;
    struct class_146637640 *v73;
    struct s_1414bf460_0 *v74;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[96];
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    local_1b0 = a3;
    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor_2(((uint64_t)(a4)), a5, a6);
    this->vt = ((struct class_146637640_vtbl *)((void *)&g_146637640));
    this->f0x18_64 = (uint64_t)&g_146637900;
    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    this->f0x90_64 = (uint64_t)a2;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 160)));
    v1 = ((char *)((void *)this)) + 192;
    *(ptr_u *)&local_1a8[64] = v1;
    sub_1414bf4b0(((struct s_1414bf4b0_0 *)(v1)));
    this->f0x128_32 = 1;
    this->f0x120_64 = (uint64_t)&g_146638da8;
    *(ptr_u *)&local_1a8[40] = ((char *)((void *)this)) + 288;
    this->f0x140_64 = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x42c8000042c80000;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x158_64 = 0xff0000003f800000;
    this->f0x168_64 = 0;
    this->f0x160_32 = 0;
    sub_1414bf460(((struct s_1414bf460_0 *)(((char *)((void *)this)) + 288)));
    this->f0x180_64 = 0;
    this->f0x188_8 = 0;
    local_1b8 = (uint64_t)this;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)local_108 = v2;
    *(v256_u *)local_1a8 = v2;
    sub_140283d50(((struct s_140185980_3 *)(local_108)), ((struct s_140283d50_1 *)(local_1a8)));
    v3 = *(uint128_t *)local_108;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    local_128 = *(uint128_t *)&local_108[16];
    local_118 = v3;
    local_138 = v4;
    sub_145183200(&local_118, &local_128, local_1a8, &local_138);
    v5 = *(uint128_t *)local_1a8;
    v6 = v_shuffle32x4(v_fcmp_olt32x4(0, v5), v_fcmp_olt32x4(v5, 0), 4, 5, 2, 3) & v5;
    *(uint128_t *)local_1a8 = v6;
    v7 = a2->f0x58_32;
    *(uint64_u *)&local_1a8[56] = v7;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        *(ptr_u *)&local_1a8[48] = a2;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_1445aff80_33 *)(*(ptr_u *)(a2->f0x50_64 + (v8 << 3))));
            sub_1420ff7a0(((struct s_140288030_1 *)(*(uint64_u *)(local_1b0 + 96) + 48)), ((struct s_140d097d0_1 *)(&local_148)), ((struct s_14025ea20_1 *)(((char *)((void *)v10)) + 24)));
            v11 = (struct s_1445aff80_34 *)local_148;
            if (v11 == NULL) {
                return;
            }
            if ((a2->f0x68_8 & 2) == 0) {
                v12 = ((struct s_1445aff80_39 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_1b0 + 96) + 24) + 64) + 272)));
                for (; v12 != NULL; v12 = ((struct s_1445aff80_39 *)(v12->f0x28_64))) {
                }
            }
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v14 = (struct class_146638560 *)v13->vt->vf10__purecall(v13, 64, 0);
            v15 = (struct s_1445aff80_40 *)v11->f0x18_64;
            v14->f0x8_32 = 1;
            v14->vt = ((struct class_146638560_vtbl *)((void *)&g_146638568));
            *(uint128_u *)(((char *)((void *)v14)) + 16) = 0;
            sub_140eb6650(((char *)((void *)v14)) + 32);
            v14->f0x28_64 = 0x3f800000;
            if (v15 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v15)));
            }
            v14->f0x30_64 = (uint64_t)v15;
            v14->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
            v14->f0x38_64 = 0;
            v16 = v10->f0x8_64;
            if (!(v16 > 255 || (*(uint8_t *)(v11->f0x18_64 + 29) & 0x20) != 0)) {
                v17 = 0;
            } else {
                v17 = 1;
            }
            v18 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_1a8[64]));
            *(uint64_u *)&local_1a8[80] = v8;
            v19 = (struct s_1445aff80_41 *)sub_141284080(v18, (uint32_t)v8, v16, 2, v17);
            v20 = v19->f0x0_32;
            if (v20 > -1) {
                v21 = v9;
            } else {
                v21 = ((uint32_t)v9 & 0xffffff) | ((uint32_t)v19->f0xb_8 << 24);
            }
            v19->f0x8_32 = v21;
            *(uint64_u *)&local_1a8[88] = v9;
            v22 = (struct s_1445aff80_40 *)v11->f0x18_64;
            v23 = v10->f0x2c_f32;
            v24 = v10->f0x30_f32;
            if ((v22->f0x1d_8 & 0x20) != 0) {
                v25 = v10->f0x34_f32;
                v26 = v25 + *(float_u *)&local_1a8[4];
                v27 = *(float_u *)local_1a8;
                *(uint16_u *)(v20 < 0 ? (uint64_t)v19 + 26 : (uint64_t)v19 + 38) = f32_to_i32_trunc(v25);
                v28 = (float)f64_fma((double)(0.0009765625f * v25), (double)v22->f0x14_f32, (double)v25);
            } else {
                v26 = *(float_u *)&local_1a8[4];
                v27 = *(float_u *)local_1a8;
                v28 = 0.0f;
            }
            v29 = v23 - v27;
            v30 = sub_1445b06d0(v24 - v26);
            v31 = sub_1445b06d0(v29);
            *(ptr_u *)&local_1a8[72] = v11;
            if (v20 < 0) {
                v19->f0x14_32 = 0;
                v32 = 30;
            } else {
                v19->f0x14_64 = 0;
                v32 = 42;
            }
            v19->f0xc_32 = v31;
            v19->f0x10_32 = v30;
            v33 = (struct s_1445aff80_42 *)sub_141284050(v19);
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v34 = 0;
            } else {
                v35 = ((char *)((void *)v19)) + v32;
                *(uint64_u *)v35 = 0;
                v36 = (struct s_1445aff80_43 *)v10->f0x0_64;
                *(uint16_u *)v35 = v36->f0x0_16;
                v37 = f32_to_i32_trunc(v36->f0x4_f32);
                *(uint16_u *)(((char *)(v35)) + 2) = (int32_t)v37 > -1 ? v37 : -v37;
                v38 = (v37 >> 25) & 0xffffffc0;
                v39 = v10->f0x34_f32;
                v40 = 0.05f * v39;
                if (__builtin_expect(!!(!(256.0f > v40)), 0)) {
                    v41 = f32_to_i64_trunc(v40);
                    v42 = v38;
                } else {
                    v41 = f32_to_i64_trunc(0.8f * v39);
                    if (((uint8_t)v41 & 0xf) != 0) {
                        v42 = v38 | 0x10;
                    } else {
                        v41 = f32_to_i64_trunc(v40);
                        v42 = v38;
                    }
                }
                *(uint16_u *)(((char *)(v35)) + 4) = (v41 & 0xfff) | 0x1000;
                v43 = ((char *)(v35)) + 6;
                *(uint16_u *)v43 = v42 | 0xa000;
                v33->f0x0_64 = (uint64_t)v14;
                sub_14503e5b0(((struct class_146568df0 *)(v14)));
                v44 = v10->f0x28_32;
                *(uint16_u *)v43 = *(uint16_u *)v43 | 0x9000;
                v33->f0x8_32 = v44;
                if (v16 == 1) {
                    v34 = v37;
                } else {
                    v45 = v10->f0x34_f32;
                    v46 = (struct s_1445aff80_43 *)v10->f0x0_64;
                    v47 = 0.05f * v45;
                    v48 = f32_to_i64_trunc(0.8f * v45);
                    v49 = f32_to_i64_trunc(v47);
                    v50 = (uint64_t)v16 - 1;
                    v51 = (((uint8_t)v48 & 0xf) == 0) | !(256.0f > v47);
                    v52 = 1;
                    v53 = 0;
                    v34 = v37;
                    do {
                        v54 = ((char *)(v35)) + ((uint64_t)v52 << 3);
                        *(uint64_u *)v54 = 0;
                        v55 = ((char *)((void *)v46)) + (v53 << 3);
                        *(uint16_u *)v54 = *(uint16_u *)(((char *)(v55)) + 8);
                        v56 = f32_to_i32_trunc(*(float_u *)(((char *)(v55)) + 12));
                        v57 = (v56 >> 25) & 0xffffffc0;
                        *(uint16_u *)(((char *)(v54)) + 2) = (int32_t)v56 > -1 ? v56 : -v56;
                        if (v51 == 0) {
                            v58 = v48;
                            v59 = v57 | 0x10;
                        } else {
                            v58 = v49;
                            v59 = v57;
                        }
                        v34 = v34 + v56;
                        *(uint16_u *)(((char *)(v54)) + 6) = v59;
                        *(uint16_u *)(((char *)(v54)) + 4) = (v58 & 0xfff) | 0x1000;
                        v52 = v52 + (v52 < v16);
                        v53 = v53 + 1;
                    } while (v50 != v53);
                }
            }
            v60 = *(uint64_u *)&local_1a8[88];
            v61 = *(uint64_u *)&local_1a8[80];
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1a8[72] + 24) + 29) & 0x20) != 0) {
                if (v28 > 0.0f) {
                    v62 = 0.5;
                } else {
                    v62 = -0.5;
                }
                v63 = ~(v34 >> 31) & v34;
                v64 = v19->f0x0_32;
                v65 = f64_to_i32_trunc(v62 + (double)v28);
                if ((int32_t)v64 < 0) {
                    v19->f0x14_16 = v63;
                    v19->f0x16_16 = v65;
                    v19->f0xb_8 = v16;
                    v66 = v65;
                    v67 = v19->f0x14_64;
                } else {
                    v19->f0x14_32 = v63;
                    v19->f0x18_32 = v65;
                    v19->f0x20_32 = v16;
                    v66 = v63 >> 16;
                    v67 = insert128((uint128_t)v63, (uint32_t)v65, 32, 32);
                }
                v68 = *(uint128_t *)local_1a8;
                v69 = v64 >> 31;
                v70 = (uint64_t)v_sitof32x4(v_add32x4(v_select32x4(v_shl32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), 31), v_shuffle16x8(0, insert128((uint128_t)v63, v66, 32, 32), 8, 1, 10, 3, 4, 5, 6, 7), v67), (uint128_t)v19->f0xc_64));
                v71 = v_shuffle64x2(v70, v70, 0, 0);
                *(uint128_t *)local_1a8 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v71, v68), v_fcmp_olt32x4(v68, v71), 4, 5, 2, 3), v68, v71);
            }
            sub_14503e5c0(((struct class_146568df0 *)(v14)));
            v72 = (struct s_140d07710_0 *)local_148;
            if (v72 != NULL) {
                sub_140d07710(v72);
            }
            a2 = ((struct class_146568df0 *)(*(ptr_u *)&local_1a8[48]));
            v8 = v61 + 1;
            v9 = v60 + v16;
        } while (v8 != *(uint64_u *)&local_1a8[56]);
        v6 = *(uint128_t *)local_1a8;
    }
    v73 = (struct class_146637640 *)local_1b8;
    v74 = ((struct s_1414bf460_0 *)(*(ptr_u *)&local_1a8[40]));
    *(uint128_t *)(((char *)((void *)v73)) + 240) = v6;
    v73->f0x104_8 = v73->f0x104_8 | 4;
    sub_1414bf460(v74);
    a2->f0x68_8 = a2->f0x68_8 | 2;
    sub_1445b0700(v73);
    return;
}

uint64_t sub_1445b06d0(float a1)
{
    double v1, v2;

    v1 = (double)a1;
    if (a1 > 0.0f) {
        v2 = 0.5;
    } else {
        v2 = -0.5;
    }
    return f64_to_i32_trunc(v2 + v1);
}

uint64_t sub_1445b0700(struct s_1445b0700_0 *a1)
{
    struct s_14458c620_0 *v1;
    struct s_1445b0700_32 *v2;
    uint64_t v3, v5, v7, v9, v10;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    uint8_t local_878[76];
    uint8_t local_828[96];
    uint8_t local_7a0[1048];
    uint8_t local_380[280];
    uint8_t local_260[280];
    uint8_t local_140[264];

    v1 = (struct s_14458c620_0 *)sub_145159650(((struct class_14663d2d0 *)(a1)));
    sub_140285500(((struct s_140285500_0 *)(local_828)), ((struct class_14663bde0 *)(*(uint64_u *)&g_14abcc310)));
    v2 = (struct s_1445b0700_32 *)a1->f0x180_64;
    if (v2 != NULL) {
        if (v2->f0x30_8 == 0) {
            sub_140eb5480(((struct s_1402855e0_32 *)(v2)));
            v2 = (struct s_1445b0700_32 *)a1->f0x180_64;
            v2->f0x30_8 = 1;
        }
    }
    *(uint32_u *)&local_878[16] = 0;
    *(uint128_t *)local_878 = 0;
    *(uint16_u *)&local_878[20] = 16;
    *(uint128_t *)&local_878[32] = 0;
    *(uint32_u *)&local_878[48] = 0;
    *(uint16_u *)&local_878[52] = 16;
    *(uint32_u *)&local_878[64] = 0;
    *(uint64_u *)&local_878[68] = 0;
    sub_1402857f0(((struct s_1402857f0_0 *)(local_878)), ((struct s_1402857f0_1 *)(((char *)((void *)a1)) + 288)));
    if ((*(uint8_t *)(a1->f0x90_64 + 104) & 1) != 0) {
        *(uint8_t *)&local_878[12] = *(uint8_t *)&local_878[12] | 3;
        *(uint8_t *)&local_878[44] = *(uint8_t *)&local_878[44] | 3;
    }
    sub_140285ff0(((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 192)), local_828, ((struct s_140287c50_0 *)(v2)), ((uint64_t)(local_878)), 0xffffffff);
    *(uint128_t *)&local_828[80] = *(uint128_t *)(((char *)((void *)a1)) + 240);
    sub_14458c620(v1, ((struct s_140285890_1 *)(local_828)));
    v3 = *(uint64_u *)&local_140[256];
    if (v3 != (uint64_t)local_140) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v3);
    }
    *(ptr_u *)&local_140[256] = local_140;
    *(uint64_u *)&local_260[272] = 0;
    v5 = *(uint64_u *)&local_260[256];
    if (v5 != (uint64_t)local_260) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v5);
    }
    *(ptr_u *)&local_260[256] = local_260;
    *(uint64_u *)&local_380[272] = 0;
    v7 = *(uint64_u *)&local_380[256];
    if (v7 != (uint64_t)local_380) {
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v7);
    }
    *(ptr_u *)&local_380[256] = local_380;
    *(uint64_u *)&local_7a0[1040] = 0;
    v9 = *(uint64_u *)&local_7a0[1024];
    if (v9 == (uint64_t)local_7a0) {
        v10 = (uint64_t)local_7a0;
    } else {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10 = v11->vt->vf12__purecall(v11, v9);
    }
    return v10;
}

struct class_146638568 *class_146638568::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t sub_1445b08f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146637640 *)((struct class_146637640 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

int8_t sub_1445b0900(void *a1)
{
    bool v1;

    v1 = (*(uint8_t *)(((char *)(sub_1445b0920(((struct class_146635500 *)(((char *)(a1)) - 24))))) + 0x52d0) & 0x40) == 0;
    return v1;
}

void *sub_1445b0920(struct s_1445b0920_0 *a1)
{
    do {
        if ((int8_t)a1->f0x6a_8 <= -1) {
            return *(ptr_u *)(a1->f0x20_64 + 16);
        }
        a1 = (struct s_1445b0920_0 *)a1->f0x38_64;
    } while (a1 != NULL);
    return NULL;
}

struct class_146637640 *class_146637640::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146637640::dtor()
{
    struct class_146637640 *self = this;
    void *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_140d07710_0 *v5;

    self->vt = ((struct class_146637640_vtbl *)((void *)&g_146637640));
    self->f0x18_64 = (uint64_t)&g_146637900;
    v1 = (void *)self->f0x180_64;
    if (v1 != NULL) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, *(uint64_u *)v1);
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
    }
    self->f0x120_64 = (uint64_t)&g_146638da8;
    v4 = (struct s_14503e5c0_0 *)self->f0x168_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x120_64))->dtor();
    sub_141a9ec50(((struct s_140288300_33 *)(((char *)((void *)self)) + 192)));
    v5 = (struct s_140d07710_0 *)self->f0x90_64;
    if (v5 != NULL) {
        sub_140d07710(v5);
    }
    ((struct class_1466357b0 *)((struct class_1466357b0 *)self))->ctor(); return;
}
