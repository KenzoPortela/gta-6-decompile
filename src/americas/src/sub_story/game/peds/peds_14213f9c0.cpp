#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14213f9c0(struct class_1466dd400 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;
    uint8_t local_88[56];
    uint8_t local_50[37];
    uint8_t local_28[17];

    if (a1->f0x2d4_32 == 0) {
        v1 = NULL;
    } else {
        ((struct class_14671ca00 *)((struct class_14671ca00 *)local_28))->ctor();
        *(uint8_t *)&local_28[16] = a1->f0x2d8_8;
        v2 = a1->f0x2d0_64;
        *(ptr_u *)&local_88[8] = local_28;
        *(uint8_t *)&local_88[16] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(ptr_u *)local_88 = (void *)&g_146712d60;
        *(uint64_u *)&local_28[8] = v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a4 = __clobbered_r9;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_88[40] = 0;
        }
        *(uint64_u *)&local_88[48] = 0;
        *(ptr_u *)&local_88[32] = (void *)&g_146712db0;
        sub_1452f06f0(((struct s_140003c80_0 *)(local_50)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a4 = __clobbered_r9;
        }
        *(uint32_u *)&local_50[16] = 0;
        *(ptr_u *)local_88 = (void *)&g_146712d10;
        *(uint64_u *)&local_50[24] = 0;
        *(uint32_u *)&local_50[32] = 0;
        *(uint8_t *)&local_50[36] = 0;
        v1 = (void *)sub_145229410(((struct s_140188290_32 *)(*(uint64_u *)&local_88[8])), __noarg, __noarg, ((void *)(a4)));
        ((struct class_146712d10 *)((struct class_146712d10 *)local_88))->dtor();
    }
    return v1;
}
