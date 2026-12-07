#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140969d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_140969d60(struct s_140969d70_0 *a1)
{
    return sub_140969d70(a1);
}

int8_t sub_140969d70(struct s_140969d70_0 *a1)
{
    struct s_140969d70_32 *v1;
    uint32_t v2;
    struct s_140969d70_33 *v3;
    uint8_t v4, v5;
    uint64_t v6;

    v1 = (struct s_140969d70_32 *)sub_14501d0a0(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x69_8 == 0) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140969d70_33 *)sub_144e59150(v2);
        v4 = v3->f0x2b_8;
        v5 = (v4 & 2) >> 1;
        if ((v5 & (v4 ^ 1)) == 0) {
            v6 = sub_144e71070(v2);
            return (uint8_t)v6 + 1;
        }
        v1 = (struct s_140969d70_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v5);
    }
    return 3;
}
