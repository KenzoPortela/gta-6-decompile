#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_14055ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_144e702d0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304830.h"

uint64_t class_14633d2b0::vf11(struct s_14055ffb0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14055ffb0_32 *v3, *v4;
    uint8_t local_24[4];

    v1 = a2->f0xc_32;
    if (v1 != 0) {
        if (__builtin_expect(!!(v1 != 2), 1)) {
            v2 = 64;
        } else {
            v2 = f32_to_i32_trunc(f32_fma(f32_min_x86(1.0f, f32_max_x86(0.25f, a2->f0x8_f32)), 255.0f, 0.5f));
        }
    } else {
        v2 = f32_to_i32_trunc(f32_fma(f32_min_x86(1.0f, f32_max_x86(0.25f, a2->f0x8_f32)), 255.0f, 0.5f));
    }
    v3 = (struct s_14055ffb0_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v2 != v3->f0x1c8_8), 0)) {
        sub_144fc3ce0(((struct s_140d1b0b0_1 *)(local_24)), 19);
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(local_24)));
        sub_140560270(((struct class_14633bd40 *)(v3)), local_24);
        v4 = (struct s_14055ffb0_32 *)this->f0x18_64;
        v4->f0x1c8_8 = v2;
    } else {
        v4 = (struct s_14055ffb0_32 *)(uint64_t)v1;
    }
    return (uint64_t)v4;
}

void sub_140560040(struct s_140560040_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v7, v8, v12, v13;
    struct s_140560040_32 *v6;
    int16_t v9, v14;
    uint8_t v11;
    struct s_140560040_33 *v15;
    uint8_t local_58[20];

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v5 = a1->f0x30_64;
    v4 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
    v6 = (struct s_140560040_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        return;
    }
    do {
        if (v7 != a2) goto continue_1405600d3;
        v8 = v6->f0x8_64;
        if ((v8 & 0x3c00000000000000) != 0) goto continue_1405600d3;
        v9 = v8 >> 42;
        if ((uint16_t)(v8 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            return;
        }
        v10 = v8 >> 62;
        v11 = *(uint8_t *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff)) & 1;
        for (;;) {
            v12 = (uint32_t)v9 << 4;
            v13 = a1->f0x68_64 + v12;
            v14 = *(uint16_u *)(v13 + 8);
            v15 = ((struct s_140108a20_32 *)(*(ptr_u *)v13));
            if ((v15->f0x10_8 & (uint8_t)a4) != 0) {
                *(uint64_u *)local_58 = a2;
                *(uint8_t *)&local_58[8] = v11;
                *(uint32_u *)&local_58[12] = v10;
                *(uint32_u *)&local_58[16] = a3;
                VCALL(v15, 16)(v15, local_58, v12);
            }
            if (v14 == 0xffff) {
                return;
            }
            v9 = v14;
            a4 = (uint32_t)a4;
        }
    continue_1405600d3:
        v6 = (struct s_140560040_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
        v7 = *(uint64_u *)v6;
    } while (v7 != 0);
    return;
}

uint64_t class_14633d530::sub_1405601a0(struct s_140001830_35 *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    return sub_1405601d0(((struct s_1401b6170_1 *)(((char *)((void *)this)) + 40)), ((struct s_14000eac0_32 *)(this->f0x40_64)), ((struct s_140001830_35 *)(local_18)));
}

uint64_t sub_1405601d0(struct s_1405601d0_0 *a1, struct s_1405601d0_1 *a2, struct s_1405601d0_2 *a3)
{
    struct s_1405601d0_32 *v1;
    uint32_t local_dc;
    uint8_t local_d8[40];
    uint8_t local_b0[136];

    v1 = (struct s_1405601d0_32 *)sub_14055ff80(a2->f0x4_32, ((void *)(a2->f0x8_64)), a1->f0x10_32);
    sub_145304830(a2, ((struct s_140ba3960_32 *)(local_b0)), v1);
    sub_140644ef0();
    local_dc = 0;
    *(uint32_u *)local_d8 = 3;
    *(uint128_u *)&local_d8[16] = *(uint128_u *)a3;
    *(uint64_u *)&local_d8[32] = a3->f0x10_64;
    sub_144e702d0(((struct s_144e702d0_0 *)(local_b0)), ((void *)(v1->f0x8_64)), ((struct s_1400262f0_0 *)(local_d8)), ((struct s_1400554e0_0 *)(&local_dc)), a1->f0x14_32);
    sub_140645130();
    return sub_144eac600(((struct s_144eac600_0 *)(local_b0)));
}

void sub_140560270(struct class_14633bd40 *a1, void *a2)
{
    struct s_140560270_32 *v1;
    uint64_t local_28;

    sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(&local_28)), a1->f0xd4_32, 4, ((uint64_t)(((char *)((void *)a1)) + 208)));
    v1 = (struct s_140560270_32 *)local_28;
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v1->f0x4_32 = *(uint32_u *)a2;
    }
    sub_140117740(((struct s_140117740_0 *)(&local_28)));
    return;
}
