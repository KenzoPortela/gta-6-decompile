#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140408cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040a6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/task/ai_1420233b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_145dedb20.h"

void sub_140408cf0(struct class_146404bd0 *a1)
{
    struct s_140408cf0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v13;
    struct s_140408cf0_33 *v4;
    void *v8, *v12;
    uint64_t v10;
    float v11;
    uint32_t local_bc;
    uint8_t local_b8[132];

    sub_144ecf9d0(a1);
    sub_14040a6b0(a1, 0);
    v1 = (struct s_140408cf0_32 *)a1->f0x10_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 > 42 || !(((uint64_t)0x40000a80000 >> ((uint64_t)v2 & 0x3f)) & 1)) {
        sub_1404071a0(a1, v1);
    }
    v3 = a1->f0x6f0_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_1499fcb70;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    sub_145dedb20(v8 + v5 * v4->f0x8_32, 0);
                }
            }
        }
    }
    if ((a1->f0xa29_8 & 8) != 0) {
        local_bc = 0x63034c6e;
        sub_140afa170(local_b8, &local_bc, 7, (void *)a1 + 768, 0);
        v9 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_b8[104] = v9;
        *(uint32_u *)&local_b8[108] = v9;
        *(uint32_u *)&local_b8[100] = 200;
        sub_1411ca5b0(v1->f0x9c_32, (void *)a1 + 1936, local_b8);
        a1->f0xa29_8 = a1->f0xa29_8 & 0xf7;
        if (*(uint16_u *)&local_b8[130] != 0) {
            v10 = *(uint64_u *)&local_b8[120];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    } else {
        sub_141885c60(v1->f0x9c_32, (void *)a1 + 1936);
    }
    sub_141885c60(v1->f0x9c_32, (void *)a1 + 1888);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
        a1->f0xb73_8 = a1->f0xb73_8 | 4;
    }
    if (a1->f0xd4_f32 > 5.0f) {
        *(uint32_u *)local_b8 = 0;
        local_bc = 0;
        sub_1404c8390(a1->f0x10_64, local_b8, &local_bc);
        v11 = as_f32(local_bc);
        sub_1420233b0((void *)a1 + 304, insert128(0x3e4ccccc, as_u32(f32_fma(f32_min_x86(f32_max_x86((v11 - *(float_u *)local_b8) / v11, 0.0f), 1.0f), 0.19999999f, 0.6f)), 0, 32));
    }
    if ((uint8_t)sub_140d48a10(a1->f0x224_32, a1->f0x7b8_64) != 0) {
        v12 = (void *)sub_144e591d0(v1->f0x9c_32);
        if (v12 != NULL) {
            sub_1403f1d70(v12, 0, 5000, 0);
        }
    }
    v13 = a1->f0xb0c_32;
    if ((v13 & 0x3fffff) == 0 && v13 != 0 && *(uint32_u *)&g_148763078 == v13) {
        sub_140004b40(&g_148764e08);
        *(uint32_u *)&g_14876307c = *(uint32_u *)&g_14abbef40 + 0x7530;
        sub_144d9dab0(&g_148764e08);
    }
    a1->f0xb0c_32 = 0;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
        sub_1403fe200(a1);
    }
    sub_144ecf9b0();
    return;
}
