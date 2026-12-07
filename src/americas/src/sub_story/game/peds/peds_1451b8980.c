#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b8980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/streaming/streaming_140609920.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

void sub_1451b8980(struct s_1451b8a10_0 *a1, struct s_140069930_1 *a2)
{
    uint128_t v1;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    local_3c = 0;
    if (__builtin_expect(!!((uint8_t)sub_1451b8a10(a1, a2, &local_28, &local_3c) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140609920)((void *)a1 + 2016, a2, 0xf791a95f, 0x6686685c, &local_28,   &v1);
        local_38 = v_shuffle32x4(v1, (uint128_t)local_3c, -1, -1, 4, -1);
        sub_140609920((void *)a1 + 2080, a2, 0xf5c3a5b6, 0xaf3a3cc4, &local_38);
    }
    return;
}

int8_t sub_1451b8a10(struct s_1451b8a10_0 *a1, struct s_140069930_1 *a2, void *a3, void *a4)
{
    float v1, v6;
    uint128_t v2, v4, v5;
    struct s_1451b8a10_33 *v3;
    int64_t v7;
    uint8_t local_78[16];
    uint32_t local_5c;
    uint8_t local_58[16];

    local_5c = 0;
    sub_140070240((void *)a1 + 2064, a2, 0xfa019324, &local_5c);
    *(uint128_t *)local_58 = 0;
    sub_140069930((void *)a1 + 2080, a2, 0xf5c3a5b6, 0xaf3a3cc4, local_58);
    v1 = as_f32(local_5c);
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v3 = (struct s_1451b8a10_33 *)a1->f0x6b0_64;
        ((void (*)(FD_ANYARGS))sub_1451b8c40)(*(uint64_u *)(*(uint64_u *)(a1->f0x378_64 + 464) + 8),   &v4);
        ((void (*)(FD_ANYARGS))sub_1451b8b60)(v4, v3->f0x9c_32,   &v5);
        v6 = as_f32((uint32_t)v5) - *(float_u *)&local_58[8];
        *(float_u *)a4 = v1 * as_f32((uint32_t)v5);
        v2 = insert128(v5, as_u32(v6 * v1), 0, 32);
    }
    if (__builtin_expect(!!(as_f32((uint32_t)(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f), 0)) {
        *(uint128_t *)local_78 = 0;
        v7 = sub_140069930((void *)a1 + 2016, a2, 0xf791a95f, 0x6686685c, local_78);
        if ((uint8_t)v7 != 0) {
            *(float_u *)&local_78[8] = as_f32((uint32_t)v2) + *(float_u *)&local_78[8];
            *(uint128_t *)a3 = *(uint128_t *)local_78;
            return 1;
        }
    }
    return 0;
}

void sub_1451b8b60(uint128_t a1, uint32_t a2)
{
    (void)(sub_144e59150(a2) == 0);
    sub_1451b8bc0(a1);
    return;
}

uint64_t sub_1451b8bc0(uint128_t a1)
{
    uint128_t v1;

    v1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 4.0f), 0, 32);
    if (as_f32((uint32_t)a1) > 1.0f || 0.0f > as_f32((uint32_t)a1)) {
        v1 = insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < 0.0f), 0, 32) & v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)a1)), 0, 32), v1, u128(0x4080000040800000, 0x4080000040800000));
    }
    return f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v1));
}

void sub_1451b8c40(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_c;

    v1 = *(uint8_t *)&g_14abc3b18;
    local_c = 0;
    v2 = (uint64_t)(v1 << 1) * 3;
    v3 = a1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (__builtin_expect(!!(v4 == 30), 0)) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(a1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    sub_144efd710(v11 + 168, 0x833288fbb779eeff, &local_c);
    return;
}
