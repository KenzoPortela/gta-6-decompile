#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d98580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_145d98580(struct s_145d98580_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = sub_144ef6280(a1->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 62) & 4) != 0 || (*(uint8_t *)(v3 + 202) & 4) != 0) {
            return v2;
        }
    }
    return 0;
}
