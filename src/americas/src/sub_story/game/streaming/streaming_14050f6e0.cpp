#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f6e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_1452e3c00.h"
#include "americas/src/sub_story/game/audio/audio_1452e3f90.h"

uint64_t sub_14050f6e0(struct s_14050f6e0_0 *a1, struct s_14050f9d0_2 *a2, struct class_1463d7460 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint16_t local_78;
    uint8_t local_74[4];
    uint8_t local_70[56];

    sub_14050f9d0(((struct s_14050f9d0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((uint64_t)(&local_78)), a2);
    if ((uint8_t)sub_144ddb170(local_78) != 0) {
        sub_1452e3f90(((struct s_14000cce0_41 *)(a3)), &local_78);
    } else {
        ((struct class_1463d7460 *)((struct class_1463d7460 *)local_70))->ctor();
        v1 = a1->f0x8_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x0_64;
            v3 = ((char *)((void *)a2)) + 12;
            v4 = (uint64_t)v1 << 1;
            v5 = 0;
            do {
                sub_1452e3c00(((struct s_1452e3c00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(((char *)(v2)) + v5) << 3)))), ((struct s_1404da610_0 *)(v3)), ((struct s_14000cce0_41 *)(local_70)));
                v5 = v5 + 2;
            } while (v4 != v5);
        }
        if ((uint8_t)sub_140bbb130(((struct class_14630f5b0 *)(local_70))) != 0) {
            sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((struct s_1401bd0b0_0 *)(local_74)), a2, ((struct class_146204a50 *)(local_70)));
            sub_1452e3f90(((struct s_14000cce0_41 *)(a3)), local_74);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_74)));
        }
        sub_14050f7f0(((struct class_1463d7460 *)(local_70)));
    }
    return sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_78)));
}
