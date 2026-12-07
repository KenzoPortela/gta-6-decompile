#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145590270.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_145590270(struct s_145590270_0 *a1)
{
    struct s_145590270_32 *v1;
    uint64_t v2, v3, v6, v7, v10, v11, v12, v13, v18, v20, v22;
    void *v4, *v8, *v9;
    uint32_t v5, v15, v16, v17, v19, v21;
    struct s_145590270_33 *v14;
    bool v23;

    v1 = (struct s_145590270_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x12c_32 = 0;
    v2 = v1->f0x130_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x128_32 = 0;
    v1->f0x130_64 = 0;
    v3 = v1->f0x120_64;
    v1->f0x11c_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x118_32 = 0;
    v1->f0x120_64 = 0;
    v4 = (void *)v1->f0x110_64;
    v5 = v1->f0x10c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 120;
        v7 = 0;
        do {
            v8 = v4 + v7;
            *(uint32_u *)(v8 + 108) = 0;
            v9 = v8 + 112;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 104) = 0;
            *(uint64_u *)v9 = 0;
            sub_145224170(*(uint64_u *)(v8 + 88));
            v7 = v7 + 120;
        } while (v6 != v7);
        v4 = (void *)v1->f0x110_64;
    }
    v1->f0x10c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    v1->f0x108_32 = 0;
    v1->f0x110_64 = 0;
    v1->f0xfc_32 = 0;
    v11 = v1->f0x100_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0xf8_32 = 0;
    v1->f0x100_64 = 0;
    sub_145224170(v1->f0xe8_64);
    v1->f0x84_32 = 0;
    v12 = v1->f0x88_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v1->f0x80_32 = 0;
    v1->f0x88_64 = 0;
    v1->f0x74_32 = 0;
    v13 = v1->f0x78_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v1->f0x70_32 = 0;
    v1->f0x78_64 = 0;
    v14 = *(ptr_u *)&g_1498d79b0;
    v15 = ((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32;
    v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
    v18 = v14->f0x20_64;
    v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
    v20 = v17 & 0x1ffff;
    v21 = v17 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v14->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
        v22 = atomic_cas64((uint64_t)&v14->f0x20_64, v18, ((v18 & 0xffffffff00000000) | v20) + 0x100000000);
        v23 = v18 == v22;
        if (v18 != v22) {
            v18 = v23 ? v18 : v22;
        } else {
            break;
        }
    }
    if (v14->f0x18_64 != 0) {
        sub_140189080(v14, v1);
    }
    a1->f0x48_64 = 0;
    return;
}
