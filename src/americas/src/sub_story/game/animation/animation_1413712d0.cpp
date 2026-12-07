#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/system/system_1408afb30.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

uint64_t sub_1413712d0(struct s_140004b40_0 *a1, struct s_1413712d0_1 *a2, struct class_1462e6510 *a3)
{
    int32_t v1;
    uint32_t v2, v3, v5, v13, v14, v15, v16, v17, v21, v22, v23, v25, v31, v32, v33, v35, v36, v45, v46,
        v52;
    uint64_t v4, v7, v10, v11, v29;
    uint8_t v6, v8, v18, v19, v20, v26, v27, v28, v38, v39, v40;
    void *v9, *v41, *v48;
    struct s_1413712d0_32 *v12;
    float v24, v34, v53;
    struct s_1413712d0_33 *v30;
    int64_t v37, v51;
    struct class_1466d09d0 *v42;
    struct class_14633d7c0 *v43;
    struct s_1413712d0_36 *v44;
    struct s_1413712d0_35 *v47;
    uint128_t v49, v50;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_64[3];

    sub_140004b40(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0xc_32;
    v3 = a2->f0x10_32;
    v4 = a2->f0x18_64;
    v5 = a2->f0x20_32;
    v6 = 1;
    a2->f0x4_64 = 0xffffffffffffffff;
    a2->f0xc_32 = 0;
    a2->f0x28_64 = 0;
    *(uint128_u *)&a2->f0x18_64 = 0;
    a2->f0x24_32 = 0x7f7fffff;
    a2->f0x2c_16 = 257;
    a2->f0x2f_8 = 1;
    *(uint64_u *)local_78 = v1;
    local_88 = (uint32_t)v1;
    local_94 = v3;
    local_80 = v4;
    if (a3 != NULL) {
        v7 = ((uint64_t)(class_1462e6510__vf36(a3)));
        v8 = *(uint8_t *)(v7 + *(uint8_t *)&g_14a952378 + 192);
        if (__builtin_expect(!!(v8 != 255), 0)) {
            v9 = *(ptr_u *)(v7 + ((uint64_t)v8 << 3) + 16);
            if (v9 != NULL) {
                sub_1408afb30(((struct s_1408afb30_0 *)(local_64)));
                sub_1413717a0(((struct class_146696f80 *)(((char *)(v9)) + 32)), ((struct s_1408afb30_0 *)(local_64)));
                if (*(uint8_t *)local_64 == 0 && *(uint8_t *)&local_64[1] == 0) {
                    v6 = *(uint8_t *)&local_64[2];
                }
            }
        }
    }
    local_90 = (uint64_t)&a2->f0xc_32;
    v10 = sub_145450f20(a1, local_88);
    local_70 = (uint64_t)a1;
    if ((uint32_t)v10 != 0) {
        v11 = (uint64_t)a1 + (*(uint64_u *)local_78 << 4) + 32;
        v12 = ((struct s_1413712d0_32 *)(*(ptr_u *)*(uint64_u *)v11));
        v13 = v12->f0x14_32;
        if (v13 != -1) {
            v14 = a2->f0x4_32;
            a2->f0x4_32 = v14 == -1 ? v13 : (v14 > v13 ? v14 : v13);
        }
        a2->f0x24_f32 = f32_min_x86(a2->f0x24_f32, v12->f0x10_f32);
        v15 = v12->f0x18_32;
        v16 = a2->f0x8_32;
        v17 = v16 < v15 ? v16 : v15;
        a2->f0x8_32 = v17;
        if (a2->f0x2c_8 == 1) {
            v18 = v12->f0x20_8 & 1;
        } else {
            v18 = 0;
        }
        v19 = v12->f0x20_8;
        a2->f0x2c_8 = v18;
        v20 = (v6 << 2) + 4;
        a2->f0x2d_8 = a2->f0x2d_8 & ((v19 & v20) != 0);
        a2->f0x2f_8 = a2->f0x2f_8 & ((v19 & 0x10) >> 4);
        if (a3 != NULL) {
            if (__builtin_expect(!!(v2 != 0 && local_80 == v12->f0x8_64 && v5 == *(uint32_u *)&g_14abbef40), 0)) {
                *(uint32_u *)local_90 = v2;
                v21 = local_94;
                if (v21 == 0) {
                    v22 = v5;
                } else {
                    a2->f0x10_32 = v21;
                    v22 = v5;
                }
            } else {
                VCALL(v12, 2)(v12, a3, local_90, ((char *)((void *)a2)) + 16);
                v22 = *(uint32_u *)&g_14abbef40;
            }
            a2->f0x20_32 = v22;
            a2->f0x18_64 = v12->f0x8_64;
        } else {
            v22 = v5;
        }
        if ((uint32_t)sub_145450f20(a1, *(uint64_u *)local_78) >= 2) {
            v23 = a2->f0x4_32;
            v24 = a2->f0x24_f32;
            v25 = a2->f0x8_32;
            v26 = a2->f0x2c_8;
            v27 = a2->f0x2f_8;
            v28 = a2->f0x2d_8;
            local_80 = *(uint64_u *)v11;
            local_94 = v23;
            a1 = (struct s_140004b40_0 *)local_70;
            v29 = 1;
            for (;;) {
                v30 = ((struct s_1413712d0_33 *)(*(ptr_u *)(local_80 + (v29 << 3))));
                v31 = v30->f0x14_32;
                if (__builtin_expect(!!(v31 != -1), 0)) {
                    v32 = local_94;
                    v33 = v32 == -1 ? v31 : (v32 > v31 ? v32 : v31);
                    a2->f0x4_32 = v33;
                    local_94 = v33;
                }
                v34 = f32_min_x86(v24, v30->f0x10_f32);
                v24 = v34;
                a2->f0x24_f32 = v34;
                v35 = v30->f0x18_32;
                v36 = v25 >= v35 ? v35 : v25;
                a2->f0x8_32 = v36;
                if (__builtin_expect(!!((v26 & 1) != 0), 0)) {
                    v26 = v30->f0x20_8 & 1;
                } else {
                    v26 = 0;
                }
                a2->f0x2c_8 = v26;
                v37 = local_88;
                v38 = v30->f0x20_8;
                v39 = v27 & ((v38 & 0x10) >> 4);
                v27 = v39;
                a2->f0x2f_8 = v39;
                v40 = v28 & ((v38 & v20) != 0);
                v29 = v29 + 1;
                v28 = v40;
                a2->f0x2d_8 = v40;
                if (__builtin_expect(!!(v29 < (uint32_t)sub_145450f20(a1, v37)), 0)) {
                    v25 = v36;
                } else {
                    break;
                }
            }
        }
    }
    v41 = (void *)local_90;
    if (__builtin_expect(!!(*(uint32_u *)v41 != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                v42 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v42 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v42))->ctor();
                    v43 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v43 != NULL) {
                        v43->f0x8_64 = 0x100000001;
                        v43->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v43->f0x10_64 = (uint64_t)v42;
                    }
                } else {
                    v43 = NULL;
                }
                v44 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v44 != NULL) {
                    v45 = atomic_add32((uint64_t)&v44->f0x8_32, 0xffffffff);
                    if (v45 == 1) {
                        VCALL(v44, 1)(v44);
                        v46 = atomic_add32((uint64_t)&v44->f0xc_32, 0xffffffff);
                        if (v46 == 1) {
                            VCALL(v44, 2)(v44);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v42;
                *(ptr_u *)&g_14abcdcb0 = v43;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            v41 = (void *)local_90;
            a1 = (struct s_140004b40_0 *)local_70;
        }
        v47 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        v48 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v47->f0x10_64)), v47->f0x18_16, *(uint32_u *)v41);
        if (v48 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14036eed0)(v48,   &v49);
            if (__builtin_expect(!!(as_f32((uint32_t)v49) >= 0.0f), 0)) {
                ((void (*)(FD_ANYARGS))sub_14036eed0)(v48,   &v50);
                a2->f0x24_32 = v50;
            }
            v51 = sub_1413719f0(v48);
            a2->f0x4_32 = v51;
            goto L_b24;
        }
    }
    if (a2->f0x4_32 == -1) {
        v52 = f32_to_i64_trunc(*(float_u *)(g_149e39850 + local_88 * 40) * 1000.0f);
        a2->f0x4_32 = v52;
    }
