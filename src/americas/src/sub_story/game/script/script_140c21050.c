#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c21050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c21050(void)
{
    struct s_140c21050_35 *v1;
    struct s_140c21050_36 *v2;
    uint8_t local_e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_140c210f0();
    v2 = *(ptr_u *)(g_14a9d60e8 + (int64_t)*(int32_u *)&g_14a210d14 * 56);
    if (v2 != NULL) {
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_e = 0xffffffff;
            *(uint16_u *)&local_e[4] = 0xffff;
            sub_144dbce00(v1, 0, v2, local_e, 257);
        }
    }
    return;
}

void sub_140c210f0(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_140c210f0_35 *v2;
    struct s_140c210f0_36 *v3;
    struct s_144e6cf90_0 *v4;
    struct s_140c210f0_37 *v5;
    uint8_t local_1c[6];
    uint8_t local_16[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14a9d7ba0;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != NULL) {
        v3 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
        if (v3 != NULL) {
            if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_1c = 0xffffffff;
                *(uint16_u *)&local_1c[4] = 0xffff;
                sub_144dbce00(v2, 0, v3, local_1c, 259);
            }
        }
    }
    v4 = *(ptr_u *)&g_14a9d7ba8;
    if (v4 != NULL) {
        v5 = *(ptr_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3));
        if (v5 != NULL) {
            if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v2, 0, v5, local_16, 259);
            }
        }
    }
    return;
}
