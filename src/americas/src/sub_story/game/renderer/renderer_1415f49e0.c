#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f49e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"

void sub_1415f49e0(struct s_1415f49e0_0 *a1, struct s_1415f49e0_1 *a2)
{
    uint32_t v1, v3, v7, v8, v9, v11, v13;
    uint128_t v2;
    uint64_t v4, v10, v12, v14;
    struct s_1415f49e0_32 *v5;
    struct s_1415f49e0_33 *v6;
    bool v15;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x54_32;
    v2 = a2->f0x50_32;
    local_38 = *(uint128_t *)((void *)a2 + 16);
    local_48 = *(uint128_t *)((void *)a2 + 48);
    sub_1415f4bf0(a1, &local_48, &local_38, v2, v1);
    a1->f0x3c_32 = a2->f0x40_32;
    a1->f0x2c_32 = a2->f0x44_32;
    v3 = (uint32_t)a2->f0x85_8 << 13;
    a1->f0x98_32 = v3;
    v4 = a2->f0x5c_64;
    a1->f0x98_32 = (a2->f0x83_8 == 0 ? (uint32_t)0 : 320) | ((a2->f0x82_8 == 0 ? (uint32_t)0 : 192) | (((uint32_t)(v_fcmp_olt32x4(0, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3)) & v_fcmp_olt32x4(0, (uint128_t)v4)) & 1) << 12)) | v3;
    v5 = (struct s_1415f49e0_32 *)a1->f0x50_64;
    if (a2->f0x68_32 != 0) {
        v5->f0x4_32 = 0;
    } else {
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_148fe1058;
            v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v10 = v6->f0x20_64;
            v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v12 = v9 & 0x1ffff;
            v13 = v9 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
                v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
                v15 = v10 == v14;
                if (v10 != v14) {
                    v10 = v15 ? v10 : v14;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v5);
            }
        }
        a1->f0x50_64 = 0;
        a1->f0x11d_8 = 1;
        v4 = a2->f0x5c_64;
    }
    a1->f0x11f_8 = a2->f0x80_8;
    a1->f0x120_8 = a2->f0x81_8;
    a1->f0xe8_32 = a2->f0x58_32;
    a1->f0xc8_64 = v4;
    a1->f0xa8_32 = a2->f0x74_32;
    a1->f0xb4_32 = a2->f0x70_32;
    a1->f0xb8_32 = a2->f0x7c_32;
    a1->f0xa0_32 = a2->f0x8_32;
    return;
}
