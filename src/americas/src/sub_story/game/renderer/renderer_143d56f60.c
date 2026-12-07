#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56f60.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_143d56f60(struct s_143d56f60_0 *a1)
{
    void *v1;
    uint128_t v2;

    if (a1->f0x2c4_32 < 2) {
        return;
    }
    v1 = (void *)(a1->f0x2c8_64 + 1344);
    ((void (*)(FD_ANYARGS))sub_145056b30)(a1->f0x8_64, 1,   &v2);
    VCALL(v1, 3)(v1, insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.0f), 0, 32)); return;
}
