#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422ddbf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f696f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1422ddbf0(struct s_140440220_0 *a1, uint64_t a2)
{
    void *v1;
    uint8_t local_30[18];

    if ((uint8_t)sub_141f696f0(a1) == 0) {
        *(ptr_u *)local_30 = (void *)&g_1461a59f0;
        *(uint64_u *)&local_30[8] = a2;
        v1 = (void *)a1 + 176;
        *(uint16_u *)&local_30[16] = 1;
        sub_140004b40(v1);
        sub_1406699b0((void *)a1 + 120, local_30, 24);
        sub_144d9dab0(v1);
        return;
    }
    sub_140440220(a1, a2, 1, 0); return;
}
