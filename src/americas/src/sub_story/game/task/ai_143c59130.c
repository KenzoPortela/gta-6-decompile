#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c59130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_143c59130(struct class_1465379f0 *a1)
{
    struct s_14529f360_0 *v1;

    if ((uint8_t)sub_143c591b0(a1->f0x10_64) == 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            if ((uint8_t)sub_1407fb410(v1, (void *)a1 + 296) != 0) {
                sub_14546c910(a1, 1); return;
            }
        }
        return;
    }
    sub_14546c910(a1, 1); return;
}

void sub_143c59190(uint32_t a1)
{
    struct s_143c59190_32 *v1;

    v1 = (struct s_143c59190_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        v1->f0xe50_8 = v1->f0xe50_8 & 0xfb;
    }
    return;
}

int8_t sub_143c591b0(struct s_145238e00_0 *a1)
{
    struct s_143c591b0_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_18[24];

    v1 = (struct s_143c591b0_32 *)sub_145238e00(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x338_64;
        v3 = VCALL(v2, 7)(v2, local_18);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
