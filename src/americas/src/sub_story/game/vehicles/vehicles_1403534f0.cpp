#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1451083a0.h"
#include "americas/src/sub_story/game/scene/scene_1451084d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14520b400.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"

int8_t sub_1403534f0(void)
{
    sub_140353500();
    return 1;
}

void sub_140353500(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        if ((uint8_t)sub_144e6bf20() == 0) {
            sub_144e52970(&local_9, 0);
            sub_140353550();
            sub_144e52950(local_9);
        }
    }
    return;
}

void sub_140353550(void)
{
    sub_140353560(); return;
}

void sub_140353560(void)
{
    uint8_t v1;
    float v2, v3;

    v1 = *(uint8_t *)&g_149e51f8e;
    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c57 == 1), 0)) {
        if (v1 == 0) {
            v2 = *(float_u *)(g_149e51f80 + ((uint64_t)*(uint8_t *)&g_149e51f8c << 2));
            sub_1407ab840(((struct s_1407ab840_0 *)(g_149e51f80)), v2 + v2);
        }
        if (*(uint8_t *)&g_149e51f9e == 0) {
            v3 = *(float_u *)(g_149e51f90 + ((uint64_t)*(uint8_t *)&g_149e51f9c << 2));
            sub_1407ab840(((struct s_1407ab840_0 *)(g_149e51f90)), v3 + v3);
        }
    } else {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_1407b1760(((struct s_1407ab840_0 *)(g_149e51f80)));
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_149e51f9e == 1), 0)) {
            sub_1407b1760(((struct s_1407ab840_0 *)(g_149e51f90)));
        }
    }
    sub_140353920();
    sub_14520b400();
    ((struct class_146681bb0 *)((struct class_146681bb0 *)&g_149e50dc0))->vf3();
    ((struct class_146681d20 *)((struct class_146681d20 *)&g_149e51618))->vf3(); return;
}

int8_t class_146681da0__vf26(struct class_146681da0 *self)
{
    struct s_140353610_32 *v1;

    v1 = (struct s_140353610_32 *)self->f0x178_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xe4_8 != 10;
}

int8_t sub_140353630(struct s_140353630_0 *a1, struct s_140353630_1 *a2)
{
    void *v1, *v3, *v9;
    uint32_t v2;
    uint128_t v4, v5, v6, v7, v8, v10, v13;
    float v11;
    uint64_t v12;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1->f0x178_64 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a2)) + 8;
    VCALL(a1, 24)(a1, v1);
    v2 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(v1)), ((struct s_140196350_32 *)(local_68)));
    if (__builtin_expect(!!(*(uint32_u *)local_68 == v2), 1)) {
        return 0;
    }
    a2->f0x18_32 = *(uint32_u *)(a1->f0x178_64 + 248);
    if ((int32_t)a1->f0x1e0_32 > 3) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 32;
    v4 = v_shuffle32x4(0, *(uint128_u *)v3, 4, 5, 2, 7);
    sub_14520d2f0(local_68);
    v5 = v_fsub32x4(v4, v_shuffle32x4(0, *(uint128_u *)local_68, 4, 5, 2, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((int32_t)((uint32_t)v8 & 0x7fffffff) <= 2139095039) {
        a2->f0x14_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e50cd0)), v8);
    }
    v9 = (void *)a2->f0x0_64;
    if (v9 != NULL) {
        v10 = VCALL(v9, 11)(v9);
        v11 = as_f32((uint32_t)v10) * a2->f0x14_f32;
        a2->f0x14_32 = ~insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    }
    if (a1->f0x1d8_32 == 1) {
        v12 = VCALL(a1, 25)(a1, a2, *(uint32_u *)(a1->f0x178_64 + 164));
        return (uint8_t)v12 ^ 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450c5b80(0, 0) != 0), 0)) {
        *(uint32_u *)local_68 = 0;
        local_58 = *(uint128_t *)v3;
        if ((uint8_t)sub_144845c50(&local_58, local_68) == 0) {
            return 0;
        }
        a2->f0x10_f32 = a2->f0x10_f32 * *(float_u *)local_68;
    } else {
        ((void (*)(FD_ANYARGS))sub_140353910)(a1->f0x1e4_32, 0,   &v13);
        if (!(as_f32((uint32_t)v13) >= as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, a1->f0x1f0_32)))) {
            return 0;
        }
    }
    v12 = VCALL(a1, 25)(a1, a2, *(uint32_u *)(a1->f0x178_64 + 164));
    return (uint8_t)v12 ^ 1;
}

