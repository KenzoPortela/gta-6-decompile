#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6e360.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"

uint64_t sub_142f6e360(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1418abc50(*(uint32_u *)&g_14a9516a8, *(uint64_u *)&g_14a9516b0, a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_1415169d0(v1);
}
