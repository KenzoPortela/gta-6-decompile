#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f7db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"

uint64_t sub_1444f7db0(uint32_t a1, float a2)
{
    struct s_1444f7db0_32 *v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_28;

    if (a1 != 0) {
        v1 = (struct s_1444f7db0_32 *)sub_1415446d0(a1);
        if (v1 != NULL) {
            v2 = (void *)v1->f0xb0_64;
            v3 = (uint128_t)as_u32(a2);
            local_28 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
            v4 = VCALL(v2, 13)(v2, &local_28);
            return v4;
        }
    }
    return 0;
}
