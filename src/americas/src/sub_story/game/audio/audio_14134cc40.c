#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134cc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

int8_t sub_14134cc40(struct s_14134cc40_0 *a1)
{
    uint32_t v1;
    struct s_14134cc40_32 *v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;

    if ((a1->f0x153_8 & 3) == 0) {
        return 0;
    }
    v1 = a1->f0x908_32;
    v2 = (struct s_14134cc40_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1451565c0(v1, a1->f0x920_32) == 0) {
        return 0;
    }
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_1407fb410(v3, (void *)a1 + 2248);
            if ((uint8_t)v4 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
