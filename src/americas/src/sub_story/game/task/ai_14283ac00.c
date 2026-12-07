#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ac00.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"

int8_t sub_14283ac00(struct s_14283ac00_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x1a4_32;
    v2 = a1->f0x1a0_32;
    v3 = sub_1407caee0(v2, v1);
    return (uint8_t)v3 & (a1->f0x19c_32 >= v2 + v1);
}
