#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9f780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t class_14620aa30::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_141f9f780_32 *v3;
    struct s_141f9f780_33 *v4;

    if (a3->f0x40_32 != 45) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144fdf400(v1)));
    if (v2 == 0) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v3 = (struct s_141f9f780_32 *)sub_140c60ea0(((struct s_140be7c60_0 *)(v2 + 880)));
    if (v3 == NULL || v3->f0x10_32 != 45) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v4 = (struct s_141f9f780_33 *)v3->f0xb0_64;
    if (v4 == NULL || (v4->f0xd0_32 & 0x7ff) != 2) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v5 = sub_144da10f0(v1);
    if (v5 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5 + 848)), 2) != -1) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 136))(v4)   != 0) {
        return 1;
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}
