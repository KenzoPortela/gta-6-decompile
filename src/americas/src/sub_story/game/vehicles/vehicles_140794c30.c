#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"

void sub_140794c30(uint32_t a1)
{
    uint64_t v1;

    *(uint32_u *)&g_14a184034 = 0;
    if (a1 == 32) {
        v1 = 48;
        do {
            sub_1453c6490((void *)&g_14a184010 + v1);
            v1 = v1 + 3184;
        } while (v1 != 0x63830);
        sub_1456d7b70();
        *(uint32_u *)&g_14a184010 = 0;
        *(uint128_t *)&g_14a184020 = 0;
    }
    return;
}
