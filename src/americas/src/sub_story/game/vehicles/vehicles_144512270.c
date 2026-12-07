#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144512270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/stats/stats_14381d280.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144512270(uint8_t a1, uint64_t a2, uint8_t a3)
{
    struct s_144512270_32 *v1;
    struct s_144512270_33 *v2;
    struct s_144512270_34 *v3;
    uint8_t v4;

    v1 = (struct s_144512270_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144512270_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144512270_34 *)v2->f0x10a0_64;
    if (v3 == NULL) {
        return;
    }
    if (a3 == 0) {
        v4 = ~(uint8_t)a2 & v3->f0x27f8_8;
    } else {
        v4 = (uint8_t)a2 | v3->f0x27f8_8;
    }
    v3->f0x27f8_8 = v4;
    return;
}
