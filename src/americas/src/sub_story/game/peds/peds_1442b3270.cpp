#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b3270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_142d35e80.h"
#include "americas/src/sub_story/game/peds/peds_143c99f20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/control/control_1457188d0.h"

int32_t class_1465cfb50::vf15(uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    bool v1;
    uint128_t v2, v5, v6, v7, v21, v22;
    struct s_1442b3270_32 *v3;
    struct s_1442b3270_33 *v4;
    uint64_t v8, v9, v12;
    uint16_t v10;
    void *v11, *v17, *v18;
    uint32_t v13, v15, v16;
    struct s_1442b3270_34 *v14;
    struct s_1442b3270_35 *v19;
    struct s_140c22eb0_0 *v20;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (uint8_t)a3 != 0;
    if (v1) {
        v2 = 0;
    } else {
        v2 = sub_1442b3900(((struct s_14001c6c0_32 *)(this->f0x90_64)), ((struct s_14006a130_0 *)(this->f0xe0_64)));
        if (0.0f > as_f32((uint32_t)v2)) {
            v3 = (struct s_1442b3270_32 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x98_32);
            if (v3 == NULL) {
                rbp = 0;
                return rbp;
            }
            v2 = sub_143c99f20(((void *)(v3->f0x450_64)), v3->f0x458_16);
            if (0.0f > as_f32((uint32_t)v2)) {
                rbp = 0;
                return rbp;
            }
        }
    }
    v4 = (struct s_1442b3270_33 *)sub_1414f2ef0(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v4 == NULL) {
        rbp = 0;
        return rbp;
    }
    sub_1414f2660(((void *)(this->f0x30_64)), this->f0x38_32, &local_78);
    v5 = local_78;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0), 1)) {
        rbp = 0;
        return rbp;
    }
    if (!v1) {
        local_98 = *(uint128_t *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 112);
        sub_144dc3790(&local_98, &local_88);
        v6 = v_fsub32x4(v5, local_88);
        v7 = v_fmul32x4(v6, v6);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v2) * as_f32((uint32_t)v2)) {
            rbp = 0;
            return rbp;
        }
    }
    local_bc = a2;
    v8 = 0;
    v9 = 16;
    for (;;) {
        v10 = v4->f0x28_16;
        v11 = (void *)v4->f0x20_64;
        v12 = (uint32_t)sub_1410c9040(v11, v10);
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v8 < v12);
        if (__builtin_expect(!!(v8 >= v12), 0)) {
            return rbp;
        }
        if (v8 >= v10) goto continue_b24;
        v13 = *(uint32_u *)(((char *)(v11)) + v9);
        if (v13 == 0x1ffff) goto continue_b24;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) goto continue_b24;
        if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b24;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b24;
        v18 = ((char *)(v17)) + v15 * v14->f0x8_32;
        if ((uint64_t)v18 == ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)))))) goto continue_b24;
        if ((uint8_t)sub_142d35e80(((struct s_1400016d0_33 *)(v18)), local_bc, 0, 0, 0) != 0) goto continue_b24;
        if ((uint8_t)a3 != 0) {
            v19 = (struct s_1442b3270_35 *)sub_144f68b80(*(uint32_u *)(((char *)(v18)) + 156));
            if (v19 == NULL) goto continue_b24;
            v20 = (struct s_140c22eb0_0 *)sub_1452fb8a0(v19->f0x56f0_32, 0);
            if (v20 == NULL) goto continue_b24;
            ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v20,   &v2);
        }
        local_b8 = *(uint128_t *)(((char *)(v18)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v21 = v_fsub32x4(v5, local_a8);
        v22 = v_fmul32x4(v21, v21);
        if (as_f32((uint32_t)v2) * as_f32((uint32_t)v2) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
            return rbp;
        }
    continue_b24:
        v8 = v8 + 1;
        v9 = v9 + 24;
    }
}

