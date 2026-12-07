#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401a3520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1401a35e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void *sub_1401a3520(struct s_1401a3520_0 *a1, struct s_1401a35e0_2 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_1452e2b10_0 *v4;
    uint32_t local_c4;
    uint8_t local_c0[72];
    uint8_t local_30[8];

    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_c0))->ctor_3();
    *(uint32_u *)&local_c0[40] = a1->f0x118_32;
    v1 = a1->f0x0_64;
    local_c4 = 0x3fffff;
    sub_1400bf810(v1, &local_c4, 0);
    v2 = local_c4;
    *(uint32_u *)&local_c0[8] = v2;
    if ((~v2 & 0x3fffff) == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_1401a35e0(((struct s_1401a35e0_0 *)(a1)), ((struct class_14652c0d8 *)(local_c0)), a2);
    }
    *(ptr_u *)local_c0 = (void *)&g_14652c0d8;
    sub_1452d5720(((struct s_14075e3e0_0 *)(local_c0)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_30)));
    *(uint64_u *)&local_c0[64] = 16;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c0[32]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_c0[24]);
    }
    return v3;
}