void class_146681da0::vf24(struct s_140196350_32 *a2)
{
    uint32_t v1, v4;
    struct s_1451fcd90_0 *v2;
    uint64_t v3, v7, v8;
    uint8_t v5;
    void *v6;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_38;

    if (this->f0x178_64 == 0) {
        return;
    }
    v1 = this->f0x1ec_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1451fcd90_0 *)this->f0x218_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1451fcd00(v2, this->f0x224_32, ((struct s_140196350_32 *)(local_48)), v1 == 1 ? (uint32_t)0xd238f5e5 : 0x98d4f1ac);
        a2->f0x0_64 = *(uint64_u *)local_48;
    }
    v3 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a2, ((struct s_140196350_32 *)(local_48)));
    if (*(uint32_u *)local_48 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_48 = v3 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_48)), ((struct s_140196350_32 *)(&local_38)));
        v4 = local_38;
        sub_145213ee0(a2, ((struct s_140196350_32 *)(&local_40)));
        if (v4 != local_40) {
            return;
        }
    }
    v5 = *(uint8_t *)(this->f0x178_64 + 228);
    if (v5 <= 11) {
        v6 = ((char *)((void *)g_149e56670)) + ((uint64_t)v5 << 3);
        sub_145213ee0(((struct s_140196350_32 *)(v6)), ((struct s_140196350_32 *)(local_48)));
        if (*(uint32_u *)local_48 - 1 <= 0xfffffffc) {
            v7 = *(uint64_u *)v6;
            v8 = v7 & 0xffffffff00000000;
            a2->f0x0_64 = (uint32_t)v7 | v8;
            return;
        }
    }
    v7 = *(uint32_u *)&g_14ab4344c;
    v8 = 0xffffffff00000000;
    a2->f0x0_64 = (uint32_t)v7 | v8;
    return;
}

void sub_140353910(int32_t a1)
{
    sub_140354a80((uint32_t)a1); return;
}

