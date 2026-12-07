#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f7e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/text/text_1415446d0.h"

uint64_t sub_1444f7e00(uint32_t a1, uint128_t a2, uint128_t a3)
{
    struct s_1444f7e00_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_38;

    if (a1 != 0) {
        v1 = (struct s_1444f7e00_32 *)sub_1415446d0(a1);
        if (v1 != NULL) {
            v2 = (void *)v1->f0xb0_64;
            local_38 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
            v3 = VCALL(v2, 13)(v2, &local_38);
            return v3;
        }
    }
    return 0;
}
