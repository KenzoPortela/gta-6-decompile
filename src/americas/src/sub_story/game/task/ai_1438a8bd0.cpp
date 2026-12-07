#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a8bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"

uint64_t class_146519000::vf95()
{
    uint64_t v1, v5, v9, v13;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16;
    struct s_1438a8bd0_32 *v3;
    struct s_1438a8bd0_33 *v7;
    struct s_1438a8bd0_34 *v11;
    struct s_1438a8bd0_35 *v15;

    v1 = sub_1433b8900(this->f0x158_64);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x140_32 = v2;
    v5 = sub_1433b8900(this->f0x190_64);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0x178_32 = v6;
    v9 = sub_1433b8900(this->f0x1b0_64);
    if (v9 == 0) {
        v10 = 0x1ffff;
    } else {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    this->f0x198_32 = v10;
    v13 = sub_1433b8900(this->f0x200_64);
    if (v13 == 0) {
        v14 = 0x1ffff;
    } else {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v16 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        v13 = v16;
    }
    this->f0x1e8_32 = v14;
    return v13;
}
