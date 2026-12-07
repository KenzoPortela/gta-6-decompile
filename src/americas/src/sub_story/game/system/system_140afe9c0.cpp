#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/scene/scene_140955ae0.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c43a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14546cc00.h"

void class_146514d80::vf38(struct s_140afe9c0_1 *a2, uint8_t a3)
{
    struct s_140afe9c0_32 *v1, *v11, *v12;
    struct s_140afe9c0_33 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5, v8, v15, v16;
    bool v7, v10;
    struct s_140afe9c0_35 *v9;
    struct s_140afe9c0_36 *v13;
    void *v14;
    float v17;
    uint8_t local_fd;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f4[28];
    uint8_t local_d8[56];

    v1 = (struct s_140afe9c0_32 *)a2->f0x848_64;
    local_fd = a3;
    v2 = (struct s_140afe9c0_33 *)sub_14515d910(v1->f0x9c_32);
    if (v1->f0x30_8 != 2) {
        return;
    }
    v3 = this->f0x70_64 + 4;
    if (this->f0x124_32 != *(uint32_u *)v3) {
        return;
    }
    this->f0x194_32 = 0;
    if (*(uint32_u *)v3 == 0) {
        ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf38(); return;
    }
    *(ptr_u *)&local_f4[12] = ((char *)((void *)this)) + 400;
    *(ptr_u *)&local_f4[4] = ((char *)((void *)this)) + 384;
    *(ptr_u *)&local_f4[20] = v2;
    v4 = 0;
    do {
        if (__builtin_expect(!!(local_fd != 0), 1)) {
            if ((uint8_t)sub_140afed70(((struct class_146514a70 *)(this)), (uint32_t)v4, ((void *)(*(uint64_u *)&local_f4[4])), ((char *)((void *)this)) + 388) == 0) goto continue_b20;
        }
        v5 = this->f0x170_32;
        v6 = sub_1450903f0(v5);
        v7 = (uint8_t)v6 != 0;
        if (v7) {
            v8 = v5;
        } else {
            v8 = *(uint32_u *)*(uint64_u *)(this->f0x70_64 + (v4 << 3) + 8);
        }
        if (v2 != NULL) {
            v9 = (struct s_140afe9c0_35 *)sub_1400bc200(v2->f0x94_32, ((void *)(v2->f0x98_64)), v8);
        } else {
            v9 = NULL;
        }
        *(uint64_u *)local_d8 = 0x3f000000;
        *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
        *(uint128_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
        *(uint32_u *)&local_d8[40] = 0;
        *(uint64_u *)&local_d8[44] = 0x3f8000003f800000;
        *(uint32_u *)&local_d8[52] = 0x3f800000;
        v10 = v9 != NULL;
        if (__builtin_expect(!!(v10), 0)) {
            sub_140eeb770(((struct s_140eeb770_0 *)(local_d8)), v9);
        } else {
            v11 = (struct s_140afe9c0_32 *)a2->f0x848_64;
            if (v11 != NULL && v11->f0x30_8 == 2) {
                sub_140eebbf0(((uint64_t)(local_d8)), v8, v11);
                v12 = (struct s_140afe9c0_32 *)a2->f0x848_64;
                sub_140eeb9d0(((struct s_1405f0bc0_0 *)(local_d8)), v8, ((struct class_1463e5de0 *)(v12->f0x20_64)), v12->f0x9c_32);
            }
        }
        v13 = (struct s_140afe9c0_36 *)sub_140afede0(((struct s_1400056a0_0 *)(*(uint64_u *)&local_f4[12])));
        v14 = *(ptr_u *)&local_f4[4];
        local_fc = 0;
        *(uint32_u *)local_f4 = 0x3f800000;
        local_f8 = 0x3f800000;
        if (*(float_u *)v14 > 0.0f && this->f0x184_f32 > 0.0f) {
            sub_140afef10(this, ((struct s_140afef10_1 *)(v9)), ((struct s_140afef10_2 *)(local_d8)), (uint8_t)v6, ((uint64_t)(a2)), (uint32_t)v4, local_fd, ((uint64_t)(local_f4)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_fc)), 0);
        }
        v13->f0x0_32 = *(uint32_u *)*(uint64_u *)(this->f0x70_64 + (v4 << 3) + 8);
        if (__builtin_expect(!!(v10), 0)) {
            if (v7) {
                v13->f0x30_32 = v9->f0x109c_32;
                v15 = v9->f0x1098_32;
            } else {
                v13->f0x30_32 = v9->f0x1294_32;
                v15 = v9->f0x1290_32;
            }
        } else {
            v13->f0x30_32 = *(uint32_u *)local_d8;
            v15 = *(uint32_u *)&local_d8[12];
        }
        v13->f0x34_32 = v15;
        v16 = local_f8;
        v13->f0x38_32 = v16;
        v17 = as_f32(local_fc);
        v13->f0x3c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v17), (uint128_t)v16, (uint128_t)as_u32(v17));
        this->sub_140aff090(((struct s_140aff090_1 *)(v9)), (uint32_t)v4);
        v2 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_f4[20]));
    continue_b20:
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)(this->f0x70_64 + 4));
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf38(); return;
}

