#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140087e90.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"

struct s_140087e90_16 *sub_140087e90(struct s_140087e90_0 *a1, uint32_t a2, float a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v13;
    uint32_t v4, v5, v6, v8, v9, v10;
    void *v7;
    struct s_140087e90_16 *v11;
    struct s_140087e90_34 *v12;
    uint8_t v14, v16, v18, v20;
    struct s_140087e90_35 *v15;
    struct s_140087e90_32 *v17;
    struct s_140087e90_33 *v19;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a5;
    v5 = a1->f0x14_32;
    v6 = a1->f0x10_32;
    v7 = (void *)a1->f0x30_64;
    v8 = v5 - 1;
    v9 = *(uint32_u *)((void *)a1 + ((uint64_t)v5 << 2) + 0x156c8);
    v10 = *(uint32_u *)((void *)a1 + ((uint64_t)v8 << 2) + 0x156c8);
    v11 = (struct s_140087e90_16 *)sub_1400f2070(a1, 3);
    if (!(v3 == 0)) {
        v11->f0x0_64 = *(uint64_u *)(g_14668b430 + ((uint64_t)a2 << 3));
        v11->f0x8_32 = 0;
        v11->f0xc_16 = 1280;
        v17 = *(ptr_u *)((void *)a1 + ((uint64_t)v6 << 3) + 0x13148);
        v13 = v6 - 1;
        v18 = v17->f0xa_8;
        v17->f0xa_8 = v18 + 1;
        *(ptr_u *)((void *)v17 + ((uint64_t)v18 << 3) + 16) = v11;
        v19 = *(ptr_u *)((void *)a1 + (v13 << 3) + 0x13148);
        v20 = v19->f0xa_8;
        v19->f0xa_8 = v20 + 1;
        *(ptr_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16) = v11;
        v11->f0x8_16 = 2;
        v11->f0x28_32 = v10;
        v11->f0x30_32 = v9;
        v11->f0x38_64 = v2;
        v11->f0x40_64 = v1;
        v11->f0x48_64 = (uint64_t)v7;
        v11->f0x50_32 = as_u32(a3);
        v11->f0x58_8 = a4;
        v11->f0x60_32 = v4;
        v11->f0x68_64 = v3;
    } else {
        v11->f0x0_64 = *(uint64_u *)(g_14668b400 + (uint64_t)(v2 != 0) * 24 + ((uint64_t)a2 << 3));
        v11->f0x8_32 = 0;
        v11->f0xc_16 = 1280;
        v12 = *(ptr_u *)((void *)a1 + ((uint64_t)v6 << 3) + 0x13148);
        v13 = v6 - 1;
        v14 = v12->f0xa_8;
        v12->f0xa_8 = v14 + 1;
        *(ptr_u *)((void *)v12 + ((uint64_t)v14 << 3) + 16) = v11;
        v15 = *(ptr_u *)((void *)a1 + (v13 << 3) + 0x13148);
        v16 = v15->f0xa_8;
        v15->f0xa_8 = v16 + 1;
        *(ptr_u *)((void *)v15 + ((uint64_t)v16 << 3) + 16) = v11;
        v11->f0x8_16 = 2;
        v11->f0x28_32 = v10;
        v11->f0x30_32 = v9;
        v11->f0x38_64 = v2;
        v11->f0x48_64 = (uint64_t)v7 + 60;
        v11->f0x40_64 = v1;
        v11->f0x50_32 = as_u32(a3);
        v11->f0x58_8 = a4;
        v11->f0x60_32 = v4;
        v11->f0x68_32 = *(uint32_u *)(v7 + 52);
    }
    v11->f0x70_64 = a1->f0x20_64;
    *(ptr_u *)((void *)a1 + ((uint64_t)v9 << 3) + 0x14a48) = v11;
    *(ptr_u *)((void *)a1 + (v13 << 3) + 0x13148) = v11;
    a1->f0x10_32 = v13;
    a1->f0x14_32 = v8;
    return v11;
}