void sub_140353920(void)
{
    struct s_140353920_32 *v1;
    struct s_140353920_33 *v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v8, v11, v12, v23, v32, v42, v50;
    void *v7, *v15, *v18, *v26, *v27, *v28, *v35, *v45, *v46, *v49;
    uint128_t v9, v14, v16, v17, v20, v29, v34, v36, v37, v39;
    uint32_t v10, v22, v24, v30, v40, v43, v47, v48;
    struct s_140353920_34 *v13;
    float v19, v21, v25, v38, v41, v44;
    struct s_1451083a0_0 *v31;
    struct s_140353920_35 *v33;
    uint64_t local_130;
    uint8_t local_128[16];
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (__builtin_expect(!!(*(uint32_u *)&g_149e52024 + 100 >= *(uint32_u *)&g_14abbef40), 1)) {
        return;
    }
    v1 = ((struct s_14025b9a0_34 *)(*(ptr_u *)&g_14aab84f8));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140353920_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x3fc_8 & 4) == 0) {
        return;
    }
    local_10c = 0;
    local_110 = 0;
    sub_144fc44c0(&local_10c, &local_110, 4);
    v3 = local_10c;
    v4 = local_110;
    if (v3 < v4) {
        v5 = (int64_t)v3 * 80;
        v6 = v4 - (int64_t)v3;
        v7 = (void *)(v5 + 0x14aa4b4f0);
        v8 = v6;
        do {
            if (*(uint8_t *)v7 != 1) goto continue_b8;
            ((void (*)(FD_ANYARGS))sub_140933760)(&g_14aa494a0, *(uint32_u *)(((char *)(v7)) - 32),   &v9);
            if (!(as_f32((uint32_t)v9) > 0.0f)) goto continue_b8;
            v10 = *(uint32_u *)(((char *)(v7)) - 16);
            v11 = sub_1407603d0(*(uint32_u *)(((char *)(v7)) - 24), (uint16_t)v10, *(uint32_u *)(((char *)(v7)) - 20));
            local_130 = v11;
            if (v11 == 0) goto continue_b8;
            local_118 = 0;
            *(uint64_u *)local_128 = 0;
            sub_1402538c0(v2, v10, &local_118, local_128);
            v12 = local_118;
            v13 = ((struct s_1402af490_58 *)(*(ptr_u *)local_128));
            if (((v13 != NULL) & (v12 != 0)) != 1) goto continue_b8;
            v14 = *(uint128_t *)(((char *)(v7)) - 48);
            v15 = (void *)local_130;
            *(uint64_u *)&local_128[8] = v12;
            local_f8 = v14;
            v16 = sub_1451084d0(&local_f8, v12, ((struct s_140605a10_44 *)(v13)), ((char *)(v15)) + 48, 0, 0, 0, 0, 0);
            v17 = sub_1451083a0(((struct s_1451083a0_0 *)(local_130)), *(uint64_u *)&local_128[8], ((struct s_140256780_32 *)(v13)), 1);
            v18 = (void *)local_130;
            v19 = v13->f0x88_f32;
            *(uint128_t *)local_108 = 0;
            v20 = *(uint128_t *)(((char *)(v18)) + 48);
            local_c8 = *(uint128_t *)(((char *)(v18)) + 80);
            local_b8 = v20;
            sub_145372160(&local_b8, &local_c8, local_108);
            v21 = v13->f0x84_f32 * *(float_u *)&local_108[12];
            v22 = *(uint32_u *)&g_149e51f3c;
            if (v22 != *(uint32_u *)&g_149e51f38) {
                v23 = v22;
            } else {
                v24 = v22 >> 1;
                ((void (*)(FD_ANYARGS))sub_144846e80)((v22 > 1 ? v24 : 1) + v22, (uint8_t)v24);
                v23 = *(uint32_u *)&g_149e51f3c;
            }
            v25 = v19 * as_f32((uint32_t)v16);
            v26 = *(ptr_u *)&g_149e51f40;
            *(uint32_u *)&g_149e51f3c = v23 + 1;
            v27 = ((char *)(v26)) + ((uint64_t)(uint32_t)v23 << 5);
            *(uint128_t *)v27 = v14;
            *(float_u *)(((char *)(v27)) + 16) = f32_fma(v25 - v19, as_f32((uint32_t)v17), 1.0f - v25) * as_f32((uint32_t)v9);
            *(float_u *)(((char *)(v27)) + 20) = v21;
        continue_b8:
            v7 = ((char *)(v7)) + 80;
            v8 = v8 - 1;
        } while (v8 != 0);
        v28 = (void *)(v5 + 0x14aa4b630);
        do {
            if (*(uint8_t *)v28 != 1) goto continue_b11;
            ((void (*)(FD_ANYARGS))sub_140933760)(&g_14aa494a0, *(uint32_u *)(((char *)(v28)) - 32),   &v29);
            if (!(as_f32((uint32_t)v29) > 0.0f)) goto continue_b11;
            v30 = *(uint32_u *)(((char *)(v28)) - 16);
            v31 = (struct s_1451083a0_0 *)sub_1407603d0(*(uint32_u *)(((char *)(v28)) - 24), (uint16_t)v30, *(uint32_u *)(((char *)(v28)) - 20));
            if (v31 == NULL) goto continue_b11;
            local_118 = 0;
            *(uint64_u *)local_128 = 0;
            sub_1402538c0(v2, v30, &local_118, local_128);
            v32 = local_118;
            v33 = ((struct s_1402af490_58 *)(*(ptr_u *)local_128));
            if (((v33 != NULL) & (v32 != 0)) != 1) goto continue_b11;
            v34 = *(uint128_t *)(((char *)(v28)) - 48);
            v35 = ((char *)((void *)v31)) + 48;
            local_f8 = v34;
            v36 = sub_1451084d0(&local_f8, v32, ((struct s_140605a10_44 *)(v33)), v35, 0, 0, 0, 0, 0);
            v37 = sub_1451083a0(v31, v32, ((struct s_140256780_32 *)(v33)), 1);
            v38 = v33->f0x88_f32;
            *(uint128_t *)local_108 = 0;
            v39 = *(uint128_t *)v35;
            local_e8 = *(uint128_t *)(((char *)((void *)v31)) + 80);
            local_d8 = v39;
            sub_145372160(&local_d8, &local_e8, local_108);
            v40 = *(uint32_u *)&g_149e51f3c;
            v41 = v33->f0x84_f32 * *(float_u *)&local_108[12];
            if (v40 != *(uint32_u *)&g_149e51f38) {
                v42 = v40;
            } else {
                v43 = v40 >> 1;
                ((void (*)(FD_ANYARGS))sub_144846e80)((v40 > 1 ? v43 : 1) + v40, (uint8_t)v43);
                v42 = *(uint32_u *)&g_149e51f3c;
            }
            v44 = v38 * as_f32((uint32_t)v36);
            v45 = *(ptr_u *)&g_149e51f40;
            *(uint32_u *)&g_149e51f3c = v42 + 1;
            v46 = ((char *)(v45)) + ((uint64_t)(uint32_t)v42 << 5);
            *(uint128_t *)v46 = v34;
            *(float_u *)(((char *)(v46)) + 16) = f32_fma(v44 - v38, as_f32((uint32_t)v37), 1.0f - v44) * as_f32((uint32_t)v29);
            *(float_u *)(((char *)(v46)) + 20) = v41;
        continue_b11:
            v28 = ((char *)(v28)) + 80;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if (v4 == 4) {
        v47 = *(uint32_u *)&g_14abbef40;
        v48 = *(uint32_u *)&g_149e51f3c;
        *(uint32_u *)&g_149e51f4c = 0;
        *(uint32_u *)&g_149e52024 = v47;
        if (v48 != 0) {
            v50 = (uint64_t)v48 << 5;
            v49 = *(ptr_u *)&g_149e51f40;
            sub_144846ee0(v48);
            memcpy(((void *)(*(uint64_u *)&g_149e51f50)), v49, v50);
            *(uint32_u *)&g_149e51f4c = v48;
        }
        *(uint32_u *)&g_149e51f3c = 0;
    }
    return;
}

void sub_140353e10(struct s_140353e10_0 *a1)
{
    a1->f0x158_32 = 0x4cbebc20;
    memset(a1, 0, 328);
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0xa0000000a;
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0xa0000000a;
    return;
}

int32_t class_146681da0::vf6()
{
    struct class_146681da0 *self = this;
    uint128_t v1, v3, v4, v5, v6;
    uint8_t v2;
    float v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19;
    bool v12, v16, v20;
    uint64_t v21;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)&self->f0x20_32;
    local_68 = 0;
    self->f0x260_8 = 0;
    v2 = (uint8_t)sub_140354050(((struct s_140354050_0 *)(self)), &local_68);
    if (v2 >= 0) {
        self->f0x258_32 = *(uint32_u *)(((char *)((void *)self)) + ((uint32_t)(uint8_t)v2 << 5) + 100);
    }
    v3 = local_68;
    v4 = v_fsub32x4(v1, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) > 10.0f), 0)) {
        self->f0x260_8 = 1;
        *(uint128_t *)&self->f0x20_32 = local_68;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v1)) & 7) != 0) {
        v9 = self->f0x20_f32;
        v10 = *(float_u *)&g_149e70d90;
        if (__builtin_expect(!!(as_f32((uint32_t)v3) > v9), 1)) {
            v11 = f32_fma(v10, 2.5f, v9);
            v12 = !(v11 > as_f32((uint32_t)v3));
        } else {
            if (!(v9 > as_f32((uint32_t)v3))) goto L_140353f99;
            v11 = f32_fma(v10, -2.5f, v9);
            v12 = !(as_f32((uint32_t)v3) > v11);
        }
        self->f0x20_f32 = v11;
        if (__builtin_expect(!!(!v12), 0)) {
            self->f0x20_32 = v3;
        }
    L_140353f99:
        v13 = self->f0x24_f32;
        v14 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        if (v14 > v13) {
            v15 = f32_fma(v10, 2.5f, v13);
            v16 = !(v15 > v14);
        } else {
            if (!(v13 > v14)) goto L_140353fd1;
            v15 = f32_fma(v10, -2.5f, v13);
            v16 = !(v14 > v15);
        }
        self->f0x24_f32 = v15;
        if (__builtin_expect(!!(!v16), 0)) {
            self->f0x24_f32 = v14;
        }
    L_140353fd1:
        v17 = self->f0x28_f32;
        v18 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        if (__builtin_expect(!!(v18 > v17), 0)) {
            v19 = f32_fma(v10, 2.5f, v17);
            v20 = !(v19 > v18);
        } else {
            if (!(v17 > v18)) goto L_140353f0f;
            v19 = f32_fma(v10, -2.5f, v17);
            v20 = !(v18 > v19);
        }
        self->f0x28_f32 = v19;
        if (!v20) {
            self->f0x28_f32 = v18;
        }
    }
