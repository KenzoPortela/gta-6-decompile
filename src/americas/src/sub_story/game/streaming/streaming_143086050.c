#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143086050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e780.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e810.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

void sub_143086050(struct class_1463c0050 *a1)
{
    struct s_143086050_32 *v1;
    struct s_143086050_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_14297e780_0 *v5;

    v1 = (struct s_143086050_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452fecb0(v1->f0x48_32, 32) == 0) {
        return;
    }
    v2 = (struct s_143086050_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v3, 32)   != 0) {
            v4 = ((void * (*)(FD_ANYARGS))sub_144f20050)(v3, 32);
            v5 = (struct s_14297e780_0 *)((void * (*)(FD_ANYARGS))sub_144f99170)(v3, 32);
            if (((v5 == NULL) | (v4 == 0)) == 0) {
                sub_14297e810(v5, 0x35232442);
                sub_14297e780(v5, 0x35232442);
                a1->f0x600_8 = 1;
            }
        }
    }
    return;
}
