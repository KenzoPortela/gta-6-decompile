#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f2b0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f420.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int32_t sub_14072f2b0(void *a1, uint32_t a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v3, v5;
    uint128_t v2, v8, v11, v14;
    void *v4;
    uint32_t v6, v9, v12, v15;
    struct s_144f64ca0_0 *v7, *v10, *v13, *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2;
    v2 = *(uint128_t *)a3;
    v3 = ((uint64_t)(a2 != 0) << 2) + 23;
    v4 = a1 + (v1 << 5);
    if ((uint8_t)sub_145028490(*(uint64_u *)(v4 + 1272)) == 0) {
        if ((uint8_t)sub_145028490(*(uint64_u *)(a1 + (v1 << 3) + 1352)) == 0) {
            v5 = 0;
            goto L_b3;
        }
    }
    v6 = *(uint32_u *)(a1 + (v3 << 2) + 1484);
    v7 = *(ptr_u *)(a1 + 1056);
    local_58 = v2;
    sub_14072f420(v7, v6, &local_58);
    v5 = (rbx & 0xffffffffffffff00) | 1;
L_b3:
    v8 = *(uint128_t *)(a3 + 16);
    if ((uint8_t)sub_145028490(*(uint64_u *)(v4 + 1280)) == 0) {
        if ((uint8_t)sub_145028490(*(uint64_u *)(a1 + (v1 << 3) + 1352)) == 0) goto L_b6;
    }
    v9 = *(uint32_u *)(a1 + (v3 << 2) + 1488);
    v10 = *(ptr_u *)(a1 + 1056);
    local_68 = v8;
    sub_14072f420(v10, v9, &local_68);
    v5 = (v5 & 0xffffffffffffff00) | 1;
L_b6:
    v11 = *(uint128_t *)(a3 + 32);
    if ((uint8_t)sub_145028490(*(uint64_u *)(v4 + 1288)) == 0) {
        if ((uint8_t)sub_145028490(*(uint64_u *)(a1 + (v1 << 3) + 1352)) == 0) goto L_b9;
    }
    v12 = *(uint32_u *)(a1 + (v3 << 2) + 1492);
    v13 = *(ptr_u *)(a1 + 1056);
    local_78 = v11;
    sub_14072f420(v13, v12, &local_78);
    v5 = (v5 & 0xffffffffffffff00) | 1;
L_b9:
    v14 = *(uint128_t *)(a3 + 48);
    if ((uint8_t)sub_145028490(*(uint64_u *)(v4 + 1296)) == 0) {
        if ((uint8_t)sub_145028490(*(uint64_u *)(a1 + (v1 << 3) + 1352)) == 0) {
            return v5;
        }
    }
    v15 = *(uint32_u *)(a1 + (v3 << 2) + 1496);
    v16 = *(ptr_u *)(a1 + 1056);
    local_88 = v14;
    sub_14072f420(v16, v15, &local_88);
    return (v5 & 0xffffffffffffff00) | 1;
}
