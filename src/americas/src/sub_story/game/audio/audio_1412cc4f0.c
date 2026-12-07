#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cc4f0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"

int32_t sub_1412cc4f0(struct class_1465f82f0 *a1, struct s_144fffa90_1 *a2)
{
    bool v1;
    struct s_1412cc4f0_32 *v2, *v6;
    uint64_t v3, v4, v10, v12, v14, v18;
    uint128_t v5, v21;
    float v7, v8, v19, v20;
    void *v9, *v13, *v15, *v17;
    uint32_t v11;
    struct s_1412cc4f0_33 *v16;
    uint32_t local_8c;

    if (a1->f0x1c8_64 == 0) {
        return 15;
    }
    if (a1->f0x104_32 == 0) {
        sub_1412cc740(a1, 1);
        return 1;
    }
    v1 = a2 == NULL;
    if (!v1) {
        if ((uint8_t)sub_144fffa90((void *)a1 + 288, a2, a1->f0x128_32) == 0) {
            return 15;
        }
    }
    local_8c = 0;
    v2 = (struct s_1412cc4f0_32 *)sub_144f13090((void *)a1 + 288, &local_8c);
    a1->f0x118_64 = (uint64_t)v2;
    a1->f0x130_32 = v2->f0x0_32;
    v3 = (v2->f0x1c_8 & 0xfe) == 2;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144f12fc0)((void *)a1 + 288, (void *)a1 + 300,   &v5);
    *(uint64_u *)((void *)a1 + (v3 << 3) + 264) = v4;
    v6 = (struct s_1412cc4f0_32 *)a1->f0x118_64;
    v7 = (float)(int32_t)(int16_t)v6->f0xa_16;
    v8 = v7 * 0.01f;
    a1->f0x124_32 = insert128(v5, (uint32_t)-(int32_t)(v8 <= 99.0f), 0, 32) & as_u128(exp2f(v7 * -0.001660964f));
    a1->f0x1d8_64 = a1->f0x12c_64;
    v9 = (void *)a1->f0x1c8_64;
    v10 = a1->f0x1d4_32;
    v11 = v6->f0x0_32;
    v12 = sub_144ee85e0(a1->f0x120_16, a1->f0x122_16);
    VCALL(v9, 3)(v9, (uint32_t)v12, v11, v10);
    if (a1->f0x104_32 <= 1) {
        sub_1412cc740(a1, 1);
        return 1;
    }
    v13 = (void *)a1 + 352;
    v14 = 1;
    do {
        if (!v1) {
            if ((uint8_t)sub_144fffa90(v13 - 16, a2, *(uint32_u *)(v13 - 8)) == 0) {
                return 15;
            }
        }
        v15 = v13 - 16;
        local_8c = 0;
        v16 = (struct s_1412cc4f0_33 *)sub_144f13090(v15, &local_8c);
        v17 = v13 - 24;
        *(ptr_u *)v17 = v16;
        *(uint32_u *)v13 = v16->f0x0_32;
        v18 = (v16->f0x1c_8 & 0xfe) == 2;
        *(uint64_u *)(v13 + (v18 << 3) - 40) = sub_144f12fc0(v15, v13 - 4);
        v19 = (float)(int32_t)*(int16_u *)(*(uint64_u *)v17 + 10);
        v20 = v19 * 0.01f;
        v21 = exp2f(v19 * -0.001660964f);
        v14 = v14 + 1;
        *(uint32_u *)(v13 - 12) = insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v20 <= 99.0f), 0, 32) & v21;
        v13 = v13 + 48;
    } while (v14 < a1->f0x104_32);
    sub_1412cc740(a1, 1);
    return 1;
}

void sub_1412cc740(struct class_1465f82f0 *a1, uint32_t a2)
{
    if (a1->f0x1ec_32 != a2) {
        a1->f0x1ec_32 = a2;
    }
    return;
}
