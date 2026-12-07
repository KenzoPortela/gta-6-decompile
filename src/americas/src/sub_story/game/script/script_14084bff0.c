#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14084bff0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14084bff0(struct s_14084bff0_0 *a1, uint32_t a2, struct s_14084c160_0 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2, *v4;
    uint64_t v3, v5, v11, v13, v15;
    uint8_t v6;
    struct s_14084bff0_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = (void *)((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return (uint64_t)v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3f3 + v5);
    if (v6 == 255) {
        v4 = (void *)&g_14abbf3b0;
    } else {
        v4 = *(ptr_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(v4 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return (uint64_t)v4;
    }
    sub_14084c160(a3);
    v7 = *(ptr_u *)&g_1499aae48;
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = (void *)(v16 ? v11 : v15);
        if (v11 != v15) {
            v11 = (uint64_t)v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return (uint64_t)v4;
}

void sub_14084c160(struct s_14084c160_0 *a1)
{
    uint64_t v1, v2, v6, v9;
    void *v3, *v5, *v7, *v8;
    uint32_t v4;

    a1->f0x134_32 = 0;
    v1 = a1->f0x138_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    sub_14087d240((void *)a1 + 264);
    v2 = a1->f0x110_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x110_64 = 0;
    v3 = (void *)a1->f0x28_64;
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = v3 + 24;
        v6 = (uint64_t)v4 << 6;
        do {
            *(uint32_u *)(v5 - 12) = 0;
            v7 = v5 - 8;
            v8 = *(ptr_u *)v7;
            if (v5 != v8 && v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v5 - 16) = 3;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 64;
            v6 = v6 - 64;
        } while (v6 != 0);
        v3 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (((v3 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 3;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v9 = a1->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