L_b24:
    if (a2->f0x8_32 == -1) {
        a2->f0x8_32 = f32_to_i64_trunc(*(float_u *)(g_149e39854 + local_88 * 40) * 1000.0f);
    }
    v53 = a2->f0x24_f32;
    if (v53 == 3.4028235e38f) {
        a2->f0x24_32 = *(uint32_u *)(g_149e3984c + (uint64_t)*(uint32_u *)local_78 * 40);
    }
    return ((uint64_t)(sub_144d9dab0(a1)));
}

uint64_t sub_1413717a0(struct s_1413717a0_0 *a1, struct s_1413717a0_1 *a2)
{
    struct s_1413717a0_33 *v1;
    uint128_t v2, v8, v10, v11;
    struct s_1413717a0_37 *v3;
    struct s_1413717a0_36 *v4;
    uint64_t v5;
    struct s_1413717a0_35 *v6;
    uint32_t v7;
    float v9;

    sub_1408afb30(a2);
    v1 = (struct s_1413717a0_33 *)sub_1453c6d40(((struct s_1415f42b0_0 *)(*(uint64_u *)(((char *)(sub_144e62f40(((void *)(a1->f0x10_64))))) + 136))));
    if (v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    if (sub_144db7b80(v1->f0x9c_32) != 0) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v2);
        a2->f0x4_8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0), 0)) {
            v3 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14ab56d88));
            v4 = (struct s_1413717a0_36 *)sub_140456de0(((void *)(v3->f0x10_64)), v3->f0x18_16, v1);
        } else {
            v5 = sub_140456e10(v1, 0x378ad10c);
            v6 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14ab56d88));
            v4 = (struct s_1413717a0_36 *)sub_140456de0(((void *)(v6->f0x10_64)), v6->f0x18_16, v1);
            if ((uint8_t)v5 == 0) goto L_1413718e1;
        }
        if (v4 != NULL && (v4->f0x28_8 & 3) != 0) {
        L_1413718e1:
            a2->f0x4_8 = 1;
        }
        v7 = (uint32_t)sub_144e23940(v1->f0x9c_32);
        a2->f0x1_8 = v7 == 5;
        a2->f0x0_8 = v7 == 6;
        a2->f0x2_8 = (uint8_t)sub_144e71090(v1->f0x9c_32);
        a2->f0x3_8 = (uint8_t)sub_144eb1320(v1->f0x9c_32);
        a2->f0x5_8 = (uint8_t)sub_141371910(v1->f0x9c_32);
        ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v8);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v8) > 1.1920929e-7f)), 0)) {
            v9 = 0.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v10);
            v9 = as_f32((uint32_t)v2) / as_f32((uint32_t)v10);
        }
        a2->f0x8_32 = as_u32(v9);
    }
    v11 = ((uint128_t (*)(FD_ANYARGS))sub_1403888c0)(v1,   &v1);
    a2->f0x6_8 = as_f32((uint32_t)v11) > 0.0f;
    return (uint64_t)v1;
}

