#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efdb20.h"
#include "americas/src/sub_story/game/network/network_140176120.h"

uint128_t class_14654d200::vf13(void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v1;
    return trunc128_256(v1);
}
