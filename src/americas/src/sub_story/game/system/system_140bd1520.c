#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_1422b1400.h"
#include "americas/src/sub_story/game/camera/camera_1422b14f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140bd1520(void)
{
    struct s_144de8380_0 *v1;
    struct s_140bd1520_33 *v2;
    uint8_t v3, v6;
    bool v4, v7;
    uint64_t v5;

    v1 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v1);
    v2 = *(ptr_u *)&g_147f00518;
    VCALL(&v2->f0x8_64, 1)((void *)v2 + 8);
    v3 = atomic_cas8((uint64_t)&g_1498c1938, 0, 1);
    v4 = v3 == 0;
    if (((uint8_t)(v4 ? 0 : (uint64_t)v3) & 1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v5 = sub_140bd15e0(v2);
    v6 = atomic_cas8((uint64_t)&g_1498c1938, 1, 0);
    v7 = v6 == 1;
    if (((uint8_t)(v7 ? (v5 & 0xffffffffffffff00) | 1 : (v5 & 0xffffffffffffff00) | v6) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1450f2820(v1);
    VCALL(&v2->f0x8_64, 2)((void *)v2 + 8);
    return 1;
}

uint64_t sub_140bd15e0(struct s_140bd15e0_0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5;
    struct s_1422b1400_2 *v6;
    uint64_t local_50;
    uint8_t local_48[8];

    VCALL(&a1->f0x8_64, 1)((void *)a1 + 8);
    v1 = (void *)a1 + 152;
    sub_140004b40(v1);
    v2 = a1->f0x70_32;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return VCALL(&a1->f0x8_64, 2)((void *)a1 + 8);
    }
    v3 = (void *)a1 + 56;
    v4 = (void *)a1 + 64;
    v5 = v2;
    do {
        local_50 = 0;
        sub_145272ec0(v4, &local_50, local_48);
        v6 = (struct s_1422b1400_2 *)local_50;
        if (v6 != NULL) {
            sub_1422b1400(a1->f0x20_64, a1->f0x28_32, v6);
            sub_1422b14f0(v3);
        }
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_144d9dab0(v1);
    return VCALL(&a1->f0x8_64, 2)((void *)a1 + 8);
}
