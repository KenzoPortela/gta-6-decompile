#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_1404ed500(struct class_14662f420 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    if (*(uint8_t *)(sub_144da3240(a1->f0x40_64) + 250) != 1) {
        v1 = 0;
        a1->f0x39b9_8 = v1;
        return;
    }
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((*(uint8_t *)(sub_14506c3d0(v2) + 1664) & 0x10) != 0) {
        v1 = 0;
        a1->f0x39b9_8 = v1;
        return;
    }
    v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((*(uint8_t *)(sub_14506c3d0(v3) + 1664) & 0x40) == 0) {
        if (a1->f0x39b8_8 != 1) {
            v1 = 0;
        } else {
            v4 = a1->f0x39b0_32 + 200;
            v1 = *(uint32_u *)&g_14abbef40 < v4;
        }
        a1->f0x39b8_8 = 0;
        a1->f0x39b9_8 = v1;
        return;
    }
    a1->f0x39b0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x39b8_8 = 1;
    v1 = 0;
    a1->f0x39b9_8 = v1;
    return;
}
