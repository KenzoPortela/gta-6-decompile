#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b6ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e660.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/camera/camera_14203adc0.h"
#include "americas/src/sub_story/game/camera/camera_14362f0b0.h"
#include "americas/src/sub_story/game/camera/camera_14362f100.h"
#include "americas/src/sub_story/game/camera/camera_14362f5d0.h"
#include "americas/src/sub_story/game/camera/camera_14362f5f0.h"
#include "americas/src/sub_story/game/camera/camera_14362f820.h"
#include "americas/src/sub_story/game/camera/camera_14362f850.h"
#include "americas/src/sub_story/game/camera/camera_14362f940.h"
#include "americas/src/sub_story/game/camera/camera_14362f990.h"
#include "americas/src/sub_story/game/camera/camera_14362f9d0.h"
#include "americas/src/sub_story/game/camera/camera_14362fad0.h"
#include "americas/src/sub_story/game/camera/camera_143694c60.h"
#include "americas/src/sub_story/game/camera/camera_143694ee0.h"
#include "americas/src/sub_story/game/camera/camera_143694f80.h"
#include "americas/src/sub_story/game/camera/camera_143695020.h"
#include "americas/src/sub_story/game/camera/camera_1436950c0.h"
#include "americas/src/sub_story/game/animation/animation_14369eeb0.h"
#include "americas/src/sub_story/game/camera/camera_1438cf630.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/camera/camera_144a542c0.h"
#include "americas/src/sub_story/game/camera/camera_144a54e90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

struct class_1464ab1c0 *class_1464ab1c0::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464ab1c0_vtbl *)((void *)&g_1464ab1c0));
    this->f0x980_32 = v1;
    return this;
}

int8_t class_1464ab1c0::vf23()
{
    uint32_t v1, v3, v4;
    struct s_1436b6cd0_32 *v2;
    void *v5, *v6;
    uint64_t v7, v10;
    uint8_t v8, v9;

    v1 = this->f0x1f8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = sub_144ef6280(*(uint32_u *)(((char *)(v6)) + 156));
    if (__builtin_expect(!!((*(uint8_t *)(v7 + 57) & 0x40) != 0 || (*(uint8_t *)(v7 + 197) & 0x40) != 0), 0)) {
        v8 = 0;
        v9 = __clobbered_rcx;
    } else {
        v10 = sub_1436b7520(this, ((struct s_1400016d0_33 *)(v6)));
        v8 = 1;
        v9 = (uint32_t)v10 == 2;
    }
    return v8 & v9;
}

