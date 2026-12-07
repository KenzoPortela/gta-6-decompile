#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e97280.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c4960.h"

int8_t sub_143e97280(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint32_t local_24;

    sub_1427c3000(&local_24);
    v1 = local_24;
    *(uint32_u *)a3 = v1;
    return sub_1427c51f0(a1, a2, v1);
}
