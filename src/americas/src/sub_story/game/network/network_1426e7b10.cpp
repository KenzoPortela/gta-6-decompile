#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426e7b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

struct class_14620fe50 *class_14620fe50::ctor(void *a2)
{
    uint32_t v1, v3;
    struct s_1426e7b10_32 *v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14620fe50_vtbl *)((void *)&g_14620fe50));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0x10_32 = 273;
    return this;
}

int32_t sub_1426e7b90(void)
{
    return 118;
}

int32_t class_14620fe50::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_1426e7ba0_32 *v2;
    void *v5, *v6;
    uint64_t v8, v11;
    struct s_1426e7ba0_33 *v9;
    struct s_1426e7ba0_34 *v10;
    uint128_t v12, v13, v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0xb8_32;
    if (v1 == 0x1ffff) {
        return 89;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 89;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 89;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 89;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
        return 89;
    }
    v7 = a2->f0x9c_32;
    v8 = sub_144ef6280(v7);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 67) & 0x20) != 0 || (*(uint8_t *)(v8 + 207) & 0x20) != 0) {
            return 87;
        }
    }
    if ((uint8_t)sub_144ed25d0(v7) != 0) {
        v9 = (struct s_1426e7ba0_33 *)sub_144fc0920(v7);
        if (v9 != NULL) {
            v10 = (struct s_1426e7ba0_34 *)sub_140113b30(v9->f0x14_32, ((void *)(v9->f0x18_64)));
            if (v10 != NULL) {
                v11 = sub_144e238f0(v10->f0x9c_32);
                if (((uint8_t)sub_1400825f0(v10) | (uint8_t)v11) != 0) {
                    return 88;
                }
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v12 = v_fsub32x4(local_48, local_38);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 89;
}

int8_t class_14620fe50__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b17e0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b17e4;
    return 1;
}

struct class_14620fe50 *class_14620fe50::vf140()
{
    struct class_14620fe50 *v1;
    uint32_t v2, v4, v5;
    struct s_1426e7d40_32 *v3;
    uint64_t v6;

    v1 = (struct class_14620fe50 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
                ((struct class_14620fe50 *)(v1))->ctor(((void *)(v6)));
                return v1;
            }
        }
    }
    v6 = 0;
    ((struct class_14620fe50 *)(v1))->ctor(((void *)(v6)));
    return v1;
}
