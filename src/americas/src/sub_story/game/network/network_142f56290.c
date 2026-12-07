#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56290.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

uint64_t sub_142f56290(void *a1)
{
    struct s_142f56290_32 *v1;
    int32_t v2;
    void *v3, *v5, *v10;
    uint128_t v4, v11, v12, v13;
    uint32_t v6, v7, v8, v9, v14;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint128_t *)a1;
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = v1->f0x8_32;
    v8 = 0;
    do {
        v9 = v8 & 0x1ffff;
        if ((~*(uint32_u *)(v5 + ((uint64_t)v9 << 2)) & v6) != 0) goto continue_142f56313;
        v10 = v3 + v9 * v7;
        if (*(uint32_u *)(v10 + 0x2b58) == 4 && (v11 = v_fsub32x4(*(uint128_t *)(v10 + 0x2ad0), v4), v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), (v_fcmp_uge32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
            return (uint64_t)v10;
        }
    continue_142f56313:
        v14 = v8 + 1;
        v8 = v14;
    } while ((uint32_t)v2 != v8);
    return 0;
}

void *sub_142f56320(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return (void *)sub_142f56290(&local_18);
}
