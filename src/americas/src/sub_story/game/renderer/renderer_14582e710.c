#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e710.h"
#include "americas/src/sub_story/game/animation/animation_141adaaf0.h"
#include "americas/src/sub_story/game/animation/animation_141adabc0.h"
#include "americas/src/sub_story/game/animation/animation_141adaca0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"

int8_t sub_14582e710(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    v256_t v2;
    bool v3;
    uint8_t local_28[16];

    sub_141adaaf0(local_28);
    v1 = sub_141adaca0(sub_14546c500(), a1, a2, 0);
    if (v1 != 0) {
        v2 = *(v256_u *)v1;
        *(v256_u *)(a3 + 16) = *(v256_u *)(v1 + 16);
        *(v256_u *)a3 = v2;
    }
    v3 = v1 != 0;
    sub_141adabc0(local_28);
    return v3;
}
