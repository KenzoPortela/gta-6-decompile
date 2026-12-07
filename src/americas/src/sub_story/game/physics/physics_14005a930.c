#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/audio/audio_145044140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14005a930(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_14005a930_35 *v2;
    struct s_14005a930_36 *v3;
    struct s_14005a930_37 *v4;
    struct s_14005a930_38 *v5;
    uint8_t local_16[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14a922a08;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v2, 0, v3, local_16, 263);
        }
    }
    v4 = (struct s_14005a930_37 *)sub_14005aa70();
    if (v4 != NULL) {
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v2, 0, v4, local_16, 259);
        }
    }
    v5 = (struct s_14005a930_38 *)sub_145043da0();
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v2, 0, v5, local_16, 259);
        }
    }
    return;
}

uint64_t sub_14005aa70(void)
{
    void *v1;

    if ((uint8_t)sub_145044140() == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_147c84461 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_147c84458;
    }
    return VCALL(v1, 22)(v1);
}
