#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140448570.h"
#include "americas/src/sub_story/game/peds/peds_140448540.h"
#include "americas/src/sub_story/game/script/script_1404485a0.h"

int8_t class_14641ad30__vf1(uint64_t a1, struct s_140448570_1 *a2)
{
    struct s_1404485a0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_1404485a0_0 *)a2->f0x438_64;
    local_18 = *(uint128_t *)((void *)a2 + 1024);
    return sub_1404485a0(v1, &local_18);
}