L_140353f0f:
    local_58 = *(uint128_t *)&self->f0x20_32;
    sub_14520bf20(&local_58, ((char *)((void *)self)) + 480, ((char *)((void *)self)) + 484);
    local_48 = *(uint128_t *)&self->f0x20_32;
    v21 = sub_14520bc90(&local_48);
    self->f0x1e8_32 = v21;
    return v21;
}

int32_t sub_140354050(struct s_140354050_0 *a1, void *a2)
{
    uint64_t rbp;
    void *v1;
    uint64_t v2, v31;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = (rbp & 0xffffffffffffff00) | 255;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    if (a1->f0x60_f32 >= 0.0f) {
        sub_14520d2f0(&local_58);
        v3 = v_fsub32x4(*(uint128_t *)v1, local_58);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v6, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) == 0) {
            v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v2 = 0;
        }
    } else {
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    if (a1->f0x80_f32 >= 0.0f) {
        sub_14520d2f0(&local_58);
        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v10, v6) != 0) {
            v6 = v10;
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
    }
    if (a1->f0xa0_f32 >= 0.0f) {
        sub_14520d2f0(&local_58);
        v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), local_58);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v14, v6) != 0) {
            v6 = v14;
            v2 = (v2 & 0xffffffffffffff00) | 2;
        }
    }
    if (a1->f0xc0_f32 >= 0.0f) {
        sub_14520d2f0(&local_58);
        v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), local_58);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v18, v6) != 0) {
            v6 = v18;
            v2 = (v2 & 0xffffffffffffff00) | 3;
        }
    }
    if (a1->f0xe0_f32 >= 0.0f) {
        sub_14520d2f0(&local_58);
        v19 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), local_58);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v22, v6) != 0) {
            v6 = v22;
            v2 = (v2 & 0xffffffffffffff00) | 4;
        }
    }
    if (a1->f0x100_f32 >= 0.0f) {
        sub_14520d2f0(&local_58);
        v23 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 240), local_58);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v26, v6) != 0) {
            v6 = v26;
            v2 = (v2 & 0xffffffffffffff00) | 5;
        }
    }
    if (a1->f0x120_f32 >= 0.0f) {
        sub_14520d2f0(&local_58);
        v27 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 272), local_58);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v30, v6) != 0) {
            v6 = v30;
            v2 = (v2 & 0xffffffffffffff00) | 6;
        }
    }
    if (a1->f0x140_f32 >= 0.0f) {
        v31 = (sub_14520d2f0(&local_58) & 0xffffffffffffff00) | 7;
        v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 304), local_58);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v6) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)(uint8_t)v31 << 5));
            return v31;
        }
    }
    v31 = (uint32_t)v2;
    if ((int8_t)v2 < 0) {
        return (v31 & 0xffffffffffffff00) | 255;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)(uint8_t)v31 << 5));
    return v31;
}

