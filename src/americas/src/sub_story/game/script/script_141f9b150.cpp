#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_146287920::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;
    struct s_141f9b150_32 *v2;
    struct s_141f9b150_33 *v3;

    v1 = a3->f0x40_32;
    if (v1 != 126) {
        if (v1 != 244) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v2 = (struct s_141f9b150_32 *)sub_1408866d0(this);
        v3 = (struct s_141f9b150_33 *)sub_140b5c2a0(a3->f0x70_32);
        if (v2 != NULL && v3 != NULL) {
            if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
                if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                    return 0;
                }
            }
        }
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 1;
}
