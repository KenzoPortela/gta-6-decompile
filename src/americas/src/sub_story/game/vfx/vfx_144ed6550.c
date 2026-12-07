#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

void sub_144ed6550(struct s_144ed6550_0 *a1, struct s_144ed6550_1 *a2)
{
    void *v1, *v15;
    uint8_t v2, v4, v7, v10, v13, v16, v19;
    uint64_t v3, v5, v6, v8, v9, v11, v12, v14, v17, v18, v20;
    uint32_t v21, v22, v23, v24, v25, v26;

    v1 = (void *)a1 + 180;
    a2->f0x70_64 = 176;
    v2 = a1->f0xb0_8;
    v3 = v2 == 0 ? (uint64_t)a1 + 177 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 180;
    v4 = *(uint8_t *)v3;
    v5 = (v3 + 4) & 0xfffffffffffffffc;
    v6 = v4 == 0 ? v3 + 1 : v5 + ((uint64_t)v4 << 3);
    v7 = *(uint8_t *)v6;
    v8 = (v6 + 4) & 0xfffffffffffffffc;
    v9 = v7 == 0 ? v6 + 1 : v8 + (uint64_t)v7 * 12;
    v10 = *(uint8_t *)v9;
    v11 = (v9 + 4) & 0xfffffffffffffffc;
    v12 = v10 == 0 ? v9 + 1 : v11 + ((uint64_t)v10 << 2);
    v13 = *(uint8_t *)v12;
    v14 = (v12 + 4) & 0xfffffffffffffffc;
    if (v13 != 0) {
        v15 = (void *)(v14 + ((uint64_t)v13 << 2));
    } else {
        v15 = (void *)(v12 + 1);
    }
    v16 = *(uint8_t *)v15;
    v17 = ((uint64_t)v15 + 4) & 0xfffffffffffffffc;
    v18 = v16 == 0 ? (uint64_t)v15 + 1 : ((uint32_t)v16 << 4) + v17;
    v19 = *(uint8_t *)v18;
    v20 = (v18 + 4) & 0xfffffffffffffffc;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v21 = *(uint8_t *)v3;
    a2->f0x10_64 = v5;
    a2->f0x18_32 = v21;
    v22 = *(uint8_t *)v6;
    a2->f0x20_64 = v8;
    a2->f0x28_32 = v22;
    v23 = *(uint8_t *)v9;
    a2->f0x30_64 = v11;
    a2->f0x38_32 = v23;
    a2->f0x40_64 = v14;
    v24 = *(uint8_t *)v12;
    a2->f0x48_32 = v24;
    a2->f0x50_64 = v17;
    v25 = *(uint8_t *)v15;
    v26 = *(uint8_t *)v18;
    a2->f0x60_64 = v20;
    a2->f0x58_32 = v25;
    a2->f0x78_64 = (v19 == 0 ? v18 + 1 : v20 + (uint64_t)v19 * 20) - (uint64_t)a1;
    a2->f0x68_32 = v26;
    return;
}
