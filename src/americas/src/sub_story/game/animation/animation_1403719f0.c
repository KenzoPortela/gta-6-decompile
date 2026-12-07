#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1403719f0.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"

void sub_1403719f0(struct s_14521eb60_0 *a1, void *a2, void *a3, struct s_144edb5f0_0 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6;
    uint32_t v8;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a6;
    v4 = a7;
    v5 = (void *)a5;
    v6 = sub_144edb5f0(a4, 0.0);
    if ((uint32_t)(v6 - 5) < 2) {
        v7 = pshufb(v3, u128(0x8080808003020100, 0x302010080808080));
    } else if ((uint32_t)v6 - 3 < 2) {
        v7 = pshufb(v3, u128(0x302010003020100, 0x8080808003020100));
    } else {
        v7 = pshufb(v3, u128(0x302010080808080, 0x302010003020100));
    }
    v8 = *(uint32_u *)v5;
    local_78 = v_fadd32x4(v7, v1);
    local_68 = v_fsub32x4(v2, v7);
    sub_14521eb60(a1, &local_68, &local_78, a4, v8, v4);
    sub_14521e720(a1, *(uint32_u *)v5);
    sub_14521e750(a1); return;
}
