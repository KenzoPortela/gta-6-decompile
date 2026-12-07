#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1411194c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411196b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f8300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1411187a0(void)
{
    sub_1411187b0();
    return 1;
}

void sub_1411187b0(void)
{
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0 && (*(uint8_t *)&g_14aa31c54 & 1) != 0) {
        sub_1411187f0(); return;
    }
    return;
}

void sub_1411187f0(void)
{
    uint128_t v1;
    bool v2;

    ((void (*)(FD_ANYARGS))sub_140448070)(  &v1);
    v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || v2 || *(uint64_u *)&g_14ab43660 != 0 || *(uint32_u *)&g_146d81070 != 6), 1)) {
        return;
    }
    sub_141118830();
    sub_141118b50(); return;
}

void sub_141118830(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11;
    bool v8;
    uint8_t local_108[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[96];
    uint8_t local_38[16];

    sub_14520d2f0(local_38);
    v2 = *(uint32_u *)&local_38[12];
    v1 = *(uint128_t *)local_38;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)local_98 = v_fsub32x4(v1, v3);
    *(uint128_t *)&local_98[16] = v_fadd32x4(v3, v1);
    *(uint128_t *)&local_98[32] = *(uint128_t *)local_38;
    v4 = *(uint128_t *)&g_149e50db0;
    *(uint64_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[88] = 0x100000000;
    v5 = v_fsub32x4(v4, v1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 100.0f;
    *(uint8_t *)&g_146d8107c = v8;
    if (__builtin_expect(!!(v8), 0)) {
        *(uint128_t *)&g_149e50db0 = v1;
    }
    sub_1404cfaa0(((struct s_1404cfaa0_0 *)(&g_149e51680)), *(uint64_u *)&g_149e52030, local_98, 18, ((uint64_t)(&g_14aad4060)), 3, 3, 30, 1, 5);
    sub_144f8c5c0(local_d8);
    sub_144ec37c0(&local_a8);
    v9 = v_fsub32x4(*(uint128_t *)local_d8, local_a8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint64_u *)local_d8 = 0x4000010002;
        local_b8 = u128(0x41f0000041f00000, 0x41f0000041f00000);
        sub_144ec37c0(local_c8);
        *(uint128_u *)local_108 = 0;
        sub_141118a30(local_c8, &local_b8, local_d8, ((uint64_t)(sub_140fd5a20)), *(uint64_u *)local_108, *(uint64_u *)&local_108[8]);
        *(uint8_t *)&g_149e51f5c = 1;
    }
    *(uint32_u *)&g_146d81070 = 0;
    *(uint8_t *)&g_149e51f58 = 1;
    return;
}

int8_t sub_141118a30(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = ((uint128_t)a6 << 64) | a5;
    local_18 = v1;
    local_28 = *(uint128_t *)a2;
    local_38 = v2;
    return sub_141118a70(&local_18, ((struct s_140006c10_32 *)(&local_28)), a3, a4, __unset(stack_28), __unset(stack_30));
}

int8_t sub_141118a70(void *a1, struct s_141118a70_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v5;
    uint64_t v3, v4;
    uint8_t local_68[96];

    v1 = a2->f0xc_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a5;
    v4 = a6;
    v5 = v_shuffle32x4(*(uint128_t *)a1, *(uint128_u *)a2, 0, 1, 2, 7);
    *(uint128_t *)local_68 = v_fsub32x4(v5, v2);
    *(uint128_t *)&local_68[16] = v_fadd32x4(v5, v2);
    *(uint128_t *)&local_68[32] = v5;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x100000000;
    return sub_1454f8300(((struct s_140068c00_35 *)(local_68)), a3, a4, v3, v4);
}

int8_t class_146207e90::sub_141118af0()
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = *(uint32_u *)&g_1476d57d4;
    v2 = *(uint32_u *)&g_1476d57d0;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        if (this != NULL) {
            this->vt->vf0_deleting_dtor(this, 1);
        }
    } else {
        v3 = *(uint32_u *)&g_1476d57d4;
        for (;;) {
            if ((uint32_t)v3 == v2) {
                return v1 != v2;
            }
            v4 = atomic_cas32((uint64_t)&g_1476d57d4, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            v6 = v5 ? v3 : (uint64_t)v4;
            if ((uint32_t)v3 != v4) {
                v3 = v6;
            } else {
                break;
            }
        }
        *(ptr_u *)(g_1476d57d8 + ((uint64_t)(uint32_t)v6 << 3)) = this;
    }
    return v1 != v2;
}