int8_t sub_140afed70(struct class_146514a70 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140afed70_32 *v1;
    float v2, v4;
    uint128_t v3;

    v1 = (struct s_140afed70_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1->f0x4_32 <= a2), 0)) {
        *(uint32_u *)a3 = 0;
        v2 = 0.0f;
    } else {
        v1 = (struct s_140afed70_32 *)a1->vt->vf17__purecall(a1);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return 0;
        }
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 64), *(uint128_u *)(((char *)((void *)v1)) + 48));
        v4 = as_f32((uint32_t)(v_shuffle64x2(v3, v3, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        *(uint32_u *)a3 = (uint32_t)v3 & 0x7fffffff;
        v2 = v4 * 0.5f;
    }
    *(float_u *)a4 = v2;
    return 1;
}

void *sub_140afede0(struct s_140afede0_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v9, *v10, *v13, *v15;
    uint64_t v6, v7, v8, v14;
    v256_t v11, v12, v16;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 5) {
            v3 = v1;
            v4 = ((char *)((void *)a1)) + 32;
        } else {
            v4 = (void *)sub_144d9c140(16, ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6));
            v3 = a1->f0x4_32;
        }
        if (v3 != 0) {
            v5 = (void *)a1->f0x10_64;
            v6 = v3;
            v7 = (v6 << 4) + (v6 << 6);
            v8 = 0;
            do {
                v9 = ((char *)(v4)) + v8;
                if (__builtin_expect(!!(v9 != NULL), 0)) {
                    v10 = ((char *)(v5)) + v8;
                    v11 = *(v256_u *)v10;
                    v12 = *(v256_u *)(((char *)(v10)) + 32);
                    *(v256_u *)(((char *)(v9)) + 48) = *(v256_u *)(((char *)(v10)) + 48);
                    *(v256_u *)(((char *)(v9)) + 32) = v12;
                    *(v256_u *)v9 = v11;
                }
                v8 = v8 + 80;
            } while (v7 != v8);
        }
        v13 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(((v13 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v13)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v14 = a1->f0x4_32;
    } else {
        v14 = v1;
        v4 = (void *)a1->f0x10_64;
    }
    a1->f0x4_32 = v14 + 1;
    v15 = ((char *)(v4)) + (uint64_t)(uint32_t)v14 * 80;
    if (v4 != NULL) {
        v16 = *(v256_t *)&g_146174520;
        *(uint64_u *)v15 = 0;
        *(v256_u *)(((char *)(v15)) + 48) = v16;
        *(uint64_u *)(((char *)(v15)) + 16) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v15)) + 24) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v15)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v15)) + 40) = 0x3f8000003f800000;
    }
    return v15;
}

