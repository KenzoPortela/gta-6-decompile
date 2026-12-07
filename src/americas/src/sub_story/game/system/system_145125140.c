#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145125140.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"

void sub_145125140(struct s_145125140_0 *a1, struct s_145125140_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v7, v10, v13, v16, v18, v19, v20, v21, v22;
    uint64_t v3, v5, v6, v8, v9, v11, v12, v14, v15, v17;

    a2->f0x60_64 = 408;
    v1 = (void *)a1 + 412;
    v2 = a1->f0x198_32;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 412;
    v4 = *(uint32_u *)v3;
    v5 = (v3 + 7) & 0xfffffffffffffffc;
    v6 = v4 == 0 ? v3 + 4 : v5 + ((uint64_t)v4 << 3);
    v7 = *(uint32_u *)v6;
    v8 = (v6 + 7) & 0xfffffffffffffffc;
    v9 = v7 == 0 ? v6 + 4 : v8 + ((uint64_t)v7 << 3);
    v10 = *(uint32_u *)v9;
    v11 = (v9 + 7) & 0xfffffffffffffffc;
    v12 = v10 == 0 ? v9 + 4 : v11 + (uint64_t)v10 * 12;
    v13 = *(uint32_u *)v12;
    v14 = (v12 + 7) & 0xfffffffffffffffc;
    v15 = v13 == 0 ? v12 + 4 : ((uint64_t)v13 << 5) + v14;
    v16 = *(uint32_u *)v15;
    v17 = (v15 + 7) & 0xfffffffffffffffc;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v18 = *(uint32_u *)v3;
    a2->f0x10_64 = v5;
    a2->f0x18_32 = v18;
    v19 = *(uint32_u *)v6;
    a2->f0x20_64 = v8;
    a2->f0x28_32 = v19;
    v20 = *(uint32_u *)v9;
    a2->f0x30_64 = v11;
    a2->f0x38_32 = v20;
    a2->f0x40_64 = v14;
    v21 = *(uint32_u *)v12;
    v22 = *(uint32_u *)v15;
    a2->f0x48_32 = v21;
    a2->f0x50_64 = v17;
    a2->f0x58_32 = v22;
    a2->f0x68_64 = (v16 == 0 ? v15 + 4 : v17 + ((uint64_t)v16 << 2)) - (uint64_t)a1;
    return;
}
