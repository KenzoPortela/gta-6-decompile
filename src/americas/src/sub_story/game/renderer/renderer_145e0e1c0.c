#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e1c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"

void *sub_145e0e1c0(struct s_145e0e1c0_0 *a1, uint32_t a2, struct s_1401b85e0_0 *a3)
{
    uint64_t v1, v2, v4, v6;
    struct s_14045c040_1 *v3;
    struct s_14045c040_2 *v5;
    void *v7;
    struct s_14045c040_3 *v8;
    struct s_14045c040_0 *v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint64_t)a2 * 112;
    v2 = a1->f0x60_64 + v1;
    local_38 = *(uint128_t *)(v2 + 32);
    v3 = (struct s_14045c040_1 *)sub_1401b85e0(a3, *(uint32_u *)v2, &local_38);
    v4 = a1->f0x60_64 + v1;
    local_48 = *(uint128_t *)(v4 + 48);
    v5 = (struct s_14045c040_2 *)sub_1401b85e0(a3, *(uint32_u *)v4, &local_48);
    v6 = a1->f0x60_64 + v1;
    v7 = (void *)(v6 + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v7)) & 7) != 0) {
        local_58 = *(uint128_t *)v7;
        v8 = (struct s_14045c040_3 *)sub_1401b85e0(a3, *(uint32_u *)v6, &local_58);
    } else {
        v8 = NULL;
    }
    if (v3 == NULL || v5 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_14045c040_0 *)sub_14045bdf0(a3);
        sub_14045c040(v9, v3, v5, v8);
    }
    return (void *)v9;
}
