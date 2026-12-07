#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/renderer/renderer_14207adc0.h"

void sub_141bbe630(struct s_141bbe630_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_14926acb4;
    if (v1 != *(uint32_u *)&g_14926acb0) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14207adc0)((v1 > 1 ? v3 : 1) + v1, v3);
        v2 = *(uint32_u *)&g_14926acb4;
    }
    v4 = *(ptr_u *)&g_14926acc0;
    *(uint32_u *)&g_14926acb4 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 944;
    if (v4 == NULL) {
        *(uint32_u *)(v5 + 940) = *(uint32_u *)&g_14abbef40;
        return;
    }
    v6 = a1->f0x118_64;
    if (v6 != 0) {
        ((fn_t)v6)(v5, a1);
    }
    *(uint64_u *)(v5 + 272) = a1->f0x110_64;
    *(uint64_u *)(v5 + 280) = v6;
    *(uint64_u *)(v5 + 288) = a1->f0x120_64;
    v7 = a1->f0x240_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)v5 + 311) & 0xfffffffffffffff0, ((uint64_t)a1 + 311) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v5 + 568) = a1->f0x238_64;
    *(uint64_u *)(v5 + 576) = v7;
    *(uint64_u *)(v5 + 584) = a1->f0x248_64;
    v8 = a1->f0x368_64;
    if (v8 != 0) {
        ((fn_t)v8)(v5 + 592, (void *)a1 + 592);
    }
    *(uint64_u *)(v5 + 864) = a1->f0x360_64;
    *(uint64_u *)(v5 + 872) = v8;
    *(uint64_u *)(v5 + 880) = a1->f0x370_64;
    *(uint128_t *)(v5 + 896) = *(uint128_t *)((void *)a1 + 896);
    *(uint128_t *)(v5 + 912) = *(uint128_t *)((void *)a1 + 912);
    *(uint128_t *)(v5 + 928) = *(uint128_t *)((void *)a1 + 928);
    *(uint32_u *)(v5 + 940) = *(uint32_u *)&g_14abbef40;
    return;
}
