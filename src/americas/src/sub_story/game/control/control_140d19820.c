#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d19820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140d19820(struct s_141323950_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140d19820_32 *v1;
    void *v2;

    v1 = (struct s_140d19820_32 *)sub_140d19850(a1, a2, a3, a4, a5);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x78_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

void *sub_140d19850(struct s_141323950_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_44[28];

    v1 = a5;
    *(uint64_u *)&local_44[13] = 0;
    *(uint64_u *)&local_44[7] = 0;
    *(uint8_t *)&local_44[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)&local_44[24] = 1;
    *(uint8_t *)&local_44[4] = 0;
    *(uint8_t *)&local_44[14] = a2;
    *(uint32_u *)local_44 = 0;
    *(uint8_t *)&local_44[15] = a3;
    *(uint16_u *)&local_44[11] = 256;
    *(uint8_t *)&local_44[6] = v1;
    *(uint8_t *)&local_44[5] = (uint8_t)a4 ^ 1;
    return (void *)sub_141323920(a1, local_44);
}
