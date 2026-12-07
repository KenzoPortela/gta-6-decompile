#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448313f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/system/system_1453fe5d0.h"

struct s_1403c2660_1 *class_146680680::vf4(struct s_1403c2660_1 *a2, uint64_t a3)
{
    uint128_t v1;
    uint8_t local_68[32];
    uint8_t local_48[40];

    sub_14521d490(((struct class_14655f2f0 *)(this->f0x20_64)), ((void *)(this->f0x30_64)), a3);
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), ((struct class_146699e40 *)(this->f0x28_64)), ((struct s_140034e90_1 *)(this->f0x30_64)));
    sub_1453fe5d0(((struct s_1405668f0_0 *)(local_48)), (uint32_t)a3, local_68);
    v1 = *(uint128_t *)&local_68[16];
    *(uint128_u *)a2 = *(uint128_t *)local_68;
    a2->f0x10_64 = v1;
    a2->f0x18_32 = (uint32_t)(v1 >> 64);
    *(uint64_u *)(((char *)((void *)a2)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 36) = 0x3f8000003f800000;
    a2->f0x2c_32 = 0;
    sub_144e2aa90(local_48);
    return a2;
}
