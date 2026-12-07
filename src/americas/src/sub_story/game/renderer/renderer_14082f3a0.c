#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14082f3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14082f3a0(struct s_14082f3b0_0 *a1)
{
    return sub_14082f3b0(a1);
}

int8_t sub_14082f3b0(struct s_14082f3b0_0 *a1)
{
    sub_140369a80(a1, a1->f0x8_32, 1);
    sub_14082f3d0();
    return sub_145004160();
}

void sub_14082f3d0(void)
{
    uint64_t v1, v3, v6, v8;
    struct s_14082f3d0_34 *v2;
    struct s_14082f3d0_35 *v4;
    struct s_14082f3d0_36 *v5, *v7, *v10;
    struct s_14082f3d0_39 *v9;
    uint8_t local_98[32];
    uint8_t local_58[60];

    v1 = *(int32_u *)&g_14a210d14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)&g_147676560;
    v3 = v1 * 0x5000;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_14082f3d0_36 *)v4->f0x12a8_64;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v5, 0, v2, local_98, 281);
        }
    }
    v6 = v3 + (uint64_t)g_14766c550;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_14082f3d0_36 *)v4->f0x12a8_64;
    v8 = *(uint64_u *)&g_147676560;
    v7->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 1;
    *(uint64_u *)&local_98[8] = v6;
    *(uint64_u *)&local_98[16] = 0x5000;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = v8;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    sub_1452dd400(v7, local_58, local_98);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_147676560;
    if (v9 != NULL) {
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = (struct s_14082f3d0_36 *)v4->f0x12a8_64;
            v10->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v10, 0, v9, local_98, 257);
        }
    }
    return;
}
