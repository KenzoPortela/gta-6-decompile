#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144e372a0.h"
#include "americas/src/sub_story/game/task/ai_144f046d0.h"

int8_t class_146677140::vf1(struct s_140088c80_2 *a2, void *a3)
{
    return this->sub_140088f30(a2, a3);
}

void sub_140088c80(struct class_146675ad0 *a1, struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v3, v9, v10, v12, v13, v16, v17, v18, v19, v20;
    uint32_t v2, v6, v7, v8, v15, v21;
    struct s_140088c80_32 *v4;
    void *v5, *v14;
    struct s_140088c80_33 *v11;
    bool v22;
    float v23, v24;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[34];

    a2->f0x0_8 = 1;
    a2->f0x4_32 = 0x3f800000;
    *(uint8_t *)a4 = 1;
    if (a3->f0x1c_8 != 26) {
        return;
    }
    if (a3->f0x18_32 != 0x687ad00d) {
        return;
    }
    sub_144f046d0(*(uint64_u *)a3->f0x8_64, a3->f0x10_32, &local_78, local_64, ((uint64_t)(local_68)), ((uint64_t)(&local_7c)), ((uint64_t)(local_6c)));
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((void *)(v1 + 24)), 26, 0x687ad00d);
        v2 = local_7c;
        v3 = local_78;
        while (*(uint8_t *)&local_60[33] == 0) {
            v4 = ((struct s_140088c80_32 *)(*(ptr_u *)&local_60[8]));
            if (v4->f0xf_8 == 26) {
                r15 = v4->f0x10_32;
            }
            if ((uint32_t)r15 == v2 && v4->f0x28_64 == v3) {
                return;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
        }
    }
    sub_140008c80(((struct s_1400525e0_35 *)(local_78)), ((struct s_140008c80_1 *)(local_60)));
    v5 = (void *)a1->f0x30_64;
    v6 = a1->f0x28_32 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v10 == v9) {
        return;
    }
    v11 = ((struct s_140072420_39 *)(*(ptr_u *)&local_60[8]));
    v12 = v9 + 16;
    v13 = v10 + 16;
    for (;;) {
        v14 = ((char *)(v5)) + v13;
        v15 = *(uint32_u *)v14;
        if (v11 != NULL) {
            v16 = v11->f0x8_64;
            v17 = v16 != 1 ? v16 + (uint64_t)&v11->f0x8_64 : 0;
            v18 = (uint64_t)v11->f0x4_32 & 0x7fffffff;
            if (v18 != 0) {
                v19 = v18 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)(v17 + v20) == v15) goto break_140088e8d;
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
        }
        if (v15 == 0x2c7fd7de) break;
        if (v7 == v6) {
            v21 = v6;
            goto continue_b32;
        }
        v21 = v7 + 1;
        for (;;) {
            v22 = v21 == v6;
            if (v21 >= v6) {
                if (v22) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b32;
            v21 = v21 + 1;
        }
        v21 = v6;
    continue_b32:
        v13 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
        if (v13 == v12) {
            return;
        }
        v7 = v21;
    }
break_140088e8d:
    v23 = *(float_u *)(((char *)(v14)) + 4);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v23)), 0, 32)));
    a2->f0x4_f32 = v24;
    a2->f0x0_8 = v24 > 1.1920929e-7f;
    return;
}

void *sub_140088ee0(struct s_140088f00_0 *a1)
{
    return (uint8_t)sub_140088f00(a1) != 0 ? (void *)a1 : NULL;
}

int8_t sub_140088f00(struct s_140088f00_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 33;
    }
    return v2;
}

int8_t class_146677140::sub_140088f30(struct s_140088c80_2 *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint64_t local_28;
    uint8_t local_20[8];

    if (a2->f0x1c_8 == 26) {
        if (a2->f0x18_32 == this->f0x10_32) {
            sub_144f046d0(*(uint64_u *)a2->f0x8_64, a2->f0x10_32, local_20, local_2c, ((uint64_t)(local_30)), ((uint64_t)(local_34)), ((uint64_t)(&local_38)));
            if (local_38 == this->f0x14_32) {
                sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_28)));
                v1 = local_28;
                *(uint64_u *)a3 = v1;
                return 1;
            }
        }
    }
    return 0;
}