int8_t class_1464ab1c0::vf24(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v13, v14;
    struct s_1436b6d70_32 *v2;
    bool v7;
    uint32_t v8, v12, v16, v17;
    void *v10, *v11;
    struct s_1436b6d70_33 *v15;
    uint32_t local_1c;

    v1 = sub_1436b7520(this, a2);
    sub_14362f3d0(&local_1c, a2, this->f0x980_32);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = this->f0x58_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = 0;
            } else {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = v15->f0x30_32;
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                    v14 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0;
                }
            }
            ((struct class_1466cc0d0 *)((struct class_1466cc0d0 *)v11))->ctor(this->f0x980_32, (uint32_t)v1, local_1c, v14, 0, 1);
            sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v11)));
            return 1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t class_1464acb60__vf50(uint64_t a1, struct s_1436b6ed0_1 *a2)
{
    uint32_t v1, v3, v10, v14, v18;
    struct s_1436b6ed0_33 *v2;
    struct s_1436b6ed0_34 *v4;
    struct s_1436b6ed0_35 *v5;
    struct s_1436b6ed0_36 *v6;
    struct s_1436b6ed0_37 *v7;
    struct s_1436b6ed0_38 *v8;
    struct s_14501bb20_0 *v9;
    struct s_1436b6ed0_41 *v11;
    struct s_1436b6ed0_42 *v12;
    struct s_1436b6ed0_32 *v13;
    struct s_1436b6ed0_43 *v15;
    uint16_t v16;
    struct s_1436b6ed0_45 *v17;
    uint32_t local_1c;

    v1 = *(uint32_u *)(a2->f0x0_64 + 156);
    v2 = (struct s_1436b6ed0_33 *)sub_1406dd590(v1);
    if (v2 != NULL) {
        if (v2->f0x308_32 == 4) {
            return 318;
        }
        if ((uint8_t)sub_144a58430(((struct s_1400016d0_33 *)(v2->f0x10_64)), v2->f0xd8_32) != 0) {
            return 318;
        }
        sub_14362f480(&local_1c, v1, 4);
        if (local_1c == 0) {
            return 316;
        }
        if ((uint8_t)sub_14362f0b0(*(uint32_u *)(a2->f0x0_64 + 156)) == 0) {
            return 229;
        }
        v3 = *(uint32_u *)(a2->f0x0_64 + 156);
        if (sub_144f3a1d0(v3) == 0) {
            return 77;
        }
        v4 = (struct s_1436b6ed0_34 *)sub_1450e1520(v3);
        if (v4 == NULL) {
            return 77;
        }
        v5 = (struct s_1436b6ed0_35 *)v4->f0x88_64;
        if (v5 == NULL) {
            return 229;
        }
        v6 = (struct s_1436b6ed0_36 *)v5->f0x20_64;
        if (v6 == NULL) {
            return 229;
        }
        v7 = (struct s_1436b6ed0_37 *)v6->f0x28_64;
        if (v7 == NULL) {
            return 229;
        }
        v8 = (struct s_1436b6ed0_38 *)v7->f0x10_64;
        if ((v8->f0x348_32 & 0x410) != 16) {
            return 229;
        }
        if ((int8_t)v8->f0x360_8 > -1) {
            return 229;
        }
        if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v3))) + 4264) + 3250) < 0), 1)) {
            return 56;
        }
        v9 = (struct s_14501bb20_0 *)a2->f0x10_64;
        if (v9 == NULL) {
            v10 = v3;
        } else {
            if ((uint8_t)sub_14501bb20(v9, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                return 266;
            }
            v10 = *(uint32_u *)(a2->f0x0_64 + 156);
        }
        v11 = (struct s_1436b6ed0_41 *)sub_144eda820(v10);
        if (v11 == NULL || (v11->f0x13_8 & 0x10) != 0) {
            return 323;
        }
        if ((uint8_t)sub_144f474a0(v10, 0) != 0) {
            return 122;
        }
        v12 = (struct s_1436b6ed0_42 *)sub_144e23bb0(v10);
        if (v12 != NULL) {
            if ((v12->f0x10_8 & 1) != 0) {
                return 128;
            }
        }
        if ((uint8_t)sub_140b2a430(v10, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
            return 317;
        }
        v13 = (struct s_1436b6ed0_32 *)a2->f0x0_64;
        v14 = v13->f0x9c_32;
        v15 = (struct s_1436b6ed0_43 *)sub_144dd7540(v14);
        if (v15 != NULL) {
            v16 = v15->f0x10_32;
            if (__builtin_expect(!!(((uint8_t)v16 & 0x20) != 0 && v15->f0x898_64 != 0), 0)) {
                return 231;
            }
            if (__builtin_expect(!!((v16 >> 11) & 1 && v15->f0x8e8_64 != 0), 0)) {
                return 231;
            }
        }
        v17 = (struct s_1436b6ed0_45 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v14) + 1616))), 16);
        if (v17 != NULL) {
            if ((uint8_t)sub_1438cf630(((struct s_1400016d0_33 *)(v17->f0x10_64)), v17->f0xd0_32) == 0) {
                return 318;
            }
            v13 = (struct s_1436b6ed0_32 *)a2->f0x0_64;
        }
        if ((uint8_t)sub_14362f5d0(v13) != 0) {
            return 316;
        }
        v18 = (uint8_t)sub_14362f300(v13) != 0 ? (uint32_t)1 : 316;
        return v18;
    }
    return 65;
}

