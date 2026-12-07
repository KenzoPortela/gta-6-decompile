#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1401a35e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void *sub_14115b220(struct s_14115b220_0 *a1, uint64_t a2, struct s_1401a35e0_2 *a3)
{
    uint32_t v1, v2;
    void *v3;
    struct s_1452e2b10_0 *v4;
    uint32_t local_cc;
    uint8_t local_c8[72];
    uint8_t local_38[8];

    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_c8))->ctor_3();
    v1 = a1->f0x118_32;
    local_cc = 0x3fffff;
    *(uint32_u *)&local_c8[40] = v1;
    sub_1400bf810(a2, &local_cc, 0);
    v2 = local_cc;
    *(uint32_u *)&local_c8[8] = v2;
    if ((~v2 & 0x3fffff) == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_1401a35e0(((struct s_1401a35e0_0 *)(a1)), ((struct class_14652c0d8 *)(local_c8)), a3);
    }
    *(ptr_u *)local_c8 = (void *)&g_14652c0d8;
    sub_1452d5720(((struct s_14075e3e0_0 *)(local_c8)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_38)));
    *(uint64_u *)&local_c8[64] = 16;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[32]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_c8[24]);
    }
    return v3;
}
