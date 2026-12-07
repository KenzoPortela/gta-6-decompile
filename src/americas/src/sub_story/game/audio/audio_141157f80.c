#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141157f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"
#include "americas/src/sub_story/game/camera/camera_140b423b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b42520.h"
#include "americas/src/sub_story/game/audio/audio_145265fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141157f80(struct s_141157f80_0 *a1, void *a2, struct s_141157f80_2 *a3)
{
    uint16_t v1, v4;
    uint8_t v2, v3, v5;
    uint8_t local_1c[9];

    sub_141158040(local_1c, (void *)a3 + 7, (void *)a3 + 4, a3->f0x8_8);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0xb86b40ed;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint16_u *)&local_1c[4];
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0xc_32 = *(uint32_u *)local_1c;
        v3 = *(uint8_t *)&local_1c[6];
        a1->f0x10_16 = v1;
        a1->f0x12_8 = v3;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint16_u *)&local_1c[4];
        a1->f0xc_32 = *(uint32_u *)local_1c;
        a1->f0x10_16 = v4;
        a1->f0x12_8 = *(uint8_t *)&local_1c[6];
    }
    v5 = *(uint8_t *)&local_1c[8];
    a1->f0x13_8 = *(uint8_t *)&local_1c[7];
    a1->f0x14_8 = v5;
    return;
}

struct s_141158040_0 *sub_141158040(struct s_141158040_0 *a1, void *a2, struct s_140457030_1 *a3, uint8_t a4)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_32 = 0;
    }
    sub_145265fd0((void *)a1 + 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x7_8 = 0;
    }
    a1->f0x8_8 = a4;
    sub_140b42520(a1, *(uint8_t *)a2);
    sub_140457030(a1, a3);
    return a1;
}
