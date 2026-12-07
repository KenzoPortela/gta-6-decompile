#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"

void *sub_14196e5b0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return (void *)sub_14196e5d0(&local_18);
}

uint64_t sub_14196e5d0(void *a1)
{
    uint8_t local_24[4];
    uint64_t local_20;
    uint128_t local_18;

    local_20 = 0;
    local_18 = *(uint128_t *)a1;
    sub_140221a80(&local_18, &local_20, local_24, 0);
    return local_20;
}
