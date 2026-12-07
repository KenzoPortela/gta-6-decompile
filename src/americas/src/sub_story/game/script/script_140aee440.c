#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aee440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_140aee440(struct s_140aee440_0 *a1)
{
    struct s_140aee440_32 *v1;

    v1 = (struct s_140aee440_32 *)sub_145311f50(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140aee470(v1->f0x8_64, v1->f0x300_8);
}

int8_t sub_140aee470(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140aee470_32 *v2;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140aee470_32 *)sub_144e371c0(v1);
    if (v2 == NULL || (int8_t)v2->f0x63_8 >= 0) {
        v2 = (struct s_140aee470_32 *)sub_144e71070(v1);
        if ((uint8_t)(uint64_t)v2 == 0 && (a2 & 1) != 0) {
            return 0;
        }
    }
    return 1;
}
