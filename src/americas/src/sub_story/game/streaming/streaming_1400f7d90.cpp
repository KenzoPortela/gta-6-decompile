#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_144f90330.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f860.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06bb0.h"

void class_1463ddef0::vf17()
{
    uint64_t v1;
    uint64_t local_40;
    uint8_t local_38[16];
    uint128_t local_28;

    *(uint128_t *)(((char *)((void *)this)) + 1968) = *(uint128_t *)&g_148527df0;
    sub_144f2b0e0(&local_28);
    *(uint128_t *)(((char *)((void *)this)) + 1984) = v_fsub32x4(*(uint128_t *)&g_148527df0, local_28);
    memcpy(((char *)((void *)this)) + 2000, ((char *)((void *)this)) + 32, 1840);
    if (this->f0x1200_32 == 0) {
        sub_145c06bb0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4608)), 2048);
    }
    this->f0x1204_32 = 0;
    if (this->f0x1210_32 == 0) {
        sub_14588f860(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4624)), 2048);
    }
    this->f0x1214_32 = 0;
    *(uint128_t *)local_38 = 0;
    local_40 = 0;
    sub_144f90330(((char *)((void *)this)) + 4608, local_38, ((char *)((void *)this)) + 4624, 0.0, 2048, ((uint64_t)(&local_40)), 0, 1, 0x40a00000, 1);
    v1 = *(uint64_u *)&local_38[8];
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
