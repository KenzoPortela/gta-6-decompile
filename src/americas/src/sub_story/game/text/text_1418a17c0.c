#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a17c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffef0.h"
#include "americas/src/sub_story/game/scene/scene_143173e90.h"

uint64_t sub_1418a17c0(struct s_1418a17c0_0 *a1, void *a2, struct s_1418a17c0_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1418a17c0_32 *v1, *v4;
    struct s_1420ffef0_0 *v2;
    uint64_t v3;

    v1 = (struct s_1418a17c0_32 *)a5;
    if (a2 != NULL) {
        if ((a4 & 1) != 0) {
            VCALL(a2, 1)(a2);
        } else if ((uint8_t)sub_143176010(a3->f0x28_64) == 0) {
            VCALL(a2, 1)(a2);
        }
    }
    for (;;) {
        if (v1 != NULL) goto continue_1418a1803;
        if ((a4 & 1) != 0) {
            v2 = (struct s_1420ffef0_0 *)a1->f0x60_64;
            v3 = 512;
        } else {
            if ((a4 & 2) == 0) break;
            v2 = (struct s_1420ffef0_0 *)a1->f0x60_64;
            v3 = 256;
        }
        if ((uint8_t)sub_1420ffef0(v2, v3) != 0) break;
        sub_140d07710(a1);
        a1 = NULL;
        return (uint64_t)a1;
    continue_1418a1803:
        v4 = (struct s_1418a17c0_32 *)v1->f0x8_64;
        if (v1->f0x0_64 == (uint64_t)a1) {
            if (v4 != NULL) {
                sub_140d07710(a1);
                a1 = NULL;
                return (uint64_t)a1;
            }
            break;
        }
        v1 = v4;
    }
    return (uint64_t)a1;
}