int8_t sub_1403543b0(uint32_t a1)
{
    return (a1 == 11) | (a1 == 8);
}

int8_t sub_1403543c0(uint32_t a1)
{
    return (a1 & 0xfffffffc) != 8;
}

uint64_t sub_1403543d0(struct s_1403543d0_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4;
    uint64_t v5, v7;
    void *v6, *v8;
    uint8_t local_19;

    v1 = a1->f0x0_f32;
    *(float_u *)&g_149ed7bb0 = v1;
    v2 = a1->f0x4_f32;
    *(float_u *)&g_149ed7bb4 = v2;
    v3 = a1->f0x8_f32;
    *(float_u *)&g_149ed7bb8 = v3;
    v4 = a1->f0xc_f32;
    local_19 = 0;
    *(float_u *)&g_149ed7bbc = v4;
    *(float_u *)&g_149ed7bc0 = (v4 + v3 + (v2 + v1)) * 0.25f;
    v5 = ((uint64_t)(sub_144ea6020(0)));
    if (v5 != 0) {
        v6 = (void *)(v5 + 672);
        sub_1403544a0(((struct s_1403544a0_0 *)(v6)), a2, &local_19);
    }
    v7 = ((uint64_t)(sub_144ea6020(1)));
    if (v7 != 0) {
        v8 = (void *)(v7 + 672);
        sub_1403544a0(((struct s_1403544a0_0 *)(v8)), a2, &local_19);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14547a4b0)(512, !((*(uint32_u *)&g_14ab75da8 >> 10) & 1) & local_19)));
}

