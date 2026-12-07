#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142035d10.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"

void sub_142035d10(struct s_142035d10_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint128_t v6, v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v3 = 0;
    do {
        if ((*(uint8_t *)(g_148d3be9d + v3) & 1) != 0) goto continue_b5;
        v4 = v3 + (uint64_t)g_148d3be90;
        local_58 = *(uint128_t *)((*(uint64_u *)(*(uint64_u *)v4 + 8) & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_58, &local_a8);
        v5 = (void *)a1->f0x18_64;
        if (v5 == NULL) goto continue_b5;
        v6 = *(uint128_t *)((void *)a1 + 144);
        v7 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v6;
        local_88 = v7;
        local_98 = v7;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &local_a8, &local_88, &local_98)   != 0) {
            sub_1454f4350(*(uint64_u *)v4, 0);
            *(uint32_u *)(g_148d3be98 + v3) = 0;
        }
    continue_b5:
        v3 = v3 + 48;
    } while (v2 != v3);
    return;
}