void sub_140afef10(struct class_146514d80 *a1, struct s_140afef10_1 *a2, struct s_140afef10_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4, *v5, *v10;
    uint32_t v6;
    bool v7;
    struct s_140afef10_2 *v8;
    float v9, v11;
    uint128_t v12, v13;

    v1 = a10;
    v2 = a5;
    v3 = a11;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = a6;
    v7 = a7 == 0;
    if (__builtin_expect(!!(!v7), 0)) {
        if (a2 != NULL) {
            if (__builtin_expect(!!(a4 != 0), 0)) {
                v8 = ((struct s_140afef10_2 *)(((char *)((void *)a2)) + 4252));
            } else {
                v8 = ((struct s_140afef10_2 *)(((char *)((void *)a2)) + 4756));
            }
        } else {
            v8 = a3;
        }
        *(uint32_u *)(a1->f0x128_64 + ((uint64_t)v6 << 4) + 12) = v8->f0x0_32;
    }
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v9 = a2->f0x1090_f32;
            v10 = ((char *)((void *)a2)) + 4248;
        } else {
            v9 = a2->f0x1298_f32;
            v10 = ((char *)((void *)a2)) + 4752;
        }
    } else {
        v9 = a3->f0x14_f32;
        v10 = ((char *)((void *)a3)) + 12;
    }
    *(float_u *)v4 = v9 + v9;
    v11 = *(float_u *)v10 / a1->f0x184_f32;
    *(float_u *)v5 = v11;
    if (v7) {
        v12 = (uint128_t)as_u32(v11);
    } else {
        sub_140eeb840(a1->f0x48_32, *(uint32_u *)*(uint64_u *)(a1->f0x70_64 + ((uint64_t)v6 << 3) + 8), v4, v5);
        v12 = *(uint32_u *)v5;
    }
    v13 = *(uint32_u *)v4;
    *(uint128_t *)(*(uint64_u *)(a1->f0x70_64 + ((uint64_t)v6 << 3) + 8) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, 2, 3), v12, 0, 1, 4, 3), v13, 0, 1, 2, 4);
    if (v3 == 0) {
        ((struct class_146514d80 *)(a1))->sub_140aff260(((struct s_140aff260_1 *)(a2)), a3, a4, v2, v6, v1);
    }
    return;
}

void class_146514d80::sub_140aff090(struct s_140aff090_1 *a2, uint64_t a3)
{
    struct s_140aff090_32 *v1;
    uint32_t v2, v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14, v19, v20, v23;
    struct s_140aff090_33 *v9;
    int32_t v10;
    uint128_t v18, v21, v22;
    float v24;
    uint8_t local_60[40];

    if (this->f0x194_32 <= (uint32_t)a3) {
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (v1 != NULL) {
        v2 = this->f0x48_32;
        if (v2 != 0) {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v3 = v1->f0x14_32;
                if (v3 == 0) goto L_b22;
                v4 = (void *)v1->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = (uint64_t)v3 << 2;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v4)) + v7);
                    v9 = ((struct class_1463e2310 *)(((char *)(v5)) + v8));
                    if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
                    v7 = v7 + 4;
                    if (v6 == v7) goto L_b22;
                }
            } else {
                v10 = v1->f0x14_32 - 1;
                if (v10 < 0) goto L_b22;
                v11 = (void *)v1->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v9 = ((struct class_1463e2310 *)(((char *)(v12)) + v16));
                    v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == v2) break;
                    if (v17 > v2) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) goto L_b22;
                }
            }
            if (v9 != NULL && v9->f0x19_8 == 1) {
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_39();
                if (__builtin_expect(!!((uint8_t)sub_144e682e0(v9, ((struct s_144e68240_1 *)(local_60))) != 0), 0)) {
                    ((void (*)(FD_ANYARGS))sub_140aff7e0)(*(uint64_u *)&local_60[32],   &v18);
                    v19 = (uint32_t)a3;
                    v20 = (v19 << 4) + (v19 << 6);
                    *(uint32_u *)(this->f0x1a0_64 + v20 + 64) = v18;
                    ((void (*)(FD_ANYARGS))sub_140aff800)(*(uint64_u *)&local_60[32],   &v21);
                    *(uint32_u *)(this->f0x1a0_64 + v20 + 68) = v21;
                    ((void (*)(FD_ANYARGS))sub_140aff850)(*(uint64_u *)&local_60[32],   &v22);
                    *(uint32_u *)(this->f0x1a0_64 + v20 + 72) = v22;
                }
                a3 = (uint32_t)a3;
            }
        }
    }
