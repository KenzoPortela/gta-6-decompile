#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439ff5a0(void)
{
    uint64_t v1, v4, v5;
    struct s_1439ff5a0_35 *v2;
    struct s_1439ff5a0_37 *v3;
    void *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)&g_149160b78;
    v4 = (uint32_t)v3->f0xc_16 & 0xfff;
    if (v2->f0x12420_64 != (uint64_t)v3 || v2->f0x12538_64 != v4) {
        v2->f0x12420_64 = (uint64_t)v3;
        v2->f0x12538_64 = v4;
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = *(uint64_u *)&g_149160b80;
    if (v2->f0x12638_64 != v5) {
        v2->f0x12638_64 = v5;
        v2->f0x12523_8 = v2->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    sub_14248ce00(v2, 36, 1, 6, 4);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        return;
    }
    v6 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
        sub_140037a50(v6, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg); return;
}
