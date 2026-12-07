#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b80c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

void sub_141b80c90(struct s_141b80c90_0 *a1, void *a2)
{
    uint128_t local_38;
    uint8_t local_28[24];

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, local_28);
    a1->f0x30_32 = (uint32_t)sub_141b80cd0(a1, local_28);
    return;
}

int32_t sub_141b80cd0(struct s_141b80cd0_0 *a1, void *a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4;
    float v5, v11;
    struct s_141b80cd0_32 *v7;
    void *v8;
    uint128_t v9, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        v5 = 3.4028235e38f;
        v2 = 0;
        do {
            v6 = *(uint32_u *)((void *)a1 + v4 + 8);
            v7 = (struct s_141b80cd0_32 *)sub_144f1f810(v6);
            if (v7 == NULL) goto continue_b5;
            local_a8 = *(uint128_t *)a2;
            v8 = (void *)v7->f0x18_64;
            if (v8 == NULL) goto continue_b5;
            v9 = *(uint128_t *)((void *)v7 + 144);
            v10 = local_a8;
            local_78 = *(uint128_t *)((void *)v7 + 160);
            local_68 = v9;
            local_88 = v10;
            local_98 = v10;
            if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_a8, &local_88, &local_98)   == 0) goto continue_b5;
            v11 = v7->f0x84_f32;
            if (v5 > v11) {
                v5 = v11;
                v2 = v6;
            }
        continue_b5:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return v2;
}
