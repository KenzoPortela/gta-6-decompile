#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459303d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1459303d0(struct class_1466503a0 *a1)
{
    struct s_1459303d0_32 *v1;
    struct s_1459303d0_33 *v2;
    uint32_t v3;
    struct class_14633aab0 *v4;
    void *v5;

    v1 = (struct s_1459303d0_32 *)a1->f0x10_64;
    v2 = (struct s_1459303d0_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 2;
        sub_14546c910(a1, v3); return;
    }
    if ((v2->f0x12_8 & 0x40) == 0) {
        v3 = 2;
        sub_14546c910(a1, v3); return;
    }
    v4 = (struct class_14633aab0 *)a1->f0x280_64;
    v5 = (void *)a1 + 560;
    if (v4 == NULL) {
        if ((uint8_t)sub_1402130b0(v5) != 0) {
            sub_1404b27c0(v5, v1, 0);
        }
        v4 = (struct class_14633aab0 *)a1->f0x280_64;
        if (v4 == NULL) {
            return;
        }
    }
    if ((v4->f0x22c_8 & 2) != 0) {
        v3 = 1;
    } else {
        sub_140210500(v5);
        v3 = 1;
    }
    sub_14546c910(a1, v3); return;
}
