#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418abc00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/peds/peds_143804360.h"

void sub_1418abc00(struct s_1418abc00_0 *a1, struct s_1418abc00_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1418abc00_32 *v3;

    v1 = a2->f0x10_32;
    if (v1 != 0) {
        v2 = sub_1418abc50(a1->f0x48_32, a1->f0x50_64, v1);
        if (v2 != 0) {
            v3 = (struct s_1418abc00_32 *)sub_1415169d0(v2);
            if (v3 != NULL) {
                sub_143804360(v3->f0x70_64, v1); return;
            }
        }
    }
    return;
}
