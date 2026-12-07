#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f5a0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f420.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14072f5a0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v5;
    uint128_t v2, v8;
    void *v4;
    uint32_t v6, v9;
    struct s_144f64ca0_0 *v7, *v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2;
    v2 = *(uint128_t *)a3;
    v3 = ((uint64_t)(a2 != 0) << 2) + 15;
    v4 = a1 + (v1 << 5);
    if ((uint8_t)sub_145028490(*(uint64_u *)(v4 + 1208)) == 0) {
        if ((uint8_t)sub_145028490(*(uint64_u *)(a1 + (v1 << 3) + 1336)) == 0) {
            v5 = 0;
            goto L_b3;
        }
    }
    v6 = *(uint32_u *)(a1 + (v3 << 2) + 1484);
    v7 = *(ptr_u *)(a1 + 1056);
    local_58 = v2;
    sub_14072f420(v7, v6, &local_58);
    v5 = 1;
L_b3:
    v8 = *(uint128_t *)(a3 + 16);
    if ((uint8_t)sub_145028490(*(uint64_u *)(v4 + 1216)) == 0) {
        if ((uint8_t)sub_145028490(*(uint64_u *)(a1 + (v1 << 3) + 1336)) == 0) {
            return v5;
        }
    }
    v9 = *(uint32_u *)(a1 + (v3 << 2) + 1488);
    v10 = *(ptr_u *)(a1 + 1056);
    local_68 = v8;
    sub_14072f420(v10, v9, &local_68);
    return (v5 & 0xffffffffffffff00) | 1;
}
