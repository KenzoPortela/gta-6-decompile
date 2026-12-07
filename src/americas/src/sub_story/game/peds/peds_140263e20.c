#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t sub_140263e20(struct s_140263e20_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144ffa120_0 *v2;
    struct s_140263e20_32 *v3;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        v1 = sub_144ef60c0(a1);
        if ((uint8_t)v1 == 0) {
            return 1;
        }
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140263e20_32 *)sub_144ffa120(v2, a2);
        if (v3 != NULL) {
            return (v3->f0x215_8 & 0x40) >> 6;
        }
    }
    return 0;
}
