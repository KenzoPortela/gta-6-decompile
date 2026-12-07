#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405180b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/audio/audio_144ea55d0.h"
#include "americas/src/sub_story/game/system/system_1452e8b70.h"

void sub_1405180b0(void *a1, void *a2, void *a3)
{
    uint16_t v1, v2;
    uint8_t local_26[2];
    uint8_t local_24[2];
    uint8_t local_22[2];

    v1 = *(uint16_u *)a2;
    if (v1 >= *(uint16_u *)a1) {
        v2 = v1;
    } else {
        sub_144ea55d0(local_26, a2);
        sub_1452e8b70(a2, a1);
        sub_1452e8b70(a1, local_26);
        sub_144ea5500(local_26);
        v2 = *(uint16_u *)a2;
    }
    if (*(uint16_u *)a3 < v2) {
        sub_144ea55d0(local_24, a3);
        sub_1452e8b70(a3, a2);
        sub_1452e8b70(a2, local_24);
        sub_144ea5500(local_24);
        if (*(uint16_u *)a2 < *(uint16_u *)a1) {
            sub_144ea55d0(local_22, a2);
            sub_1452e8b70(a2, a1);
            sub_1452e8b70(a1, local_22);
            sub_144ea5500(local_22);
        }
    }
    return;
}
