#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_14055ff50.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/physics/physics_142699c30.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456a9fe0.h"
#include "americas/src/sub_story/game/system/system_1456aa010.h"

int32_t sub_1450225d0(struct s_1450225d0_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_1450225d0_32 *v1, *v5;
    uint64_t v2, v3, v6;
    uint8_t v4;

    v1 = (struct s_1450225d0_32 *)a1->f0x100_64;
    v2 = a3;
    v3 = sub_1450227a0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1bb_8);
    v4 = v3;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        sub_140166790(v1, v2);
        if ((uint8_t)a3 == 0) {
            return 0;
        }
        v1 = (struct s_1450225d0_32 *)a1->f0x100_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_145022810(v1, a1->f0x519_8) != 0), 0)) {
        sub_1456a9fe0(a1, a3);
        if ((uint8_t)a3 == 0) {
            return 0;
        }
        v4 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140166120(a1) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1401662b0(a1, a3, __noarg) == 0), 1)) {
            return 0;
        }
        v4 = 1;
    }
    if ((uint8_t)sub_1450227b0(((void *)(a1->f0x100_64))) != 0) {
        if ((uint8_t)sub_145022970(a1, (uint8_t)a3) == 0) {
            return 0;
        }
        v4 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(a1->f0x1b4_32) != 0), 0)) {
        sub_142699c30(a1, a2, a3);
        if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
            return 0;
        }
        v4 = 1;
    }
    v5 = (struct s_1450225d0_32 *)a1->f0x100_64;
    if ((uint8_t)sub_1450227d0(((struct s_1450227d0_0 *)(v5))) != 0) {
        sub_140166af0(a1, a2, a3);
        if ((uint8_t)a3 == 0) {
            return 0;
        }
        v5 = (struct s_1450225d0_32 *)a1->f0x100_64;
        v4 = 1;
    }
    if ((uint8_t)sub_1401660f0(((struct s_1401660f0_0 *)(v5)), a1->f0x51c_8) != 0) {
        sub_1456aa010(a1);
        v4 = 1;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x460_64))) != 0) {
        sub_140166520(a1, a2);
        v6 = sub_1450227f0(a1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 == 0) {
            return v2;
        }
    } else if ((uint8_t)sub_1450227f0(a1) == 0) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v4 != 0) {
            return v2;
        }
        sub_145022920(a1, 0);
        return v2;
    }
    sub_145022860(a1, a2);
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_1450227a0(uint32_t a1)
{
    return sub_144fc30b0(a1);
}

int8_t sub_1450227b0(void *a1)
{
    if ((*(uint8_t *)(((char *)(a1)) + 444) & 8) != 0) {
        return 0;
    }
    return *(uint8_t *)(((char *)(a1)) + 342) == 1;
}

int8_t sub_1450227d0(struct s_1450227d0_0 *a1)
{
    if ((*(uint8_t *)(a1->f0x1a8_64 + 186) & 0x10) != 0) {
        return (a1->f0x1c_8 & 4) >> 2;
    }
    return 0;
}

int8_t sub_1450227f0(struct s_1450227f0_0 *a1)
{
    return (a1->f0x4ec_32 > a1->f0x4f0_32) & ((*(uint8_t *)(a1->f0x100_64 + 28) & 4) == 0);
}

int8_t sub_145022810(struct s_145022810_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 2) == 0), 1)) {
        if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
            return 0;
        }
        if (*(uint8_t *)&g_14a95de5a != 0 || (*(uint8_t *)&g_14a95de58 & 1) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x156_8 != 1 || (a1->f0x1bb_8 & 2) != 0), 0)) {
        return 0;
    }
    v1 = VCALL(a1, 143)(a1);
    return (uint8_t)v1 ^ 1;
}

void sub_145022860(struct s_145022860_0 *a1, float a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146d82780 - 1;
    if (a1->f0x4d8_32 == v1 || a1->f0x4dc_32 == v1) {
        return;
    }
    sub_145022890(a1, 1.0f / a2); return;
}