void class_1464ab1c0::vf63(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v12, v16, v17, v23, v37;
    struct s_1436b7160_32 *v2;
    uint8_t v3;
    uint32_t v4, v11, v15, v19, v20, v21, v24, v25, v35;
    struct s_1436b7160_33 *v5;
    bool v10;
    void *v13, *v14;
    struct s_1436b7160_34 *v18;
    struct s_1436b7160_35 *v22;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_1436b7160_36 *v36;
    uint32_t local_cc;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = sub_1436b7520(this, a2);
    v2 = (struct s_1436b7160_32 *)sub_1406dd590(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = v2->f0x548_32;
        v3 = v4 != this->f0x980_32;
    }
    if ((uint32_t)v1 != 2 && v3 != 0) {
        sub_14362f3d0(&local_cc, a2, this->f0x980_32);
        if (local_cc != 0) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0x1fffe) break;
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 == v9) {
                    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                    v12 = v5->f0x28_64 + v7;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                    v13 = (void *)v5->f0x0_64;
                    if (v13 == NULL) break;
                    v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                    if (v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v14);
                    }
                    v15 = this->f0x58_32;
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (__builtin_expect(!!(v16 == 0x1ffff), 0)) {
                        v17 = 0;
                    } else {
                        v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                        if (v18 == NULL) {
                            v17 = 0;
                        } else {
                            v19 = v18->f0x30_32;
                            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                            v17 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0;
                        }
                    }
                    ((struct class_1466cc0d0 *)((struct class_1466cc0d0 *)v14))->ctor(this->f0x980_32, (uint32_t)v1, local_cc, v17, 1, 1);
                    *(ptr_u *)local_88 = local_c8;
                    *(ptr_u *)&local_88[8] = (void *)sub_1436b7640;
                    *(ptr_u *)local_c8 = a2;
                    *(ptr_u *)&local_c8[8] = v14;
                    *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                    goto L_b17;
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
    }
L_b17:
    v21 = this->f0x980_32;
    if ((v21 & 0xfffffffe) != 2) {
        return;
    }
    v22 = (struct s_1436b7160_35 *)sub_144f200a0(this->f0x58_32);
    if (v22 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v22->f0x9c_32) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return;
    }
    v23 = sub_140082c90(v22, v21 == 3 ? (uint32_t)12 : 22, a2);
    v24 = a2->f0x9c_32;
    v25 = *(uint32_u *)&g_14abbef40;
    sub_144ef49b0(((void *)(sub_144fa1020(v24))), 1, local_88);
    v26 = *(uint128_t *)&local_88[48];
    sub_144ef49b0(((void *)(sub_144fa1020(v22->f0x9c_32))), 1, local_c8);
    v27 = v_fsub32x4(v26, *(uint128_u *)&local_c8[48]);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = *(uint32_u *)&g_14a9ad85c;
    v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v27, *(uint128_u *)&local_c8[16]), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint32_t)v23 < v25) {
        if ((uint8_t)sub_14506d5a0(v24) != 0) {
            v35 = this->f0x980_32;
            v36 = (struct s_1436b7160_36 *)sub_140871a00();
            if (v36 != NULL) {
                v37 = ((uint64_t)(v35 != 2) << 1) + 27;
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v36))->ctor(((struct s_1400016d0_33 *)(sub_144f200a0(this->f0x58_32))), v37, 0, 0, 0xffffffff);
                v36->f0xec_8 = 1;
                sub_140871790(a2->f0x9c_32, v36);
            }
        }
    }
    return;
}

void *class_1464acb60__vf150(uint64_t a1, void *a2, void *a3)
{
    sub_14362fad0(a2, *(uint32_u *)(*(uint64_u *)a3 + 156));
    return a2;
}