void sub_141118b50(void)
{
    uint32_t v1, v2, v5, v8, v9, v14, v15;
    uint64_t v3, v12;
    struct s_141118b50_32 *v4;
    uint8_t v6;
    struct s_141118b50_33 *v7;
    void *v10;
    float v11;
    bool v13;

    sub_1452d0140((uint8_t)*(uint32_u *)&g_149e516ec, ((struct s_1400262f0_0 *)(*(uint64_u *)&g_149e518c0)));
    sub_1411196b0(((struct s_140003fc0_0 *)(&g_149e518f0)));
    sub_1411194c0(((struct s_140003fc0_0 *)(&g_149e51f00)));
    *(uint32_u *)&g_149e51900 = 0x1ffff;
    *(uint64_u *)&g_149e51908 = 0;
    *(uint32_u *)&g_149e51910 = 0;
    *(uint8_t *)&g_149e51914 = 255;
    *(uint8_t *)&g_149e51915 = 0;
    *(uint8_t *)&g_149e51916 = 0;
    *(uint32_u *)&g_149e51918 = 0x1ffff;
    *(uint64_u *)&g_149e51920 = 0;
    *(uint32_u *)&g_149e51928 = 0;
    *(uint8_t *)&g_149e5192c = 255;
    *(uint8_t *)&g_149e5192d = 0;
    *(uint8_t *)&g_149e5192e = 0;
    *(uint32_u *)&g_149e51930 = 0x1ffff;
    *(uint64_u *)&g_149e51938 = 0;
    *(uint32_u *)&g_149e51940 = 0;
    *(uint8_t *)&g_149e51944 = 255;
    *(uint8_t *)&g_149e51945 = 0;
    *(uint8_t *)&g_149e51946 = 0;
    *(uint32_u *)&g_149e51948 = 0x1ffff;
    *(uint64_u *)&g_149e51950 = 0;
    *(uint32_u *)&g_149e51958 = 0;
    *(uint8_t *)&g_149e5195c = 255;
    *(uint8_t *)&g_149e5195d = 0;
    *(uint8_t *)&g_149e5195e = 0;
    *(uint32_u *)&g_149e51960 = 0x1ffff;
    *(uint64_u *)&g_149e51968 = 0;
    *(uint32_u *)&g_149e51970 = 0;
    *(uint8_t *)&g_149e51974 = 255;
    *(uint8_t *)&g_149e51975 = 0;
    *(uint8_t *)&g_149e51976 = 0;
    *(uint32_u *)&g_149e51978 = 0x1ffff;
    *(uint64_u *)&g_149e51980 = 0;
    *(uint32_u *)&g_149e51988 = 0;
    *(uint8_t *)&g_149e5198c = 255;
    *(uint8_t *)&g_149e5198d = 0;
    *(uint8_t *)&g_149e5198e = 0;
    *(uint32_u *)&g_149e51990 = 0x1ffff;
    *(uint64_u *)&g_149e51998 = 0;
    *(uint32_u *)&g_149e519a0 = 0;
    *(uint8_t *)&g_149e519a4 = 255;
    *(uint8_t *)&g_149e519a5 = 0;
    *(uint8_t *)&g_149e519a6 = 0;
    *(uint32_u *)&g_149e519a8 = 0x1ffff;
    *(uint64_u *)&g_149e519b0 = 0;
    *(uint32_u *)&g_149e519b8 = 0;
    *(uint8_t *)&g_149e519bc = 255;
    *(uint8_t *)&g_149e519bd = 0;
    *(uint8_t *)&g_149e519be = 0;
    *(uint32_u *)&g_149e519c0 = 0x1ffff;
    *(uint64_u *)&g_149e519c8 = 0;
    *(uint32_u *)&g_149e519d0 = 0;
    *(uint8_t *)&g_149e519d4 = 255;
    *(uint8_t *)&g_149e519d5 = 0;
    *(uint8_t *)&g_149e519d6 = 0;
    *(uint32_u *)&g_149e519d8 = 0x1ffff;
    *(uint64_u *)&g_149e519e0 = 0;
    *(uint32_u *)&g_149e519e8 = 0;
    *(uint8_t *)&g_149e519ec = 255;
    *(uint8_t *)&g_149e519ed = 0;
    *(uint8_t *)&g_149e519ee = 0;
    *(uint32_u *)&g_149e519f0 = 0x1ffff;
    *(uint64_u *)&g_149e519f8 = 0;
    *(uint32_u *)&g_149e51a00 = 0;
    *(uint8_t *)&g_149e51a04 = 255;
    *(uint8_t *)&g_149e51a05 = 0;
    *(uint8_t *)&g_149e51a06 = 0;
    *(uint32_u *)&g_149e51a08 = 0x1ffff;
    *(uint64_u *)&g_149e51a10 = 0;
    *(uint32_u *)&g_149e51a18 = 0;
    *(uint8_t *)&g_149e51a1c = 255;
    *(uint8_t *)&g_149e51a1d = 0;
    *(uint8_t *)&g_149e51a1e = 0;
    *(uint32_u *)&g_149e51a20 = 0x1ffff;
    *(uint64_u *)&g_149e51a28 = 0;
    *(uint32_u *)&g_149e51a30 = 0;
    *(uint8_t *)&g_149e51a34 = 255;
    *(uint8_t *)&g_149e51a35 = 0;
    *(uint8_t *)&g_149e51a36 = 0;
    *(uint32_u *)&g_149e51a38 = 0x1ffff;
    *(uint64_u *)&g_149e51a40 = 0;
    *(uint32_u *)&g_149e51a48 = 0;
    *(uint8_t *)&g_149e51a4c = 255;
    *(uint8_t *)&g_149e51a4d = 0;
    *(uint8_t *)&g_149e51a4e = 0;
    *(uint32_u *)&g_149e51a50 = 0x1ffff;
    *(uint64_u *)&g_149e51a58 = 0;
    *(uint32_u *)&g_149e51a60 = 0;
    *(uint8_t *)&g_149e51a64 = 255;
    *(uint8_t *)&g_149e51a65 = 0;
    *(uint8_t *)&g_149e51a66 = 0;
    *(uint32_u *)&g_149e51a68 = 0x1ffff;
    *(uint64_u *)&g_149e51a70 = 0;
    *(uint32_u *)&g_149e51a78 = 0;
    *(uint8_t *)&g_149e51a7c = 255;
    *(uint8_t *)&g_149e51a7d = 0;
    *(uint8_t *)&g_149e51a7e = 0;
    *(uint32_u *)&g_149e51a80 = 0x1ffff;
    *(uint64_u *)&g_149e51a88 = 0;
    *(uint32_u *)&g_149e51a90 = 0;
    *(uint8_t *)&g_149e51a94 = 255;
    *(uint8_t *)&g_149e51a95 = 0;
    *(uint8_t *)&g_149e51a96 = 0;
    *(uint32_u *)&g_149e51a98 = 0x1ffff;
    *(uint64_u *)&g_149e51aa0 = 0;
    *(uint32_u *)&g_149e51aa8 = 0;
    *(uint8_t *)&g_149e51aac = 255;
    *(uint8_t *)&g_149e51aad = 0;
    *(uint8_t *)&g_149e51aae = 0;
    *(uint32_u *)&g_149e51ab0 = 0x1ffff;
    *(uint64_u *)&g_149e51ab8 = 0;
    *(uint32_u *)&g_149e51ac0 = 0;
    *(uint8_t *)&g_149e51ac4 = 255;
    *(uint8_t *)&g_149e51ac5 = 0;
    *(uint8_t *)&g_149e51ac6 = 0;
    *(uint32_u *)&g_149e51ac8 = 0x1ffff;
    *(uint64_u *)&g_149e51ad0 = 0;
    *(uint32_u *)&g_149e51ad8 = 0;
    *(uint8_t *)&g_149e51adc = 255;
    *(uint8_t *)&g_149e51add = 0;
    *(uint8_t *)&g_149e51ade = 0;
    *(uint32_u *)&g_149e51ae0 = 0x1ffff;
    *(uint64_u *)&g_149e51ae8 = 0;
    *(uint32_u *)&g_149e51af0 = 0;
    *(uint8_t *)&g_149e51af4 = 255;
    *(uint8_t *)&g_149e51af5 = 0;
    *(uint8_t *)&g_149e51af6 = 0;
    *(uint32_u *)&g_149e51af8 = 0x1ffff;
    *(uint64_u *)&g_149e51b00 = 0;
    *(uint32_u *)&g_149e51b08 = 0;
    *(uint8_t *)&g_149e51b0c = 255;
    *(uint8_t *)&g_149e51b0d = 0;
    *(uint8_t *)&g_149e51b0e = 0;
    *(uint32_u *)&g_149e51b10 = 0x1ffff;
    *(uint64_u *)&g_149e51b18 = 0;
    *(uint32_u *)&g_149e51b20 = 0;
    *(uint8_t *)&g_149e51b24 = 255;
    *(uint8_t *)&g_149e51b25 = 0;
    *(uint8_t *)&g_149e51b26 = 0;
    *(uint32_u *)&g_149e51b28 = 0x1ffff;
    *(uint64_u *)&g_149e51b30 = 0;
    *(uint32_u *)&g_149e51b38 = 0;
    *(uint8_t *)&g_149e51b3c = 255;
    *(uint8_t *)&g_149e51b3d = 0;
    *(uint8_t *)&g_149e51b3e = 0;
    *(uint32_u *)&g_149e51b40 = 0x1ffff;
    *(uint64_u *)&g_149e51b48 = 0;
    *(uint32_u *)&g_149e51b50 = 0;
    *(uint8_t *)&g_149e51b54 = 255;
    *(uint8_t *)&g_149e51b55 = 0;
    *(uint8_t *)&g_149e51b56 = 0;
    *(uint32_u *)&g_149e51b58 = 0x1ffff;
    *(uint64_u *)&g_149e51b60 = 0;
    *(uint32_u *)&g_149e51b68 = 0;
    *(uint8_t *)&g_149e51b6c = 255;
    *(uint8_t *)&g_149e51b6d = 0;
    *(uint8_t *)&g_149e51b6e = 0;
    *(uint32_u *)&g_149e51b70 = 0x1ffff;
    *(uint64_u *)&g_149e51b78 = 0;
    *(uint32_u *)&g_149e51b80 = 0;
    *(uint8_t *)&g_149e51b84 = 255;
    *(uint8_t *)&g_149e51b85 = 0;
    *(uint8_t *)&g_149e51b86 = 0;
    *(uint32_u *)&g_149e51b88 = 0x1ffff;
    *(uint64_u *)&g_149e51b90 = 0;
    *(uint32_u *)&g_149e51b98 = 0;
    *(uint8_t *)&g_149e51b9c = 255;
    *(uint8_t *)&g_149e51b9d = 0;
    *(uint8_t *)&g_149e51b9e = 0;
    *(uint32_u *)&g_149e51ba0 = 0x1ffff;
    *(uint64_u *)&g_149e51ba8 = 0;
    *(uint32_u *)&g_149e51bb0 = 0;
    *(uint8_t *)&g_149e51bb4 = 255;
    *(uint8_t *)&g_149e51bb5 = 0;
    *(uint8_t *)&g_149e51bb6 = 0;
    *(uint32_u *)&g_149e51bb8 = 0x1ffff;
    *(uint64_u *)&g_149e51bc0 = 0;
    *(uint32_u *)&g_149e51bc8 = 0;
    *(uint8_t *)&g_149e51bcc = 255;
    *(uint8_t *)&g_149e51bcd = 0;
    *(uint8_t *)&g_149e51bce = 0;
    *(uint32_u *)&g_149e51bd0 = 0x1ffff;
    *(uint64_u *)&g_149e51bd8 = 0;
    *(uint32_u *)&g_149e51be0 = 0;
    *(uint8_t *)&g_149e51be4 = 255;
    *(uint8_t *)&g_149e51be5 = 0;
    *(uint8_t *)&g_149e51be6 = 0;
    *(uint32_u *)&g_149e51be8 = 0x1ffff;
    *(uint64_u *)&g_149e51bf0 = 0;
    *(uint32_u *)&g_149e51bf8 = 0;
    *(uint8_t *)&g_149e51bfc = 255;
    v1 = *(uint32_u *)&g_149e51734;
    *(uint8_t *)&g_149e51bfd = 0;
    *(uint8_t *)&g_149e51bfe = 0;
    *(uint64_u *)&g_149e51c00 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c08 = 0;
    *(uint8_t *)&g_149e51c10 = 0;
    *(uint8_t *)&g_149e51c11 = 0;
    *(uint64_u *)&g_149e51c18 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c20 = 0;
    *(uint8_t *)&g_149e51c28 = 0;
    *(uint8_t *)&g_149e51c29 = 0;
    *(uint64_u *)&g_149e51c30 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c38 = 0;
    *(uint8_t *)&g_149e51c40 = 0;
    *(uint8_t *)&g_149e51c41 = 0;
    *(uint64_u *)&g_149e51c48 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c50 = 0;
    *(uint8_t *)&g_149e51c58 = 0;
    *(uint8_t *)&g_149e51c59 = 0;
    *(uint64_u *)&g_149e51c60 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c68 = 0;
    *(uint8_t *)&g_149e51c70 = 0;
    *(uint8_t *)&g_149e51c71 = 0;
    *(uint64_u *)&g_149e51c78 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c80 = 0;
    *(uint8_t *)&g_149e51c88 = 0;
    *(uint8_t *)&g_149e51c89 = 0;
    *(uint64_u *)&g_149e51c90 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c98 = 0;
    *(uint8_t *)&g_149e51ca0 = 0;
    *(uint8_t *)&g_149e51ca1 = 0;
    *(uint64_u *)&g_149e51ca8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cb0 = 0;
    *(uint8_t *)&g_149e51cb8 = 0;
    *(uint8_t *)&g_149e51cb9 = 0;
    *(uint64_u *)&g_149e51cc0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cc8 = 0;
    *(uint8_t *)&g_149e51cd0 = 0;
    *(uint8_t *)&g_149e51cd1 = 0;
    *(uint64_u *)&g_149e51cd8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ce0 = 0;
    *(uint8_t *)&g_149e51ce8 = 0;
    *(uint8_t *)&g_149e51ce9 = 0;
    *(uint64_u *)&g_149e51cf0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cf8 = 0;
    *(uint8_t *)&g_149e51d00 = 0;
    *(uint8_t *)&g_149e51d01 = 0;
    *(uint64_u *)&g_149e51d08 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d10 = 0;
    *(uint8_t *)&g_149e51d18 = 0;
    *(uint8_t *)&g_149e51d19 = 0;
    *(uint64_u *)&g_149e51d20 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d28 = 0;
    *(uint8_t *)&g_149e51d30 = 0;
    *(uint8_t *)&g_149e51d31 = 0;
    *(uint64_u *)&g_149e51d38 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d40 = 0;
    *(uint8_t *)&g_149e51d48 = 0;
    *(uint8_t *)&g_149e51d49 = 0;
    *(uint64_u *)&g_149e51d50 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d58 = 0;
    *(uint8_t *)&g_149e51d60 = 0;
    *(uint8_t *)&g_149e51d61 = 0;
    *(uint64_u *)&g_149e51d68 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d70 = 0;
    *(uint8_t *)&g_149e51d78 = 0;
    *(uint64_u *)&g_149e51d80 = 0xffffffff0001ffff;
    *(uint8_t *)&g_149e51d79 = 0;
    *(uint64_u *)&g_149e51d88 = 0;
    *(uint8_t *)&g_149e51d90 = 0;
    *(uint8_t *)&g_149e51d91 = 0;
    *(uint64_u *)&g_149e51d98 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51da0 = 0;
    *(uint8_t *)&g_149e51da8 = 0;
    *(uint8_t *)&g_149e51da9 = 0;
    *(uint64_u *)&g_149e51db0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51db8 = 0;
    *(uint8_t *)&g_149e51dc0 = 0;
    *(uint8_t *)&g_149e51dc1 = 0;
    *(uint64_u *)&g_149e51dc8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51dd0 = 0;
    *(uint8_t *)&g_149e51dd8 = 0;
    *(uint8_t *)&g_149e51dd9 = 0;
    *(uint64_u *)&g_149e51de0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51de8 = 0;
    *(uint8_t *)&g_149e51df0 = 0;
    *(uint8_t *)&g_149e51df1 = 0;
    *(uint64_u *)&g_149e51df8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e00 = 0;
    *(uint8_t *)&g_149e51e08 = 0;
    *(uint8_t *)&g_149e51e09 = 0;
    *(uint64_u *)&g_149e51e10 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e18 = 0;
    *(uint8_t *)&g_149e51e20 = 0;
    *(uint8_t *)&g_149e51e21 = 0;
    *(uint64_u *)&g_149e51e28 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e30 = 0;
    *(uint8_t *)&g_149e51e38 = 0;
    *(uint8_t *)&g_149e51e39 = 0;
    *(uint64_u *)&g_149e51e40 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e48 = 0;
    *(uint8_t *)&g_149e51e50 = 0;
    *(uint8_t *)&g_149e51e51 = 0;
    *(uint64_u *)&g_149e51e58 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e60 = 0;
    *(uint8_t *)&g_149e51e68 = 0;
    *(uint8_t *)&g_149e51e69 = 0;
    *(uint64_u *)&g_149e51e70 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e78 = 0;
    *(uint8_t *)&g_149e51e80 = 0;
    *(uint8_t *)&g_149e51e81 = 0;
    *(uint64_u *)&g_149e51e88 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e90 = 0;
    *(uint8_t *)&g_149e51e98 = 0;
    *(uint8_t *)&g_149e51e99 = 0;
    *(uint64_u *)&g_149e51ea0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ea8 = 0;
    *(uint8_t *)&g_149e51eb0 = 0;
    *(uint8_t *)&g_149e51eb1 = 0;
    *(uint64_u *)&g_149e51eb8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ec0 = 0;
    *(uint8_t *)&g_149e51ec8 = 0;
    *(uint8_t *)&g_149e51ec9 = 0;
    *(uint64_u *)&g_149e51ed0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ed8 = 0;
    *(uint8_t *)&g_149e51ee0 = 0;
    *(uint8_t *)&g_149e51ee1 = 0;
    *(uint64_u *)&g_149e51ee8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ef0 = 0;
    *(uint8_t *)&g_149e51ef8 = 0;
    *(uint8_t *)&g_149e51ef9 = 0;
    *(uint32_u *)&g_149e51f10 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(*(uint32_u *)&g_149e518d0 < v1), 0)) {
            sub_140d25920(((struct s_140003fc0_0 *)(&g_149e518d0)), v1);
            if (*(uint32_u *)&g_149e51734 == 0) goto L_141119410;
        }
        v3 = 0;
        do {
            v4 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)&g_149e51738 + (v3 << 3))));
            if (v4 == NULL) {
                v5 = 0x1ffff;
            } else {
                v6 = v4->f0x30_8;
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            }
            v9 = *(uint32_u *)&g_149e518d4;
            v10 = *(ptr_u *)&g_149e518d8;
            v3 = v3 + 1;
            *(uint32_u *)&g_149e518d4 = v9 + 1;
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2)) = v5;
        } while (v3 < *(uint32_u *)&g_149e51734);
    L_141119410:
        v11 = *(float_u *)&g_14ab46204;
        v12 = *(uint8_t *)&g_149e51f7c;
        *(uint32_u *)&g_149e52028 = 0;
        v13 = !(v11 >= 0.05f);
        v14 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_149e518d4 / *(float_u *)((v13 ? (uint64_t)&g_149e51f80 : (uint64_t)&g_149e51f90) + ((uint64_t)*(uint8_t *)(v13 ? (uint64_t)&g_149e51f8c : (uint64_t)&g_149e51f9c) << 2)));
        v15 = f32_to_i64_trunc(*(float_u *)(g_149e51f70 + (v12 << 2)));
        v2 = v14 > v15 ? v14 : v15;
    }
    *(uint32_u *)&g_146d81078 = v2;
    *(uint8_t *)&g_149e51f58 = 0;
    return;
}
