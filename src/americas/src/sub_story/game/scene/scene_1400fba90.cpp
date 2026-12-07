#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_146209ce0::vf18(struct s_140001440_32 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3, v6;
    struct s_1400fba90_34 *v4;
    int32_t v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((this->f0x1c_8 & 0x1f) != 0) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((this->f0xe8_8 & 0x10) != 0) {
        v3 = ((uint64_t)(sub_144fdf400(v2)));
        if (v3 != 0) {
            if ((uint32_t)sub_144f3ad10(((void *)(v3 + 816))) == 59) {
                return v1;
            }
        }
        v4 = (struct s_1400fba90_34 *)sub_144da10f0(v2);
        if (v4 != NULL) {
            if ((v4->f0x3c5_8 & 2) != 0) {
                v5 = v4->f0x3b8_32;
                if (v5 >= 1) {
                    v6 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0x690000) break;
                        v6 = v6 + 1;
                        if ((uint64_t)v5 == v6) goto L_b3;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 105) != 0) {
                        return v1;
                    }
                }
            }
        }
    }
L_b3:
    if (*(uint64_u *)(*(uint64_u *)(sub_144da10f0(v2) + 1616) + 32) == 0) {
        return sub_144f97ff0(this);
    }
    return 0;
}