int32_t sub_1436b7520(struct class_1464ab1c0 *a1, struct s_1436b7520_1 *a2)
{
    struct s_1436b7520_32 *v1;
    struct s_1436b7520_33 *v2;
    uint32_t v3, v6;
    struct s_1436b7520_34 *v4;
    struct s_140079270_0 *v5;
    uint8_t v7, v9, v11;
    struct s_1436b7520_35 *v8;
    struct s_1436b7520_36 *v10;
    uint16_t v12;

    if (a1->f0x980_32 == 4) {
        return 1;
    }
    v1 = (struct s_1436b7520_32 *)a1->f0x1f0_64;
    if (v1 != NULL) {
        v2 = (struct s_1436b7520_33 *)v1->f0xc40_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4472091)   != 0) {
                if ((uint8_t)sub_14042d540(((struct class_1461a5260 *)(v1->f0xc40_64))) != 0) {
                    return 1;
                }
            }
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1436b7520_34 *)sub_144fa1860(v3);
    if (v4 != NULL && (v4->f0xe6d_8 & 0x10) != 0) {
        return 0;
    }
    v5 = (struct s_140079270_0 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        v6 = v3;
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_144eea730(v5, 1, 0);
        v6 = a2->f0x9c_32;
    }
    v8 = (struct s_1436b7520_35 *)sub_14362f5f0(v6, a1->f0x980_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x29_8 & 2) >> 1;
    }
    v10 = (struct s_1436b7520_36 *)sub_144dd7540(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 1;
    } else {
        v12 = v10->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v12 & 0x20) == 0 || v10->f0x898_64 == 0), 1)) {
            v11 = (v10->f0x8e8_64 == 0) | !((v12 >> 11) & 1);
        } else {
            v11 = 0;
        }
    }
    return (uint32_t)((v7 | v9) & v11) << 1;
}

struct s_1436b7640_16 *sub_1436b7640(struct s_1436b7640_0 *a1)
{
    struct s_1436b7640_16 *v1;
    void *v2;

    v1 = (struct s_1436b7640_16 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = (void *)v1->f0x658_64;
    VCALL(v2, 8)(v2, a1->f0x8_64, 1);
    return ((struct s_140b2ce50_33 *)(VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600)));
}

int32_t sub_1436b76a0(uint64_t a1, struct s_1436b7810_0 *a2, uint64_t a3)
{
    return sub_1436b7810(a2, a2, a3);
}

int32_t class_1464ab1c0::vf74(void *a2)
{
    uint64_t v1, v4;
    struct s_1436b76b0_32 *v2;
    uint32_t v3, v6;
    struct s_1436b76b0_33 *v5;
    uint32_t local_1c;

    v1 = sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
    if (v1 != 0) {
        sub_1441cb830(((struct class_1465b4a10 *)(v1 + 704)), &local_1c, 9);
        if (local_1c == 0x1358f6f6) {
            return 320;
        }
    }
    if ((uint8_t)sub_14362f9d0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0) != 0) {
        return 316;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = v2->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 57) & 0x40) != 0 || (*(uint8_t *)(v4 + 197) & 0x40) != 0) {
            v5 = (struct s_1436b76b0_33 *)sub_1406dd590(v3);
            if (v5 == NULL) {
                return 1;
            }
            if (this->f0x24_32 != 0xb35a1667) {
                if (v5->f0x548_32 != this->f0x980_32) {
                    return 321;
                }
                if (v5->f0x530_32 != 1) {
                    return 75;
                }
                if (v5->f0x308_32 != 4) {
                    return 1;
                }
                return 75;
            }
            if (v5->f0x308_32 != 2) {
                if (v5->f0x31b_8 == 0) {
                    return 321;
                }
                return 1;
            }
            if (v5->f0x317_8 == 0) {
                return 1;
            }
            return 321;
        }
    }
    v6 = this->f0x980_32;
    if (v6 > 3) {
        return 1;
    }
    if ((uint8_t)sub_14362f910(v2, v6) != 0) {
        return 1;
    }
    return 271;
}

void *class_1464ab1c0::vf150(void *a2, void *a3)
{
    sub_14362f820(a2, *(uint32_u *)(*(uint64_u *)a3 + 156), this->f0x980_32);
    return a2;
}