int32_t sub_141371910(uint32_t a1)
{
    uint64_t rsi;
    struct s_141371910_32 *v1;
    struct s_141371910_33 *v2;
    uint32_t v3;

    v1 = (struct s_141371910_32 *)sub_144e63d10(a1);
    if (v1 == NULL || v1->f0x928_64 == 0) {
        return 0;
    }
    v2 = (struct s_141371910_33 *)sub_144db7b80(a1);
    if (__builtin_expect(!!((uint8_t)sub_144e23920(a1) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(a1) != 0), 0)) {
        if ((*(uint8_t *)(((char *)(sub_144eda820(a1))) + 60) & 8) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f47580(a1, 0, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1413719b0(a1) != 0 || (v2 != NULL && (v2->f0x16_8 & 8) != 0)) {
            return 1;
        }
    } else if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (((uint8_t)v3 & 8) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        return (v3 >> 19) & 1;
    }
    return 0;
}

int8_t sub_1413719b0(uint32_t a1)
{
    struct s_1413719b0_32 *v1;
    uint8_t v2;
    struct s_1413719b0_33 *v3;
    uint128_t v4;

    v1 = (struct s_1413719b0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1413719b0_33 *)v1->f0x20_64;
        ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v3,   &v4);
        v2 = v3->f0x78_f32 >= as_f32((uint32_t)v4);
    }
    return v2;
}

int32_t sub_1413719f0(void *a1)
{
    uint32_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 86))(a1)   == 1 ? (uint32_t)1000 : 500;
    return v1;
}
