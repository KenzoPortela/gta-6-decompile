#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546c720.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/text/text_140b5f970.h"

void sub_14546c720(void *a1, uint32_t a2)
{
    *(uint128_u *)a1 = *(uint128_u *)(g_1476b8f40 + ((uint64_t)*(uint32_u *)(g_1463deec0 + ((uint64_t)a2 << 2)) << 4));
    return;
}