void sub_1403544a0(struct s_1403544a0_0 *a1, float a2, void *a3)
{
    uint64_t v1, v6, v8, v9;
    float v2, v3, v4, v5;
    v256_t v7;
    uint8_t local_78[104];

    v1 = (uint64_t)local_78 & 0xffffffffffffffe0;
    v2 = *(float_u *)&g_149ed7bb0;
    a1->f0x270_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    v3 = *(float_u *)&g_149ed7bb4;
    a1->f0x274_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    v4 = *(float_u *)&g_149ed7bb8;
    a1->f0x278_32 = (uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4));
    v5 = *(float_u *)&g_149ed7bbc;
    a1->f0x27c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    if (__builtin_expect(!!(a2 != 0.0f), 1)) {
        v6 = 0;
    } else {
        v7 = *(v256_u *)(((char *)((void *)a1)) + 592);
        v8 = v1 + 32;
        v9 = v1 + 64;
        *(v256_t *)v8 = *(v256_u *)&a1->f0x270_32;
        *(v256_t *)v9 = v7;
        v6 = sub_140354580(((void *)(v9)), ((void *)(v8)));
    }
    *(uint8_t *)a3 = v6;
    return;
}

int8_t sub_140354580(void *a1, void *a2)
{
    v256_t v1;

    v1 = zext256_32(*(uint32_u *)&g_14aa3fcb4);
    return eq1_256(and256(v_fcmp_uge32x8(v_shuffle32x8(v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)a1, 8, 9, 10, 11, 4, 5, 6, 7), v_shuffle128x2(v256(0x0, 0x0, 0x3e19999a3e19999a, 0x3e19999a3e19999a), *(v256_u *)a2, 0, 2)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}

void sub_1403545b0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6, v7, v8, v9, v11, v13, v15, v16, v17, v21, v22, v23, v24, v25, v29, v30, v31,
        v32, v33, v34, v38, v39, v40, v41, v42, v43, v47, v48, v49, v50;
    float v10, v12, v14, v18, v19, v20, v26, v27, v28, v35, v36, v37, v44, v45, v46;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)(a2)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)(a1)) + 16;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a5;
    *(uint128_t *)local_148 = 0;
    v6 = v_fsub32x4(v4, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = as_f32((uint32_t)v11) - as_f32((uint32_t)a3);
    if (__builtin_expect(!!(0.0f >= v12), 0)) {
        if (((a4 < 6) | !(as_f32((uint32_t)a3) > 10.0f)) == 0) {
            v13 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = 1.0f / as_f32((uint32_t)a3);
            v15 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v2, a3, -1, 4, -1, -1), v4), v2);
            *(uint128_t *)&local_148[16] = v_shuffle32x4(v2, v13, -1, 4, -1, -1);
            *(uint128_t *)&local_148[32] = v_shuffle32x4(v13, v13, 0, -1, -1, 4);
            local_d8 = v15;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            v20 = f32_min_x86(v14 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18) & 0x7fffffff), 1.0f);
            sub_1403549b0(&local_d8, local_148);
            v21 = (uint128_t)as_u32(v20 * 0.25f);
            v22 = v_fmuladd32x4(*(uint128_t *)local_148, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v5);
            *(uint128_u *)v5 = v22;
            *(uint128_t *)local_148 = 0;
            v23 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(a3, a3, 0, -1, -1, 4), *(uint128_u *)v3), *(uint128_u *)v1);
            local_e8 = v23;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            v28 = f32_min_x86(v14 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26) & 0x7fffffff), 1.0f);
            sub_1403549b0(&local_e8, local_148);
            v29 = (uint128_t)as_u32(v28 * 0.25f);
            v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_148, v22);
            v31 = *(uint128_t *)&local_148[16];
            *(uint128_u *)v5 = v30;
            *(uint128_t *)local_148 = 0;
            v32 = v_fsub32x4(v_fadd32x4(v31, *(uint128_u *)v3), *(uint128_u *)v1);
            local_f8 = v32;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            v37 = f32_min_x86(v14 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * v35, 0.5f), v36, v36) * v35) & 0x7fffffff), 1.0f);
            sub_1403549b0(&local_f8, local_148);
            v38 = (uint128_t)as_u32(v37 * 0.25f);
            v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)local_148, v30);
            v40 = *(uint128_t *)&local_148[32];
            *(uint128_u *)v5 = v39;
            *(uint128_t *)local_148 = 0;
            v41 = v_fsub32x4(v_fadd32x4(v40, *(uint128_u *)v3), *(uint128_u *)v1);
            local_108 = v41;
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            v46 = f32_min_x86(v14 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44) & 0x7fffffff), 1.0f);
            sub_1403549b0(&local_108, local_148);
            v47 = (uint128_t)as_u32(0.25f * v46);
            v48 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)local_148, v39);
            *(uint128_u *)v5 = v48;
            return;
        }
    }
    v49 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e50c98)), insert128(v11, as_u32(f32_max_x86(v12, 0.0f)), 0, 32));
    local_118 = v6;
    sub_1403549b0(&local_118, local_148);
    v50 = (uint32_t)v49;
    v48 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)local_148);
    *(uint128_u *)v5 = v48;
    return;
}