L_b22:
    if (a2 != NULL) {
        v23 = this->f0x1a0_64 + (uint64_t)(uint32_t)a3 * 80;
        v24 = *(float_u *)(v23 + 52);
        a2->f0x12c8_f32 = f32_fma(v24, *(float_u *)(v23 + 64), v24 - *(float_u *)(v23 + 48)) * 0.3f;
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_39()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x189c4bdd;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 120;
    return this;
}

void class_146514d80::sub_140aff260(struct s_140aff260_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v25, v39, v41, v42, v45, v47;
    void *v2, *v13, *v17, *v30, *v32;
    struct s_140aff260_32 *v3;
    struct s_140aff260_33 *v4;
    struct s_140aff260_35 *v5;
    struct s_140aff260_36 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v26, v35, v44;
    uint128_t v14, v18, v24, v31, v34, v36, v37, v38;
    struct s_140aff260_37 *v27;
    struct s_140aff260_38 *v28;
    float v29, v33;
    v256_t v40, v43, v46, v48;
    uint8_t local_149;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[192];

    v1 = a6;
    v2 = (void *)this->f0x70_64;
    local_149 = a4;
    v3 = ((struct s_140aff260_32 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3) + 8)));
    if (__builtin_expect(!!(v3->f0x50_64 == 0), 0)) {
        return;
    }
    v4 = (struct s_140aff260_33 *)a5;
    v3->f0x30_32 = 0;
    v5 = (struct s_140aff260_35 *)sub_144fe37f0(*(uint32_u *)(v4->f0x848_64 + 156));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = v5->f0x30_32;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)v5->f0x38_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v8;
                v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_140aff364;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) {
                            v6 = NULL;
                            goto break_b12;
                        }
                        v6 = ((struct s_140aff260_36 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                        goto break_b12;
                    continue_140aff364:
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0), 0)) {
                    v6 = NULL;
                    break;
                }
                v15 = v16 + 1;
            }
        }
    }
break_b12:
    if (((uint64_t)a2 | (uint64_t)v6) == 0) {
        return;
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v6 = (struct s_140aff260_36 *)a2->f0x1170_64;
    }
    v24 = *(uint128_u *)(((char *)((void *)v6)) + 484);
    local_138 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
    if (v6->f0x1cc_32 != 0) {
        v25 = 0;
        do {
            *(uint32_u *)local_128 = 0xffffffff;
            sub_140aff650(((struct s_14002cb00_35 *)(v3->f0x50_64)), *(uint32_u *)(v6->f0x1d0_64 + (v25 << 2)), local_128);
            v26 = *(uint32_u *)local_128;
            if (v26 != -1) {
                sub_14546cc00(v3, v26);
            }
            v25 = v25 + 1;
        } while (v25 < v6->f0x1cc_32);
    }
    if ((uint8_t)sub_140aff730(v3, &local_138, local_148, local_128, 4) == 0) {
        return;
    }
    v27 = (struct s_140aff260_37 *)a5;
    v28 = (struct s_140aff260_38 *)sub_140aff680(v27->f0x854_32, ((void *)(v27->f0x858_64)), v3->f0x0_32);
    if (__builtin_expect(!!(v28 == NULL), 0)) {
        v29 = 1.0f;
    } else {
        v29 = as_f32(as_u32(v28->f0x48_f32 - v28->f0x38_f32) & 0x7fffffff) * 0.5f;
    }
    v30 = (void *)a7;
    if (a2 != NULL) {
        if (local_149 != 0) {
            v31 = a2->f0x109c_32;
            v32 = ((char *)((void *)a2)) + 4248;
        } else {
            v31 = a2->f0x1294_32;
            v32 = ((char *)((void *)a2)) + 4752;
        }
    } else {
        v31 = *(uint32_u *)a3;
        v32 = ((char *)(a3)) + 12;
    }
    v33 = as_f32((uint32_t)v31) / v29;
    *(float_u *)v30 = v33;
    v34 = insert128(v31, as_u32(v33 * this->f0x184_f32 / *(float_u *)v32), 0, 32);
    v35 = *(uint32_u *)local_148;
    v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v34, 0, 4, 2, 3), v34, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
    v37 = v_fmul32x4(v36, *(uint128_u *)&local_128[32]);
    *(uint128_t *)&local_128[32] = v37;
    v38 = v_fmul32x4(v36, *(uint128_u *)&local_128[128]);
    *(uint128_t *)&local_128[128] = v38;
    v39 = ((uint64_t)(sub_144f48a00(((void *)(v3->f0x48_64)), v35)));
    v40 = *(v256_u *)local_128;
    v41 = (v1 << 4) + (v1 << 6);
    *(v256_u *)(v39 + 16) = *(v256_u *)&local_128[16];
    *(v256_u *)v39 = v40;
    this->f0x30c_32 = v35;
    *(uint128_t *)(this->f0x1a0_64 + v41 + 16) = v37;
    v42 = ((uint64_t)(sub_144f48a00(((void *)(v3->f0x48_64)), *(uint32_u *)&local_148[4])));
    v43 = *(v256_u *)&local_128[64];
    *(v256_u *)v42 = *(v256_u *)&local_128[48];
    *(v256_u *)(v42 + 16) = v43;
    v44 = *(uint32_u *)&local_148[8];
    v45 = ((uint64_t)(sub_144f48a00(((void *)(v3->f0x48_64)), v44)));
    v46 = *(v256_u *)&local_128[96];
    *(v256_u *)(v45 + 16) = *(v256_u *)&local_128[112];
    *(v256_u *)v45 = v46;
    this->f0x310_32 = v44;
    *(uint128_t *)(this->f0x1a0_64 + v41 + 32) = v38;
    v47 = ((uint64_t)(sub_144f48a00(((void *)(v3->f0x48_64)), *(uint32_u *)&local_148[12])));
    v48 = *(v256_u *)&local_128[160];
    *(v256_u *)v47 = *(v256_u *)&local_128[144];
    *(v256_u *)(v47 + 16) = v48;
    return;
}

