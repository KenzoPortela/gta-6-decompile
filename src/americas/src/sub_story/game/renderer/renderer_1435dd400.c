#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435dd400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435dd400(void)
{
    struct s_1435dd400_35 *v1;
    struct s_1435dd400_36 *v2;
    struct s_1435dd400_37 *v3;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_1435dd400_36 *)sub_145425710();
    if (v2 != NULL) {
        v3 = (struct s_1435dd400_37 *)v2->f0x8_64;
        if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v2->f0x16_16;
            *(uint32_u *)local_10 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, local_10, 261);
        }
    }
    sub_14261dac0(); return;
}
