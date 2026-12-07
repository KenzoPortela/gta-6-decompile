#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a3020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void *sub_1418a3020(struct s_1418a3020_0 *a1, uint32_t a2)
{
    struct s_1418a3020_32 *v1;
    struct s_1418a3020_33 *v2;
    struct s_1418a3020_34 *v3;

    if ((uint8_t)sub_1408b2900(a2) == 0) {
        return NULL;
    }
    v1 = (struct s_1418a3020_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1418a3020_33 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1418a3020_34 *)sub_1451a56d0(v2->f0x78_64);
            if (v3 != NULL) {
                return (v3->f0xd0_32 & 0x7ff) == 497 ? (void *)v3 : NULL;
            }
        }
    }
    return NULL;
}
