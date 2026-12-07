#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a2ec00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a2ec00(void)
{
    sub_140a2ec10(); return;
}

void sub_140a2ec10(void)
{
    void *v1;
    struct s_144e6cf90_0 *v2;
    struct s_140a2ec10_34 *v3;
    struct s_140a2ec10_35 *v4;
    struct s_140a2ec10_37 *v5;
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)&g_14983c140;
    v3 = *(ptr_u *)v1;
    v4 = *(ptr_u *)((void *)v2 + ((uint64_t)(uint32_t)sub_144e6cf90(v2) << 3));
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v4 != NULL) {
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = (struct s_140a2ec10_37 *)v3->f0x12a8_64;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v5, 0, v4, local_1e, 257);
        }
    }
    return;
}