int32_t sub_140aff650(struct s_140047dc0_0 *a1, uint32_t a2, void *a3)
{
    if (a1 != NULL) {
        return sub_140047dc0(a1, a2, a3);
    }
    return 0;
}

void *sub_140aff660(void *a1, int32_t a2)
{
    return ((char *)(a1)) + (int64_t)a2 * 48 + 96;
}

void *sub_140aff680(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140955ae0_0 *v3;
    void *v4;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    local_6c = a3;
    local_68 = (uint64_t)&local_6c;
    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[8] = (void *)sub_1435c43a0;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        if ((int32_t)sub_140955ae0(v3, local_60) >= 0) {
            v4 = (void *)sub_1438a3f20(v3, local_6c);
            if (v4 != NULL) {
                return v4;
            }
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}

int32_t sub_140aff730(struct s_140aff730_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v5;
    v256_t v6;
    uint8_t local_78[48];

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a5;
        v4 = v1;
        v5 = 1;
        v2 = 0;
        do {
            if ((uint8_t)sub_140aff650(((struct s_14002cb00_35 *)(a1->f0x50_64)), v4, a3) == 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            sub_1438a3a10(local_78, *(uint32_u *)a3, ((void *)(*(uint64_u *)(a1->f0x50_64 + 40))));
            v6 = *(v256_u *)local_78;
            *(v256_u *)(((char *)(a4)) + 16) = *(v256_u *)&local_78[16];
            *(v256_u *)a4 = v6;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 >= v3);
            if (v5 == v3) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v7 = *(uint32_u *)(((char *)(a2)) + (v5 << 2));
            a3 = ((char *)(a3)) + 4;
            v4 = v7;
            a4 = ((char *)(a4)) + 48;
            v5 = v5 + 1;
        } while (v7 != 0);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140aff7e0(void *a1)
{
    sub_140aff820(a1);
    return;
}

void sub_140aff800(void *a1)
{
    sub_140aff820(a1);
    return;
}

void *sub_140aff820(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x189c4bdd)   != 0 ? a1 : NULL;
}

void sub_140aff850(void *a1)
{
    sub_140aff820(a1);
    return;
}
