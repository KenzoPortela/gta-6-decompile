#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140be6c70.h"
#include "americas/src/sub_story/game/audio/audio_140be6c90.h"
#include "americas/src/sub_story/game/peds/peds_143030b20.h"
#include "americas/src/sub_story/game/peds/peds_143030b60.h"
#include "americas/src/sub_story/game/peds/peds_143030c90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_143030a30(struct s_143030a30_0 *a1)
{
    uint32_t v1;
    uint8_t local_108[16];
    uint8_t local_f8[24];
    uint8_t local_e0[104];
    uint8_t local_78[104];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (sub_144db7a10(v1) != 0) {
        *(uint32_u *)local_108 = 5;
        *(uint64_u *)&local_108[8] = 0;
        if ((uint8_t)sub_140be6c70(v1, 5, 0) != 0) {
            if ((uint8_t)sub_143030b20(a1) == 0) {
                return;
            }
        }
        *(ptr_u *)&local_78[80] = (void *)sub_143030b60;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[8] = 1;
        *(ptr_u *)&local_78[88] = (void *)sub_140004380;
        *(ptr_u *)&local_78[96] = (void *)sub_140004380;
        *(ptr_u *)&local_e0[80] = (void *)sub_143030c90;
        *(ptr_u *)&local_e0[88] = (void *)sub_140004380;
        *(ptr_u *)&local_e0[96] = (void *)sub_140004380;
        *(uint64_u *)&local_f8[16] = 0x3dcccccd3f800000;
        sub_140be6c90(a1, local_108, local_f8, local_e0, local_78);
    }
    return;
}
