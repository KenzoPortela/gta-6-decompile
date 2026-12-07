#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1433132e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/network/network_141a4f340.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52060.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda0d0.h"

uint128_t sub_1433132e0(struct s_1433132e0_0 *a1, struct s_143313340_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v4;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    v3 = (uint32_t)v1 - 59;
    if (v3 > 23) {
        return v2;
    }
    v4 = v3 & 0x1f;
    if (lshr32(0xc02020, v4) & 1) {
        return sub_141a4f340(((struct class_1463f15e0 *)(a1)));
    }
    if (lshr32(5, v4) & 1) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_143313340)(a1, a2)));
    }
    return v2;
}

void sub_143313340(struct s_143313340_0 *a1, struct s_143313340_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v13;
    struct s_143313340_32 *v2;
    void *v7, *v8, *v9, *v18, *v26, *v28, *v29;
    uint64_t v10, v12, v16, v17, v27;
    float v11, v23, v24, v30;
    int32_t v14, v25;
    struct s_1454ba180_0 *v15;
    uint128_t v19, v20, v21, v22;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    if ((a2->f0x28_8 & 1) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        return;
    }
    v1 = a2->f0x18_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v3 * v2->f0x8_32;
    v9 = ((char *)(v8)) + 156;
    if ((v1 ^ *(uint32_u *)v9) > 0x3fffff || *(uint8_t *)(((char *)(v8)) + 48) != 2) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 144))(v8, 1, v6, v5)   == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
        a1->f0xb0_32 = 0;
        v10 = sub_1433137d0();
        v11 = a1->f0xac_f32;
        if (v11 >= 10.0f) {
            if (a1->f0xa0_32 == 0) {
                a1->f0xa0_32 = 0x2710;
                a1->f0xb4_8 = (uint8_t)sub_1433137e0(((struct s_1400016d0_33 *)(v8)));
                local_88 = *(uint128_t *)(((char *)(v8)) + 112);
                sub_144dc3790(&local_88, &local_c8);
                *(uint128_t *)(((char *)((void *)a1)) + 144) = local_c8;
            }
            if (a1->f0xa4_32 == 0) {
                a1->f0xa4_32 = v10;
            }
            v12 = sub_140203d00();
            a1->f0xa8_32 = a1->f0xa8_32 + (uint32_t)v12;
        } else if (v11 > 0.0f) {
            sub_141a4f340(((struct class_1463f15e0 *)(a1)));
        }
        v13 = a1->f0xa0_32;
        if ((uint8_t)sub_1407cd910(v13) == 0) {
            v14 = v13;
        } else {
            v15 = (struct s_1454ba180_0 *)sub_14515d910(*(uint32_u *)v9);
            v16 = a1->f0xa4_32;
            v17 = sub_14074bdc0(a1->f0x8_8, a2);
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                if ((uint8_t)sub_1454ba180(v15) != 0 && ((uint32_t)v17 == 61 || (int64_t)((uint32_t)v10 - v16) > 999 || a1->f0xa8_32 > 999)) {
                    v18 = ((char *)((void *)a1)) + 144;
                    v19 = *(uint128_t *)v18;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
                        local_98 = *(uint128_t *)(((char *)(v8)) + 112);
                        sub_144dc3790(&local_98, &local_c8);
                        *(uint128_t *)v18 = local_c8;
                        v19 = *(uint128_t *)v18;
                    }
                    v20 = v_fsub32x4(v19, *(uint128_u *)(((char *)((void *)a1)) + 128));
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    v24 = as_f32(rsqrtss(as_u32(v23)));
                    sub_141176e90(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32));
                    if (a1->f0xb4_8 == 0) {
                        if ((uint8_t)sub_1433137e0(((struct s_1400016d0_33 *)(v8))) == 0) goto L_b45;
                    }
                    if (a1->f0xac_f32 > 22.86f && *(uint8_t *)(((char *)(v8)) + 250) == 7) {
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 88)), 1);
                    }
                L_b45:
                    if (a1->f0xb5_8 != 1) {
                        sub_141a4f340(((struct class_1463f15e0 *)(a1)));
                        goto L_b27;
                    }
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 72)), 1);
                    sub_141a4f340(((struct class_1463f15e0 *)(a1)));
                    goto L_b27;
                }
            }
            v14 = a1->f0xa0_32;
        }
        if (__builtin_expect(!!(v14 >= 1), 0)) {
            v25 = (uint32_t)sub_140203d00();
            a1->f0xa0_32 = v14 - v25;
            if (v14 <= v25) {
                sub_141a4f340(((struct class_1463f15e0 *)(a1)));
            }
        }
    }
