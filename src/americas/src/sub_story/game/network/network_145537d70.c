#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145537d70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0730.h"

void sub_145537d70(struct s_145537d70_0 *a1, struct s_145537d70_1 *a2)
{
    struct s_145537d70_32 *v1;
    uint64_t v2, v5, v8, v11;
    uint32_t v3, v6, v9, v12;
    struct s_145537d70_33 *v4;
    struct s_145537d70_34 *v7;
    struct s_145537d70_35 *v10;

    v1 = (struct s_145537d70_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = sub_144ff07c0(v1->f0x0_64, v1->f0x8_16, a2->f0x10_64);
        v3 = atomic_or32((uint64_t)&a1->f0x60_32, (uint32_t)v2);
    }
    v4 = (struct s_145537d70_33 *)a1->f0x38_64;
    if (v4 != NULL) {
        v5 = sub_144ff07c0(v4->f0x0_64, v4->f0x8_16, a2->f0x10_64);
        v6 = atomic_or32((uint64_t)&a1->f0x64_32, (uint32_t)v5);
    }
    v7 = (struct s_145537d70_34 *)a1->f0x40_64;
    if (v7 != NULL) {
        v8 = sub_144ff07c0(v7->f0x0_64, v7->f0x8_16, a2->f0x10_64);
        v9 = atomic_or32((uint64_t)&a1->f0x68_32, (uint32_t)v8);
    }
    v10 = (struct s_145537d70_35 *)a1->f0x48_64;
    if (v10 != NULL) {
        v11 = sub_144ff07c0(v10->f0x0_64, v10->f0x8_16, a2->f0x10_64);
        v12 = atomic_or32((uint64_t)&a1->f0x6c_32, (uint32_t)v11);
    }
    return;
}