void sub_145022890(struct s_145022890_0 *a1, uint128_t a2)
{
    struct s_145022890_32 *v1;

    v1 = (struct s_145022890_32 *)a1->f0x100_64;
    if ((v1->f0x1c_8 & 4) == 0) {
        sub_1450228c0(v1, a2);
        a1->f0x4f0_32 = *(uint32_u *)&g_146d82780;
    }
    return;
}

uint64_t sub_1450228c0(struct s_1450228c0_0 *a1, float a2)
{
    struct s_1450228c0_33 *v1;
    void *v2, *v3;

    v1 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a1->f0x8_64 + 32)));
    if (v1->f0x10_8 == 6) {
        v2 = (void *)v1->f0x78_64;
        v3 = (void *)v1->f0x80_64;
        if (v3 != v2) {
            v1 = (struct s_1450228c0_33 *)memcpy(v3, v2, (uint32_t)v1->f0x9a_16 << 6);
        }
        a1->f0x14_32 = as_u32(a2);
    }
    return (uint64_t)v1;
}

void sub_145022920(struct s_145022920_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x51d_8;
    if (__builtin_expect(!!((uint8_t)((v1 & 2) == 0) == a2), 0)) {
        a1->f0x51d_8 = (v1 & 0xfd) | (a2 << 1);
        if (a1->f0x516_16 != 0xffff) {
            ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140166170(a1); return;
        }
    }
    return;
}

