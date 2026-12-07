#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f78a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/script/script_142f789a0.h"

uint64_t class_1463b6a90::vf7(struct s_1404d4da0_42 *a2)
{
    struct s_142f78a00_32 *v1;
    struct s_1424bb800_1 *v2;
    uint64_t v3;
    uint16_t local_a;

    if (a2 == NULL || this->f0x8_8 != 1) {
        return 0;
    }
    v1 = (struct s_142f78a00_32 *)a2->f0x28_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1424bb800_1 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
        if (v2 != NULL) {
            local_a = 1;
            v3 = ((uint64_t)(sub_1424bb800(v1, v2, &local_a)));
            return v3;
        }
    }
    return 0;
}
