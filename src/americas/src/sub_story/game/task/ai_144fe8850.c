#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"

uint64_t sub_144fe8850(uint32_t a1)
{
    struct s_144fe8850_32 *v1;
    struct s_144fe8850_33 *v2;

    v1 = (struct s_144fe8850_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_144fe8850_33 *)v1->f0x10c8_64;
        if (v2 != NULL) {
            return sub_144fe8890(v2->f0x8_64, v2->f0xfc0_32);
        }
    }
    return 0;
}
