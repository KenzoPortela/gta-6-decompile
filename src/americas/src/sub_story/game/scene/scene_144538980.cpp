#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144538980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/streaming/streaming_142411370.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"

void class_14662f1d0::vf2()
{
    uint128_t v1;

    if (*(uint16_u *)(this->f0x40_64 + 162) == 0xffff) {
        return;
    }
    v1 = sub_144538a20(this);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xb0d944c1, ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32)); return;
}

void *class_14662f1d0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xeec2a511;
    return a2;
}

uint64_t class_14662f1d0__vf8(void)
{
    return 0xd69c2321;
}

uint64_t class_14662f1d0::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_142411370(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}

uint128_t sub_144538a20(struct class_14662f1d0 *a1)
{
    struct s_144538a20_33 *v1;
    struct s_144538a20_32 *v2;
    uint32_t v3;
    struct s_144538a20_35 *v4;
    uint64_t v5, v9;
    struct s_144538a20_37 *v6;
    uint128_t v7, v10, v13, v14;
    struct s_144538a20_38 *v8;
    struct s_144538a20_36 *v11;
    uint16_t v12;

    v1 = (struct s_144538a20_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = (struct s_144538a20_32 *)a1->f0x40_64;
    if ((uint8_t)(v1->f0xfa_8 - 12) <= 2) {
        v3 = *(uint32_u *)(sub_140007d70(v2) + 156);
        v4 = (struct s_144538a20_35 *)sub_140830a60(v3);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x8_64 & 0xfffffffffffffff0;
        if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) == v5) {
            v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = (struct s_144538a20_38 *)sub_144e63d10(v6->f0x9c_32);
                if (v8 == NULL || (v8->f0x236_8 & 0x10) == 0) {
                    v7 = 0;
                } else {
                    v7 = *(uint32_u *)*(uint64_u *)&g_14a9f4910;
                }
            }
            return sub_144538b50(a1, v7);
        }
        v9 = v4->f0x8_64 & 0xfffffffffffffff0;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = (struct s_144538a20_36 *)sub_14506c3d0(*(uint32_u *)(v9 + 156));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = v11->f0xa2_16;
                if (v12 == 0xffff) {
                    v10 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(v12, 0x8b6bb2d9,   &v13);
                    ((void (*)(FD_ANYARGS))sub_14506cc20)(v12, 0xb0d944c1,   &v14);
                    v10 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13))), 0, 32);
                }
            }
        }
        return v10;
    }
    if ((v2->f0x120_8 & 1) == 0) {
        v7 = 0;
    } else {
        v7 = v2->f0x5d8_32;
    }
    return sub_144538b50(a1, v7);
}

uint128_t sub_144538b50(struct class_14662f1d0 *a1, float a2)
{
    uint128_t v1;
    struct s_144538b50_34 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    ((void (*)(FD_ANYARGS))sub_14506cc20)(*(uint16_u *)(a1->f0x40_64 + 162), 0xb0d944c1,   &v1);
    v2 = ((struct s_144538b50_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v3 = v2->f0xc_f32;
    if (!(a2 > v3)) {
        v4 = v2->f0x20_f32;
        v5 = 1.0f - a2 / v3;
        v1 = insert128(v1, as_u32(f32_fma(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), v4 - v2->f0x24_f32, -v4), *(float_u *)&g_14abbef4c, as_f32((uint32_t)v1))), 0, 32);
        a1->f0x68_32 = 0;
    } else {
        v6 = *(float_u *)&g_14abbef4c;
        v7 = v6 + a1->f0x68_f32;
        a1->f0x68_f32 = v7;
        if (v7 > v2->f0x14_f32) {
            v8 = v2->f0x10_f32;
            v9 = v2->f0x18_f32;
            v10 = (a2 - v8) / (v8 - v3) + 1.0f;
            v1 = insert128(v1, as_u32(f32_fma(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v2->f0x1c_f32 - v9, v9), v6, as_f32((uint32_t)v1))), 0, 32);
        }
    }
    return v1;
}