int32_t sub_1436b7810(struct s_1436b7810_0 *a1, void *a2, uint64_t a3)
{
    struct s_14501bb20_0 *v1, *v2;
    struct s_1436b7810_32 *v3, *v15;
    struct s_1436b7810_35 *v4;
    uint32_t v5, v9, v18;
    uint64_t v6, v10, v17;
    struct s_1436b7810_36 *v7;
    struct s_1436b7810_37 *v8;
    struct s_144f3ea40_0 *v11;
    struct s_1436b7810_38 *v12;
    void *v13, *v14;
    struct s_1436b7810_39 *v16;
    uint32_t local_34;

    if (*(int8_t *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156)))) + 4264) + 3250) >= 0) {
        v1 = (struct s_14501bb20_0 *)a1->f0x10_64;
        if (v1 == NULL) {
            return 314;
        }
        if ((uint8_t)sub_14501bbb0(((struct s_1400776a0_33 *)(v1)), 0, 1) == 0) {
            return 314;
        }
        a3 = __clobbered_r8;
    }
    v2 = (struct s_14501bb20_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 315;
    }
    if ((uint8_t)sub_14501bb20(v2, 0, (a3 & 0xffffffffffffff00) | 1) == 0) {
        return 315;
    }
    if ((uint8_t)sub_140d383a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x38_64)), 0, 0) != 0) {
        return 126;
    }
    v3 = (struct s_1436b7810_32 *)a1->f0x0_64;
    v4 = (struct s_1436b7810_35 *)a1->f0x38_64;
    if ((uint8_t)sub_140d2e5b0(v3, v4) != 0) {
        return 125;
    }
    if ((uint8_t)sub_140d2e660(v4, v3) != 0) {
        return 125;
    }
    v5 = v3->f0x9c_32;
    v6 = sub_144ef6280(v5);
    if (__builtin_expect(!!(v6 != 0), 1)) {
        if ((*(uint8_t *)(v6 + 100) & 4) != 0 || (*(uint8_t *)(v6 + 240) & 4) != 0) {
            return 316;
        }
    }
    v7 = (struct s_1436b7810_36 *)sub_144da10f0(v5);
    if (v7 == NULL) {
        return 65;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 132) != 0) {
        return 65;
    }
    v8 = (struct s_1436b7810_37 *)sub_144e23bb0(v5);
    if (v8 != NULL) {
        if ((v8->f0x10_8 & 1) != 0) {
            return 128;
        }
    }
    if (v4 != NULL) {
        v9 = v4->f0x9c_32;
        v10 = sub_144ef6280(v9);
        if (v10 != 0) {
            if ((*(uint8_t *)(v10 + 59) & 0x10) != 0 || (*(uint8_t *)(v10 + 199) & 0x10) != 0) {
                return 316;
            }
        }
        if ((uint8_t)sub_144e72530(v9) != 0) {
            return 94;
        }
    }
    if ((uint8_t)sub_140b2a430(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
        return 317;
    }
    v11 = (struct s_144f3ea40_0 *)v7->f0x650_64;
    v12 = (struct s_1436b7810_38 *)sub_144f3ea40(v11, 16);
    if (v12 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1438cf630(((struct s_1400016d0_33 *)(v12->f0x10_64)), v12->f0xd0_32) == 0), 1)) {
            return 318;
        }
        v11 = (struct s_144f3ea40_0 *)v7->f0x650_64;
    }
    v13 = (void *)sub_144f3ea40(v11, 17);
    if (v13 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 136))(v13)   == 0) {
            return 318;
        }
        v11 = (struct s_144f3ea40_0 *)v7->f0x650_64;
    }
    v14 = (void *)sub_144f3ea40(v11, 156);
    if (v14 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v14, 139))(v14)   == 0), 1)) {
            return 318;
        }
    }
    v15 = (struct s_1436b7810_32 *)a1->f0x0_64;
    v16 = (struct s_1436b7810_39 *)sub_144f3a1d0(v15->f0x9c_32);
    if (v16 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140b808a0(v16->f0x8_64, 0) == 0), 1)) {
            return 229;
        }
    }
    v17 = sub_1450718b0(v15, 1);
    if (v17 != 0) {
        sub_1441cb830(((struct class_1465b4a10 *)(v17 + 704)), &local_34, 9);
        if (local_34 == 0x1358f6f6) {
            return 320;
        }
    }
    v18 = sub_144dd7510(*(uint32_u *)(a1->f0x0_64 + 156)) == 0 ? (uint32_t)1 : 231;
    return v18;
}

