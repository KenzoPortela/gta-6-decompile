#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ba5d80.h"
#include "americas/src/sub_story/game/vfx/vfx_1421264b0.h"
#include "americas/src/sub_story/game/system/system_1442a9450.h"
#include "americas/src/sub_story/game/network/network_1452d6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455098f0.h"
#include "americas/src/sub_story/game/stats/stats_1455a2da0.h"

int8_t sub_142ba5d80(struct s_142ba5d80_0 *a1, struct s_142ba5d80_1 *a2)
{
    struct s_142ba5d80_33 *v1;

    v1 = (struct s_142ba5d80_33 *)a1->f0x0_64;
    sub_1442a9450(a2->f0x40_64, (uint8_t)f32_to_i32_trunc(v1->f0x184_f32), *(uint32_u *)((void *)v1 + ((uint64_t)(*(uint8_t *)a1->f0x8_64 != 3) << 2) + 388), v1->f0x1b0_32, v1->f0x1f0_8 >> 7);
    *(uint32_u *)(a2->f0x40_64 + 500) = v1->f0x18c_32;
    sub_1452d6d70(a2, (__clobbered_rdx & 0xffffffffffffff00) | ((v1->f0x1f0_8 & 0x10) >> 4));
    sub_1455098f0(a2, (__clobbered_rdx & 0xffffffffffffff00) | ((v1->f0x1f0_8 & 0x20) >> 5));
    sub_1455a2da0(a2, (v1->f0x1f0_8 & 0x40) >> 6);
    return sub_1454cd4f0(a2, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((v1->f0x1f0_8 & (((*(uint8_t *)a1->f0x8_64 == 4) << 2) + 4)) != 0));
}
