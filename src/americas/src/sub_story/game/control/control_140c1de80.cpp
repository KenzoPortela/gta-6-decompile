#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1de80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t class_1465a9830::vf2()
{
    sub_140c1df80(this, *(uint32_u *)&g_14abbef40);
    sub_140c1def0(this);
    return ((uint64_t)(sub_140c1deb0(((struct s_14018e5b0_0 *)(this)))));
}

void *sub_140c1deb0(struct s_140c1deb0_0 *a1)
{
    uint32_t v1;
    void *v2;
    v256_t v3;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (void *)sub_144dd30d0(v1);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 124);
    *(v256_u *)(((char *)(v2)) + 200) = *(v256_u *)(((char *)((void *)a1)) + 104);
    *(v256_u *)(((char *)(v2)) + 220) = v3;
    return v2;
}

void sub_140c1def0(struct class_1465a9830 *a1)
{
    uint32_t local_3b8;
    uint8_t local_3e[29];

    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 344)), ((struct s_140196350_32 *)(&local_3b8)));
    if (local_3b8 - 1 < 0xfffffffd) {
        sub_1452b3070(((struct s_1402232b0_2 *)(&local_3b8)));
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x80;
        *(uint8_t *)&local_3e[22] = 0;
        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), a1->f0x158_64, 0, ((uint64_t)(&local_3b8)), 1);
        a1->f0x158_64 = 0xffffffffffffffff;
        sub_144de1380(local_3e);
    }
    return;
}
