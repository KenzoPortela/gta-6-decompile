#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_1420b9600(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1420b9600_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != 4) {
        v2 = (struct s_1420b9600_32 *)sub_1450f21c0(a2);
        if (v2 != NULL) {
            if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
