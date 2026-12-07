#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141966420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"

void sub_141966420(struct s_141966420_0 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v11;
    uint64_t v2, v7, v10, v12, v14;
    struct s_14537bff0_0 *v3;
    struct s_141966420_32 *v4;
    bool v13;

    if (a1->f0x5c_32 == 0) {
        return;
    }
    v1 = a1->f0x50_32;
    if (v1 != 0) {
        sub_141966570(v1);
        if (a1->f0x5c_32 == 0) goto L_b9;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x60_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b8;
        sub_14537bff0(v3);
        v4 = *(ptr_u *)&g_149fd66a8;
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v4->f0x20_64;
        v8 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v8 & 0x1ffff;
        v11 = v8 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v7 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v10) + 0x100000000);
            v13 = v7 == v12;
            if (v7 != v12) {
                v7 = v13 ? v7 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < a1->f0x5c_32);
L_b9:
    a1->f0x5c_32 = 0;
    v14 = a1->f0x60_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    return;
}

void sub_141966570(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_141966570_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_148d3bd50;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_148d3bd48 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x8_64) {
        if (v2->f0x0_32 == a1) {
            v3 = *(uint64_u *)&g_148d3bd30 + (uint64_t)v2->f0x4_16 * 40 + 32;
            v4 = atomic_add32(v3, 0xffffffff);
            break;
        }
    }
    return;
}
