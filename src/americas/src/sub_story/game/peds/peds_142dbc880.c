#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbc880.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"

uint64_t sub_142dbc880(struct s_142dbc880_0 *a1, uint8_t a2)
{
    struct s_142dbc880_32 *v1;
    struct s_142dbc880_33 *v2;

    if ((uint8_t)sub_1454bf6c0(a1->f0x8_64, a2) != 0) {
        v1 = (struct s_142dbc880_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v2 = (struct s_142dbc880_33 *)sub_144f3ea40(v1->f0x650_64, 157);
            if (v2 != NULL) {
                return sub_140d761f0(v2->f0x140_32);
            }
        }
    }
    return 0;
}
