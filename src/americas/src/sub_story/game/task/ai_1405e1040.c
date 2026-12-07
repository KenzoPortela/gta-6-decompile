#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e1040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"

int32_t sub_1405e1040(struct s_1405e1040_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1453c85c0_0 *v2;
    uint64_t v4;

    if ((uint8_t)sub_140b2f490(a1) == 0 || (a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1453c85c0_0 *)sub_144e591d0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_140548080(v2);
        v5 = a1->f0x9c_32;
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)sub_144e59120(v5) != 0) {
                return 0;
            }
            v3 = v5;
        } else {
            v3 = v5;
        }
    }
    return sub_144ecebe0(v3);
}
