#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145344430.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_140610130.h"

void sub_145344430(struct s_145344430_0 *a1)
{
    struct s_140610130_0 *v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = (struct s_140610130_0 *)a1->f0x20_64;
    v2 = a1->f0x28_32;
    local_18 = *(uint128_u *)((void *)a1 + 16);
    sub_140610130(v1, a1->f0x0_64, a1->f0x8_32, &local_18, v2);
    return;
}
