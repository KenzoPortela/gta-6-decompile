#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d2ab90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdb0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145d2ab90(struct class_1463cac30 *a1)
{
    struct s_145d2ab90_32 *v1;
    uint32_t v2;
    struct class_14633aab0 *v3;
    void *v4;

    v1 = (struct s_145d2ab90_32 *)a1->f0x10_64;
    if (*(uint64_u *)(sub_144eda700(v1->f0x9c_32) + 0xf8d0) == 0) {
        v2 = 2;
    } else {
        v3 = (struct class_14633aab0 *)a1->f0x280_64;
        v4 = (void *)a1 + 560;
        if (v3 == NULL) {
            if ((uint8_t)sub_1402130b0(v4) != 0) {
                sub_1404b27c0(v4, v1, 0);
            }
            v3 = (struct class_14633aab0 *)a1->f0x280_64;
            if (v3 == NULL) {
                return;
            }
        }
        if ((v3->f0x22c_8 & 2) != 0) {
            v2 = 1;
        } else {
            sub_140210500(v4);
            v2 = 1;
        }
    }
    sub_14546c910(a1, v2); return;
}
