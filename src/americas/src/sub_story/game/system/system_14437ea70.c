#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14437ea70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/network/network_144978f40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14437ea70(void *a1, struct s_144978f40_0 *a2, uint32_t a3)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a3;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14437e360;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144978f40(a2, local_20);
    return;
}

uint64_t sub_14437eac0(struct s_14437eac0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144dfbae0_1 *v1;
    struct s_14437eac0_32 *v2;
    uint64_t v3;

    v1 = (struct s_144dfbae0_1 *)a1->f0x80_64;
    v2 = (struct s_14437eac0_32 *)a1->f0x88_64;
    sub_14437ea70(v1, v2, a2);
    if ((v2->f0x6384_8 & 2) != 0) {
        v3 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc1_8);
    } else {
        v3 = 0;
    }
    return sub_144dfbae0(v2, v1, a2, 7, a3, (uint8_t)v3, 0);
}
