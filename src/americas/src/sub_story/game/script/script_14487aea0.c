#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487aea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_14487aea0(struct s_14487aea0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_140e23a00_0 *v2;
    uint64_t v4;
    uint8_t v5;
    struct s_14487aea0_32 *v6;

    for (;;) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_140e23a00_0 *)sub_144eda390(v1);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            v4 = sub_140e23a00(v2, a2);
            if ((uint8_t)v4 != 0) {
                v5 = 1;
                break;
            }
            v3 = a1->f0x9c_32;
        }
        v6 = (struct s_14487aea0_32 *)sub_1450ed6c0(v3);
        if (v6 != NULL) goto continue_14487aee0;
        return 0;
    continue_14487aee0:
        a1 = (struct s_14487aea0_0 *)v6->f0x10_64;
        if (a1 == NULL) {
            return 0;
        }
    }
    return v5;
}
