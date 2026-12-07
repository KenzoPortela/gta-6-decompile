#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d01a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1431f52b0.h"
#include "americas/src/sub_story/game/peds/peds_1431f66b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145265f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d01a50(struct s_141d01a50_0 *a1, struct s_1452e4400_0 *a2)
{
    uint16_t v1, v4;
    uint8_t v2;
    struct s_141d01a50_34 *v3;
    void *v5;
    uint16_t local_1ec;
    uint8_t local_1e8[21];
    uint8_t local_1d0[9];

    sub_145265f30(((struct s_1404da610_0 *)(local_1d0)));
    *(ptr_u *)local_1e8 = a1;
    *(uint32_u *)&local_1e8[8] = 0xbf0ea1b3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint16_u *)&local_1d0[4];
        v2 = *(uint8_t *)&local_1d0[6];
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_1e8[12] = *(uint32_u *)local_1d0;
        *(uint8_t *)&local_1e8[18] = v2;
        *(uint16_u *)&local_1e8[16] = v1;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint16_u *)&local_1d0[4];
        *(uint32_u *)&local_1e8[12] = *(uint32_u *)local_1d0;
        *(uint16_u *)&local_1e8[16] = v4;
        *(uint8_t *)&local_1e8[18] = *(uint8_t *)&local_1d0[6];
    }
    v5 = (void *)(*(uint64_u *)&g_149e39e10 + 48);
    *(uint16_u *)&local_1e8[19] = *(uint16_u *)&local_1d0[7];
    sub_14050f9d0(((struct s_14050f9d0_0 *)(v5)), ((uint64_t)(&local_1ec)), ((struct s_14050f9d0_2 *)(local_1e8)));
    if ((uint8_t)sub_144ddb170(local_1ec) != 0) {
        sub_144ea55a0(a2, ((struct s_1401bd0b0_0 *)(&local_1ec)));
    } else {
        ((struct class_1463d76d0 *)((struct class_1463d76d0 *)local_1d0))->ctor();
        if (a1->f0x44_32 != 0) {
            sub_141d01bb0(((struct class_1463d76d0 *)(local_1d0)), a1);
        }
        sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), a2, ((struct s_14050f9d0_2 *)(local_1e8)), ((struct class_146204a50 *)(local_1d0)));
        ((struct class_1463d76d0 *)((struct class_1463d76d0 *)local_1d0))->dtor();
    }
    sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_1ec)));
    return;
}

void sub_141d01bb0(struct class_1463d76d0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    void *v4, *v5;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, sub_14023cb90());
    v1 = a1->f0xc_32;
    if (v1 != a1->f0x8_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1431f52b0)(((char *)((void *)a1)) + 8, (v1 > 1 ? v3 : 1) + v1, v3);
        v2 = a1->f0xc_32;
    }
    v4 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v2 + 1;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v2 * 104;
        v6 = ((uint64_t)v5 + 15) & 0xfffffffffffffff0;
        if (v6 != 0) {
            *(ptr_u *)v6 = a2;
        }
        *(ptr_u *)(((char *)(v5)) + 80) = (void *)sub_1431f66b0;
        *(ptr_u *)(((char *)(v5)) + 88) = (void *)sub_1401167b0;
        *(ptr_u *)(((char *)(v5)) + 96) = (void *)sub_140004380;
    }
    sub_144fd9d80(local_18);
    return;
}