L_b27:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 144))(v8, 1)   == 0) {
        return;
    }
    a1->f0xa4_32 = 0;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128))) & 7) == 0), 0)) {
        v26 = ((char *)((void *)a1)) + 112;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v26)) & 7) != 0), 1)) {
            local_68 = *(uint128_t *)v26;
            v27 = (uint64_t)&local_68;
        } else {
            local_b8 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_b8, local_58);
            v27 = (uint64_t)local_58;
        }
        sub_145d52060(a1, ((void *)(v27)));
    } else if ((uint8_t)sub_1407cd910(a1->f0xa0_32) != 0) {
        v28 = ((char *)((void *)a1)) + 112;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v28)) & 7) == 0) {
            local_a8 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_a8, &local_c8);
            *(uint128_t *)v28 = local_c8;
            a1->f0xb0_32 = 0;
        }
    }
    if ((uint8_t)sub_1407cd910(a1->f0xa0_32) == 0) {
        a1->f0xac_f32 = a1->f0xac_f32 + a2->f0x20_f32;
    } else {
        v29 = ((char *)((void *)a1)) + 112;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v29)) & 7) != 0) {
            v30 = a1->f0xb0_f32 + a2->f0x20_f32;
            a1->f0xb0_f32 = v30;
            if (v30 > a1->f0xac_f32) {
                local_78 = *(uint128_t *)v29;
                sub_145d52060(a1, &local_78);
            }
        }
    }
    return;
}

int32_t sub_1433137d0(void)
{
    return *(uint32_u *)&g_1498f6ac8;
}

int8_t sub_1433137e0(struct s_144efd1d0_0 *a1)
{
    struct s_1433137e0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1433137e0_32 *)sub_144efd1d0(a1, 1);
    if (v1 == NULL || v1->f0x30_8 != 2 || (v1->f0xfa_8 & 0xfe) != 12) {
        v2 = 0;
    } else {
        v3 = sub_1408f0f80(v1, 0);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

struct class_1463f15e0 *class_1463f15e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f15e0_vtbl *)((void *)&g_1463f15e0));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

__regs_t sub_143313860(struct s_143313860_0 *a1, struct s_1433138c0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v4;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    v3 = (uint32_t)v1 - 59;
    if (v3 > 23) {
        return __regs(  v3,   v2);
    }
    v4 = v3 & 0x1f;
    if (lshr32(5, v4) & 1) {
        return __tailcall(sub_1433138c0(a1, a2));
    }
    if (lshr32(0xc02020, v4) & 1) {
        return __tailcall(sub_145eda0d0(a1));
    }
    return __regs(  v3,   v2);
}

void sub_1433138c0(struct s_1433138c0_0 *a1, struct s_1433138c0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_1433138c0_32 *v2;
    void *v6, *v7, *v8;
    uint64_t v9, v14, v16, v21;
    int32_t v11, v18, v19, v20;
    struct s_1433138c0_33 *v12;
    int64_t v13;
    bool v15, v17;
    uint64_t local_558;

    if ((a2->f0x28_8 & 1) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        return;
    }
    v1 = a2->f0x18_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    if ((v1 ^ *(uint32_u *)v8) > 0x3fffff || *(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_558)), ((struct s_1400016d0_33 *)(v7)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 144))(v7, 1)   != 0) {
        if (local_558 == 0) goto L_b27;
        if (!(as_f32((uint32_t)sub_140561680(((struct s_14033ded0_1 *)(&local_558)))) > 0.0f)) goto L_b27;
    }
    v9 = sub_1433137d0();
    v10 = a1->f0x34_32;
    if (a1->f0x30_32 < 0x2710) {
        v11 = v10;
    } else {
        if (v10 != 0) {
            v11 = v10;
        } else {
            a1->f0x34_32 = 0x7530;
            v11 = 0x7530;
        }
        if (a1->f0x38_32 == 0) {
            a1->f0x38_32 = v9;
        }
    }
    if (v11 >= 1) {
        v12 = (struct s_1433138c0_33 *)sub_14515d910(*(uint32_u *)v8);
        v13 = (uint32_t)v9 - (uint64_t)a1->f0x38_32;
        v14 = sub_14074bdc0(a1->f0x8_8, a2);
        v15 = v12 == NULL;
        if (__builtin_expect(!!(v15), 0)) {
            v16 = 0;
        } else {
            v16 = sub_1454ba180(v12);
        }
        if (__builtin_expect(!!(v13 >= 2001), 0)) {
            v17 = (uint32_t)v14 == 61;
            if (!v15 && (v17 & (uint8_t)v16) == 0) {
                v18 = (uint32_t)sub_14519bff0(v12, 0);
                if (v18 < 1 || v18 + 1 < (int32_t)v12->f0x94_32) goto L_b25;
            }
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 16)), 1);
            if ((uint8_t)sub_1433137e0(((struct s_1400016d0_33 *)(v7))) == 0) {
                sub_145eda0d0(a1);
                goto L_b27;
            }
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 32)), 1);
            sub_145eda0d0(a1);
            goto L_b27;
        }
    L_b25:
        v19 = a1->f0x34_32;
        if (v19 >= 1) {
            v20 = (uint32_t)sub_140203d00();
            a1->f0x34_32 = v19 - v20;
            if (__builtin_expect(!!(v19 <= v20), 0)) {
                sub_145eda0d0(a1);
            }
        }
    }
L_b27:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 144))(v7, 1)   != 0) {
        v21 = sub_140203d00();
        a1->f0x30_32 = a1->f0x30_32 + (uint32_t)v21;
        a1->f0x38_32 = 0;
    }
    return;
}
