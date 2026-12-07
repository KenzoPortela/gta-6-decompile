#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fbe0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141391f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141391fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_14570fbe0(struct class_14665f830 *a1)
{
    struct s_14570fbe0_32 *v1;
    struct s_14570fbe0_33 *v2;
    uint8_t local_158[24];
    uint8_t local_118[21];
    uint8_t local_100[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14570fbe0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 100) {
            sub_144ecf9b0();
            return;
        }
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_118)), 0);
    *(uint128_t *)local_118 = *(uint128_t *)(((char *)((void *)a1)) + 352);
    *(uint64_u *)&local_118[13] = a1->f0x16d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_100)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 376)));
    *(uint64_u *)&local_100[24] = a1->f0x190_64;
    sub_141391fe0(((struct s_141391fe0_0 *)(local_158)));
    *(uint64_u *)&local_158[16] = 0x40000000bf800000;
    v2 = (struct s_14570fbe0_33 *)sub_14130ca10();
    ((struct class_146409f00 *)((struct class_146409f00 *)v2))->ctor(((struct s_1404e9720_34 *)(local_118)), ((struct s_141392060_2 *)(local_158)));
    v2->f0x513_8 = 0;
    v2->f0x511_8 = 1;
    v2->f0x521_8 = 1;
    sub_141391f80(v2, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
    sub_144ecf9b0();
    return;
}
