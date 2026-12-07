#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int8_t sub_145304dc0(struct s_1451edd10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_1451edd10(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a3 >> 5) << 2) + 28);
        v2 = (v3 >> (a3 & 0x1f)) & 1;
    }
    return v2;
}
