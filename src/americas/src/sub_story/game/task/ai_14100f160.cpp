#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14100f160.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"

int8_t class_14652cbf0::vf2(void *a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = this->f0x8_8;
    if (v1 == 1) {
        v2 = sub_14100f3f0(this);
        if ((uint8_t)v2 != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 80);
            return 1;
        }
        v3 = this->f0x8_8;
    } else {
        v3 = v1;
    }
    if ((v3 & 1) == 0) {
        if (this->f0x68_64 == 0) {
            if (!(this->f0x64_f32 > 0.0f)) {
                return 0;
            }
        }
        this->vt->vf1__purecall(this);
    }
    return 0;
}

int8_t class_14652cc20::vf2(void *a2)
{
    struct s_14100f1c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v9;
    struct s_14100f1c0_34 *v4;
    struct s_14100f1c0_35 *v5;
    uint8_t v6;
    uint128_t v7, v8;
    uint128_t local_38;

    if (this->f0x8_8 == 1) {
        if (this->f0x30_32 == 3) {
            return 0;
        }
        if (this->f0x2e_16 != 0) {
            v1 = (struct s_14100f1c0_32 *)this->f0x10_64;
            v2 = v1->f0x20_32;
            v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
                v4 = ((struct s_14100f1c0_34 *)(*(ptr_u *)v3));
                if (v4 != NULL) {
                    v5 = (struct s_14100f1c0_35 *)v4->f0x48_64;
                    if (((v5 == NULL) | ((v4->f0x154_8 & 1) == 0)) == 0) {
                        v6 = v5->f0x30_8;
                        if (v6 == 2) goto L_b7;
                        if (v6 == 4) goto L_b7;
                    }
                }
            }
            v7 = *(uint128_t *)v1;
            v8 = v1->f0x18_32;
            local_38 = v7;
            v9 = sub_14100f2b0(((struct s_1400044d0_16 *)(&local_38)), v8);
            if ((uint8_t)v9 != 0) {
                *(uint128_t *)a2 = v_shuffle32x4(v7, *(uint128_u *)a2, 0, 1, 2, 7);
                return 1;
            }
        }
    }
L_b7:
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 8)));
    if (this->f0x68_64 == 0) {
        if (!(this->f0x64_f32 > 0.0f)) {
            return 0;
        }
    }
    this->vt->vf1__purecall(this);
    return 0;
}

int8_t sub_14100f2b0(struct s_14100f2b0_0 *a1, float a2)
{
    uint64_t v1;
    uint128_t local_78;
    uint32_t local_44;
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    if (*(float_u *)&g_14928db20 > a2) {
        return 0;
    }
    local_44 = 0;
    sub_145362750(local_40);
    local_28 = *(uint128_t *)a1;
    local_78 = 0;
    if ((uint32_t)sub_144f413e0(&local_28, &local_44, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_40)), 0) != 0) {
        if (as_f32(local_44) >= a1->f0x8_f32) {
            return 0;
        }
    }
    local_38 = *(uint128_t *)a1;
    if ((uint8_t)sub_14100f000(&local_38) != 0) {
        v1 = sub_14100f370(a1);
        return (uint8_t)v1 ^ 1;
    }
    return 0;
}

int8_t sub_14100f370(void *a1)
{
    uint32_t v1;
    uint8_t local_88[100];

    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_88)));
    v1 = *(uint32_u *)&g_14928db4c;
    *(uint32_u *)&local_88[52] = *(uint32_u *)&local_88[52] | *(uint32_u *)&g_14a03165c;
    *(uint128_t *)local_88 = *(uint128_t *)a1;
    *(uint32_u *)&local_88[16] = v1;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_88)), 0);
    ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_88, 0);
    if (*(uint16_u *)&local_88[56] != 0xffff) {
        if (*(float_u *)&g_14928db50 > *(float_u *)&local_88[96]) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14100f3f0(struct class_14652cbf0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v14, v15;
    float v4, v6, v7, v8, v9, v10, v11;
    uint64_t v5, v12, v13;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 8;
    local_6c = 0;
    v2 = ((char *)((void *)a1)) + 80;
    v3 = *(uint128_t *)v2;
    v4 = a1->f0x58_f32;
    if ((uint8_t)sub_14523d380(((struct s_1403b3ee0_32 *)(v1)), &local_6c, local_68) == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (local_6c == 1) {
        v6 = a1->f0x88_f32;
        if (!(v6 > 0.0f)) {
            v7 = v4 - *(float_u *)&g_14928db24;
        } else {
            v7 = v4 - v6;
        }
    } else {
        v7 = *(float_u *)&local_68[8];
    }
    v8 = a1->f0x8c_f32;
    v9 = v7 + 0.35f;
    if (!(v8 > 0.0f)) {
        v10 = v9;
    } else {
        v10 = f32_max_x86(v9, a1->f0x80_f32 - v8);
    }
    if (!(v10 >= v4)) {
        v11 = a1->f0x80_f32 - v7;
        a1->f0x84_f32 = v11;
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), (v4 - v10) * 3.051851e-5f, v10)), 0, 1, 4, 3), (uint128_t)as_u32(v11), 0, 1, 2, 4);
        *(uint128_t *)v2 = v14;
        local_58 = v14;
        if ((uint8_t)sub_14100f000(&local_58) != 0) {
            v15 = a1->f0x90_32;
            v5 = (uint32_t)(v_fcmp_ugt32x4(0, v15) | v_fcmp_uge32x4((uint128_t)as_u32(v11), v15));
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    } else {
        sub_14546e580(((struct s_1403b3ee0_32 *)(v1)));
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
