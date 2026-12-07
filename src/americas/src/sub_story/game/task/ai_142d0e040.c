#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d0e040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142d0e040(void *a1, struct s_1401ee510_1 *a2, void *a3)
{
    struct s_142d0e040_33 *v1;

    v1 = (struct s_142d0e040_33 *)sub_1401ee510(a1, a2);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((*(uint32_u *)a3 & v1->f0x3e0_32) != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
