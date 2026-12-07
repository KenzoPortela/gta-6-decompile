#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ef2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"

uint64_t sub_1444ef2d0(uint32_t a1, void *a2)
{
    struct s_1444ef2d0_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t local_18;

    v1 = (struct s_1444ef2d0_32 *)sub_1415446d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0xb0_64;
        local_18 = *(uint128_t *)a2;
        v2 = VCALL(v3, 12)(v3, &local_18);
    }
    return v2;
}
