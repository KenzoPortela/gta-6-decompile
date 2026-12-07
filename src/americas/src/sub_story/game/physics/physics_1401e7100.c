#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e7100.h"
#include "americas/src/sub_story/game/physics/physics_1401e7150.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"

int8_t sub_1401e7100(uint8_t a1)
{
    struct s_1401e7100_32 *v1;
    uint64_t v2;

    v1 = (struct s_1401e7100_32 *)sub_145073c20();
    if (v1 != NULL) {
        if ((uint8_t)sub_1401e7150(a1, v1->f0x98_32, v1->f0xd8_8) != 0) {
            v2 = sub_1450a0bf0(v1);
            return (uint32_t)v2 == 0;
        }
    }
    return 0;
}