void sub_1403549b0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, 0xbf800000), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v6, 0xbf80000000000000), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v10, 0, 2, 4, 6), v_shuffle32x4(v7, v10, 1, 3, 5, 7));
    v12 = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7)), 0, 1, 6, 4), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), 0);
    *(uint128_u *)a2 = v_fmul32x4(v12, v12);
    return;
}

uint64_t class_146681970::vf11()
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return sub_140354ac0(&local_18);
}

void sub_140354a80(uint64_t a1)
{
    sub_1409337a0(*(uint32_u *)&g_14aa49c98);
    return;
}

uint64_t sub_140354ac0(void *a1)
{
    uint128_t v1, v13, v14, v15, v16;
    uint64_t v2, v7, v8, v12, v17;
    float v3, v10, v11;
    struct s_140354ac0_32 *v4;
    struct s_140354ac0_33 *v5;
    uint32_t v6;
    void *v9;

    v1 = *(uint128_t *)a1;
    v2 = 0;
    v3 = 100000000.0f;
    for (;;) {
        v4 = ((struct s_140354ac0_32 *)(*(ptr_u *)(g_149e58388 + (v2 << 3))));
        if (v4 == NULL) goto continue_b2;
        v5 = (struct s_140354ac0_33 *)v4->f0x108_64;
        if (v5 == NULL) goto continue_b2;
        v6 = v5->f0x25_32;
        if (v6 == 0) goto continue_b2;
        v7 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
        v8 = 0;
        do {
            v9 = ((char *)((void *)v5)) + v8;
            v10 = *(float_u *)(((char *)(v9)) + 57);
            v11 = v10 * v10;
            if (v3 > v11 && (v12 = *(uint64_u *)(((char *)(v9)) + 49), v13 = *(uint32_u *)(((char *)(v9)) + 45), v14 = v_fsub32x4(v1, v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4)), v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
                v3 = v11;
            }
            v8 = v8 + 20;
        } while (v7 != v8);
    continue_b2:
        v17 = v2 + 1;
        if (v2 != 15) {
            v2 = v17;
        } else {
            break;
        }
    }
    return v17;
}
