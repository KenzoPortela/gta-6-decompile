#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f620.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_141761890.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14294f620(uint32_t a1)
{
    uint64_t v1, v2, v13, v16, v18;
    struct s_14294f620_32 *v3;
    uint32_t v4, v5, v6, v8, v11, v12, v14, v15, v17;
    void *v7, *v9;
    struct s_14294f620_33 *v10;
    bool v19;

    if (a1 != 1) {
        return;
    }
    *(uint64_u *)&g_149df73d8 = 0x1ffff0001ffff;
    sub_140cf2580(&g_149df73e0);
    *(uint32_u *)&g_149df7494 = 0;
    v1 = *(uint64_u *)&g_149df7498;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149df74a0)) == 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_149df7498 = (void *)&g_149df74a0;
    *(uint32_u *)&g_149df7490 = 64;
    *(uint32_u *)&g_149df75a4 = 0;
    v2 = *(uint64_u *)&g_149df75a8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149df75b0)) == 0) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_149df75a8 = (void *)&g_149df75b0;
    v3 = *(ptr_u *)&g_149df7ab0;
    *(uint32_u *)&g_149df75a0 = 64;
    v4 = v3->f0xc_32;
    if (v4 != 0) {
        v5 = v4;
        for (;;) {
            v6 = v5 - 1;
            v7 = (void *)v3->f0x0_64;
            v8 = v6 & 0x1ffff;
            if (((v7 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b12;
            v9 = v7 + v8 * v3->f0x8_32;
            sub_141761890(v9);
            v10 = *(ptr_u *)&g_149df7ab0;
            v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v10->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v9);
            }
        continue_b12:
            if (v5 != 1) {
                v5 = v6;
            } else {
                break;
            }
        }
        v3 = *(ptr_u *)&g_149df7ab0;
        if (v3 == NULL) {
            *(uint64_u *)&g_149df7ab0 = 0;
            return;
        }
    }
    sub_1421b9400(v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    *(uint64_u *)&g_149df7ab0 = 0;
    return;
}