int8_t sub_145022970(struct s_145022970_0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct s_145022970_33 *v1, *v17, *v19, *v27, *v29;
    uint8_t v2, v8, v10, v11, v24;
    struct s_145022970_34 *v3, *v5, *v7;
    uint64_t v4, v13, v15, v23, v25;
    uint16_t v6, v14;
    struct s_145022970_42 *v9;
    struct s_145022970_43 *v12;
    int64_t v16, v26;
    int16_t v18, v28;
    struct s_145022970_44 *v20;
    struct s_145022970_45 *v21;
    struct s_145022970_46 *v22;
    struct s_145022970_39 *v30;
    struct s_145022970_40 *v31;
    struct s_145022970_41 *v32;
    uint32_t local_bc;
    uint8_t local_b8[9];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[17];

    v1 = (struct s_145022970_33 *)a1->f0x100_64;
    if ((a1->f0x519_8 & 0x40) == 0) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((v1->f0x1b_8 & 0x20) == 0) {
            return rax;
        }
    }
    v2 = !(0.9659258f > v1->f0x78_f32);
    if (__builtin_expect(!!(((a2 ^ 1) | v2) != 0), 1)) {
        rax = (rax & 0xffffffffffffff00) | v2;
        return rax;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = (struct s_145022970_34 *)*(uint64_t __seg_gs *)0x58;
    v4 = v3->f0x0_64 + 5026;
    if (__builtin_expect(!!(*(uint16_u *)v4 != 0), 0)) {
        *(uint64_u *)local_b8 = 0;
        *(uint8_t *)&local_b8[8] = 0;
        local_bc = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = ((struct s_145022970_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_b8 = 0;
        v6 = v5->f0x13a4_16;
        *(uint8_t *)&local_b8[8] = v6 == 0;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            local_bc = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_b8 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            local_bc = 0;
        }
    }
    v7 = (struct s_145022970_34 *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v10 = v9->f0x8_8;
    } else {
        v10 = v8;
    }
    if (*(uint16_u *)v4 != 0) {
        v11 = 0;
    } else {
        if (v10 == 0) {
            sub_1455db994();
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v12->f0x8_8;
        }
        v11 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    }
    if (v10 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&local_70[16] = v11;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        *(ptr_u *)local_70 = (void *)&g_14aad4568;
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        *(uint64_u *)&local_70[8] = v13;
        v14 = *(uint16_u *)v13;
        *(uint16_u *)v13 = (uint32_t)v14 + 1;
        if (v14 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        }
        if ((a1->f0x519_8 & 0x40) != 0) {
            if ((int16_t)a1->f0x154_16 >= 1) {
                v15 = 8;
                v16 = 0;
                do {
                    v17 = (struct s_145022970_33 *)a1->f0x100_64;
                    v18 = *(uint16_u *)(a1->f0x158_64 + v15);
                    if ((*(uint8_t *)(*(uint64_u *)(v17->f0x1a8_64 + 32) + (int64_t)v18 * 112 + 3) & 0x40) == 0) goto continue_b48;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 187))(v17, (uint32_t)v18)   == 0) {
                        v19 = (struct s_145022970_33 *)a1->f0x100_64;
                        local_98 = 0;
                        local_a8 = 0;
                        sub_140f458b0(v19, (uint16_t)v18, 0xffffffff00000000, 0, ((uint64_t)(&local_a8)), 0, 0, ((uint64_t)(&local_98)), 0);
                    }
                continue_b48:
                    v16 = v16 + 1;
                    v15 = v15 + 24;
                } while (v16 < (int16_t)a1->f0x154_16);
            }
        }
        sub_1450f0720(((struct s_1450f0720_0 *)(local_88)), ((struct s_14002cd70_0 *)(a1->f0x100_64)));
        v20 = ((struct s_145022970_44 *)(*(ptr_u *)&local_88[16]));
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            v21 = (struct s_145022970_45 *)v20->f0x90_64;
            for (; v21 != NULL; v21 = ((struct s_145022970_45 *)(v21->f0x98_64))) {
                v22 = (struct s_145022970_46 *)v21->f0x80_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 22))(v22)   != 0 && v22->f0x170_64 == 0 && *(int8_t *)(v22->f0x1a8_64 + 186) <= -1) {
                    VCALL(v22, 138)(v22, 0, 0, 0, 0, 0);
                }
            }
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_88)));
        ((void (*)(FD_ANYARGS))sub_1405e9f40)(local_70,   &v23);
        v24 = local_bc;
    } else {
        if ((a1->f0x519_8 & 0x40) != 0) {
            if ((int16_t)a1->f0x154_16 >= 1) {
                v25 = 8;
                v26 = 0;
                do {
                    v27 = (struct s_145022970_33 *)a1->f0x100_64;
                    v28 = *(uint16_u *)(a1->f0x158_64 + v25);
                    if ((*(uint8_t *)(*(uint64_u *)(v27->f0x1a8_64 + 32) + (int64_t)v28 * 112 + 3) & 0x40) == 0) goto continue_b21;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 187))(v27, (uint32_t)v28)   == 0) {
                        v29 = (struct s_145022970_33 *)a1->f0x100_64;
                        local_98 = 0;
                        local_a8 = 0;
                        sub_140f458b0(v29, (uint16_t)v28, 0xffffffff00000000, 0, ((uint64_t)(&local_a8)), 0, 0, ((uint64_t)(&local_98)), 0);
                    }
                continue_b21:
                    v26 = v26 + 1;
                    v25 = v25 + 24;
                } while (v26 < (int16_t)a1->f0x154_16);
            }
        }
        sub_1450f0720(((struct s_1450f0720_0 *)(local_88)), ((struct s_14002cd70_0 *)(a1->f0x100_64)));
        v30 = ((struct s_145022970_39 *)(*(ptr_u *)&local_88[16]));
        v24 = local_bc;
        if (v30 != NULL) {
            v31 = (struct s_145022970_40 *)v30->f0x90_64;
            for (; v31 != NULL; v31 = ((struct s_145022970_40 *)(v31->f0x98_64))) {
                v32 = (struct s_145022970_41 *)v31->f0x80_64;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v32, 22))(v32)   != 0 && v32->f0x170_64 == 0 && *(int8_t *)(v32->f0x1a8_64 + 186) <= -1), 0)) {
                    VCALL(v32, 138)(v32, 0, 0, 0, 0, 0);
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_140735f40)(local_88,   &v23);
    }
    if (v24 == 0) {
        ((void (*)(FD_ANYARGS))sub_14098cf70)(local_b8,   &v23);
    }
    rax = (v23 & 0xffffffffffffff00) | 1;
    return rax;
}