void class_1465cfb50::vf16(uint8_t a2)
{
    uint32_t v1;
    struct s_144db7a60_0 *v2;
    struct s_1457188d0_0 *v3;

    this->f0x74_8 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        this->f0xdc_32 = v1;
        v2 = (struct s_144db7a60_0 *)this->f0x10_64;
        v3 = (struct s_1457188d0_0 *)sub_140de5e80(v2, this->f0x98_32);
        if (v3 != NULL) {
            sub_1457189a0(v3, v2, v1);
            sub_1457188d0(v3, ((void *)(this->f0x10_64)), this->f0x74_8); return;
        }
    }
    return;
}

uint64_t class_1465cfb50::vf17()
{
    struct s_1442b3560_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_1442b3560_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_140de5230(this, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_4c = this->f0xd4_32;
    sub_1414f2660(((void *)(this->f0x30_64)), this->f0x38_32, local_48);
    VCALL(v2, 24)(v2, v1, ((char *)((void *)this)) + 48, local_48, &local_4c);
    this->f0x9c_8 = 0;
    this->f0xa0_32 = 0;
    this->f0xd0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    v3 = this->f0xd4_32;
    if (v3 != 0x1ffff) {
        sub_140e95450(v3);
        this->f0xd4_32 = 0x1ffff;
    }
    v1 = (struct s_1442b3560_32 *)sub_140de5ee0(v1->f0x9c_32);
    if (v1 != NULL) {
        *(uint16_u *)(((char *)((void *)v1)) + 5913) = 0;
    }
    return (uint64_t)v1;
}

uint64_t class_1465cfb50::vf19()
{
    struct s_1442b3650_32 *v1;
    void *v2, *v4;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1442b3650_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (void *)sub_140de5230(this, 0);
        if (v2 == NULL) {
            v1 = (struct s_1442b3650_32 *)v2;
        } else {
            this->f0x9c_8 = 1;
            v3 = *(uint32_u *)&g_14abbef40;
            this->f0xa0_32 = v3;
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v4 = ((char *)((void *)this)) + 176;
            *(uint128_t *)v4 = local_38;
            this->f0xd0_32 = v3;
            *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)v4;
            VCALL(v2, 20)(v2, v1, ((char *)((void *)this)) + 48, ((char *)((void *)this)) + 212);
            v1 = (struct s_1442b3650_32 *)sub_140de5ee0(v1->f0x9c_32);
            if (v1 != NULL) {
                *(uint16_u *)(((char *)((void *)v1)) + 5913) = 256;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_1465cfb50::vf20()
{
    struct s_1442b3720_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = (struct s_1442b3720_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_140de5230(this, 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_1c = this->f0xd4_32;
    VCALL(v2, 23)(v2, v1, ((char *)((void *)this)) + 48, ((char *)((void *)this)) + 192, &local_1c);
    this->f0x9c_8 = 0;
    this->f0xa0_32 = 0;
    this->f0xd0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    v3 = this->f0xd4_32;
    if (v3 != 0x1ffff) {
        sub_140e95450(v3);
        this->f0xd4_32 = 0x1ffff;
    }
    v1 = (struct s_1442b3720_32 *)sub_140de5ee0(v1->f0x9c_32);
    if (v1 != NULL) {
        *(uint16_u *)(((char *)((void *)v1)) + 5913) = 1;
    }
    return (uint64_t)v1;
}

int8_t class_1465cf8b0::vf26()
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)))));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v1 == (uint64_t)v2) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 192);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        local_58 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_58, &local_88);
        v4 = v_fsub32x4(local_88, v3);
        v5 = u128(0x461c4000461c4000, 0x461c4000461c4000);
    } else {
        local_68 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_68, &local_88);
        local_78 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_78, &local_48);
        v4 = v_fsub32x4(local_88, local_48);
        v5 = u128(0x46afc80046afc800, 0x46afc80046afc800);
    }
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v5, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

float sub_1442b3900(struct s_1442b3900_0 *a1, struct s_1442b3900_1 *a2)
{
    float v1;

    if (a1 != NULL) {
        v1 = a1->f0x30_f32;
        if (v1 >= 0.0f) {
            return v1;
        }
    }
    return as_f32(a2->f0xd0_32);
}
