#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142105680.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_142105680(struct class_1463c1270 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_142105680_33 *v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_142105680_33 *)sub_144e63d10(v1);
    if ((v2->f0x228_8 & 8) != 0) {
        *(uint32_u *)a2 = 0xbf860a92;
        *(uint32_u *)a3 = 0x3f860a92;
    } else {
        v2 = (struct s_142105680_33 *)sub_144d9f7c0(v1);
        if ((*(uint8_t *)((void *)v2 + 370) & 0x20) != 0) {
            *(uint32_u *)a2 = 0x40490fdb;
        } else {
            *(uint32_u *)a2 = 0;
            *(uint32_u *)a3 = 0;
            v2 = NULL;
        }
    }
    return (uint64_t)v2;
}
