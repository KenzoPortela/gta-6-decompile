#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_1463f97a0::vf10(uint64_t a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v3, v5;
    struct s_14333b9f0_32 *v2;
    uint64_t v4, v6, v7;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_14333b9f0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x898_64;
        if (v4 == 0) {
            v3 = v1;
        } else {
            *(ptr_u *)local_40 = &local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_14333bab0;
            local_48 = v4;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_40)));
            v5 = a3->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v5) == 0) {
                v3 = v5;
            } else {
                this->vt->vf13(this);
                v3 = a3->f0x9c_32;
            }
        }
    }
    v6 = sub_144da28f0(v3);
    if ((uint8_t)v6 != 0) {
        v7 = this->vt->vf13(this);
        v6 = sub_143332500((uint32_t)v7, 0, 0, ((void *)(a2)));
    }
    return v6;
}
