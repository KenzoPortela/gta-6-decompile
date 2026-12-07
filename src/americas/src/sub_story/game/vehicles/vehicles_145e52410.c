#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52410.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"

int8_t sub_145e52410(void *a1)
{
    uint128_t local_78;
    uint8_t local_68[88];

    sub_14038bda0(local_68);
    local_78 = *(uint128_t *)a1;
    return sub_14014ce10(local_68, &local_78);
}
