#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e9850.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

struct s_1437e9850_16 *sub_1437e9850(void *a1)
{
    struct s_1437e9850_16 *v1;
    uint128_t v2, v3;
    void *v4, *v5;

    v1 = (struct s_1437e9850_16 *)sub_144efd450(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint128_t *)(a1 + 32);
    v3 = *(uint128_t *)(a1 + 16);
    v4 = (void *)v1 + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v4 = v2;
        v1->f0x154_8 = v1->f0x154_8 | 2;
    }
    v5 = (void *)v1 + 96;
    if ((v_fcmp_une32x4(v3, *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v5 = v3;
        v1->f0x154_8 = v1->f0x154_8 | 2;
    }
    return v1;
}
