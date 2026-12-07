#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ca40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/text/text_141beebd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1429e1c70.h"
#include "americas/src/sub_story/game/script/script_143c2c650.h"

int32_t sub_143c2ca40(struct s_143c2ca40_0 *a1, struct s_140350210_0 *a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1, v2, v4;
    struct s_140350210_0 *v3;
    uint8_t v5;
    uint128_t v6, v7;
    uint32_t v8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140350210_0 *)sub_1407ba630(local_98);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_141beebd0(v3, a6);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    v5 = a5;
    sub_1403501b0(v3, local_88, 0);
    sub_1403501b0(a2, local_98, 0);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)local_98;
    local_68 = v_fadd32x4(v7, v6);
    local_78 = v_fsub32x4(v7, v6);
    v8 = (uint32_t)sub_143c2c650(local_88, &local_78, &local_68, v5);
    if (a4 == 0) {
        return v8;
    }
    sub_1429e2030(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3), v_shuffle64x2(v7, v7, 1, 2), v6, (uint32_t)(v6 >> 32), (uint32_t)(v6 >> 64), v5, 2);
    return v8;
}