struct class_1464ac640 *class_1464ac640::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x42690040, a2, a3);
    this->vt = ((struct class_1464ac640_vtbl *)((void *)&g_1464ac640));
    return this;
}

uint64_t class_1464ac640__vf63(uint64_t a1, struct s_1436b7af0_1 *a2)
{
    struct s_1436b7af0_32 *v1;

    v1 = (struct s_1436b7af0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1436b7af0_32 *)v1->f0x10e8_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 89) = 0;
        }
    }
    return (uint64_t)v1;
}

struct class_1464ac120 *class_1464ac120::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xa8c3c7bf, a2, a3);
    this->vt = ((struct class_1464ac120_vtbl *)((void *)&g_1464ac120));
    return this;
}

uint64_t class_1464ac120__vf63(uint64_t a1, struct s_1436b7b50_1 *a2)
{
    struct s_1436b7b50_32 *v1;

    v1 = (struct s_1436b7b50_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1436b7b50_32 *)v1->f0x10e8_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 89) = 1;
        }
    }
    return (uint64_t)v1;
}

struct class_1464abc00 *class_1464abc00::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x90f9c33a, a2, a3);
    this->vt = ((struct class_1464abc00_vtbl *)((void *)&g_1464abc00));
    return this;
}

struct class_1464ab6e0 *class_1464ab6e0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464ab1c0 *)((struct class_1464ab1c0 *)this))->ctor(0xb35a1667, a2, a3, 5);
    this->vt = ((struct class_1464ab6e0_vtbl *)((void *)&g_1464ab6e0));
    return this;
}

int32_t class_1464ab6e0::vf50(struct s_1436b7810_0 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_1436b76a0(__noarg, a2, a3);
    if ((uint32_t)v1 == 1) {
        v2 = *(uint32_u *)(a2->f0x0_64 + 156);
        v3 = sub_144ef6280(v2);
        if ((uint32_t)sub_14362f990(v2) != 1) {
            v1 = 316;
        } else if ((*(uint8_t *)(v3 + 57) & 0x40) != 0) {
            v1 = 1;
        } else {
            v1 = (*(uint8_t *)(v3 + 197) & 0x40) == 0 ? (uint32_t)316 : 1;
        }
    }
    return v1;
}

struct s_1436b7c50_16 *class_1464ab6e0__vf63(uint64_t a1, struct s_1436b7c50_1 *a2)
{
    struct s_1436b7c50_16 *v1;

    v1 = (struct s_1436b7c50_16 *)sub_14362f940(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x321_8 = 1;
    }
    return v1;
}

struct class_1464ab1c0 *class_1464ab1c0::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor(0x9be542f2, a2, a3, 0);
    this->vt = ((struct class_1464ab1c0_vtbl *)((void *)&g_1464ab1c0));
    return this;
}

struct class_1464ab1c0 *class_1464ab1c0::ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor(0x1120d420, a2, a3, 1);
    this->vt = ((struct class_1464ab1c0_vtbl *)((void *)&g_1464ab1c0));
    return this;
}

struct class_1464ab1c0 *class_1464ab1c0::ctor_4(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor(0x34d9d42f, a2, a3, 2);
    this->vt = ((struct class_1464ab1c0_vtbl *)((void *)&g_1464ab1c0));
    return this;
}

struct class_1464ab1c0 *class_1464ab1c0::ctor_5(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor(0x7fe57b52, a2, a3, 3);
    this->vt = ((struct class_1464ab1c0_vtbl *)((void *)&g_1464ab1c0));
    return this;
}
