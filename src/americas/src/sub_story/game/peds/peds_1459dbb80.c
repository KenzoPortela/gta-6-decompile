#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/script/script_14196df30.h"

uint64_t sub_1459dbb80(uint64_t a1, void *a2)
{
    struct s_14196df30_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    v2 = sub_140299090(v1);
    if ((uint8_t)v2 != 0) {
        local_28 = *(uint128_t *)a2;
        v2 = sub_14196df30(v1, &local_28);
    }
    return v2;
}
