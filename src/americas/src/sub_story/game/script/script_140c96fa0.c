#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c96fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_140c96fa0(uint64_t a1, struct s_140c96fa0_1 *a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 44) & 8) != 0 || (*(uint8_t *)(v1 + 184) & 8) != 0) {
            return 0;
        }
    }
    return 1;
}
