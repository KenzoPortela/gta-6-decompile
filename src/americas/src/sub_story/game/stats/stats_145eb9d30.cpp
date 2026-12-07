#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9d30.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd480.h"

int8_t class_1462c6700::vf2(struct s_14261da40_0 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    return (((uint128_t)a2->f0xb0_64 ^ (uint128_t)this->f0xb0_64) | (*(uint128_u *)(((char *)((void *)a2)) + 160) ^ *(uint128_u *)(((char *)((void *)this)) + 160))) == 0;
}
