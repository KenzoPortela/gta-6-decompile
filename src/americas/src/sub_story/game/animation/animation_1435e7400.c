#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e7400.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/animation/animation_1435e71f0.h"

int8_t sub_1435e7400(struct s_1435e7400_0 *a1, struct s_1435e7400_1 *a2)
{
    void *v1, *v5, *v6, *v8, *v10;
    struct s_1435e7250_0 *v2;
    uint32_t v3, v4, v11;
    uint64_t v7;
    struct s_1435e7250_1 *v9;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a2->f0x8_64;
    local_58 = *(uint128_u *)a1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_58)   == 0) {
        return 1;
    }
    if (a1->f0x2c_8 == 0) {
        return 1;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)v2 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v3) << 5) + 4);
        v5 = *(ptr_u *)((void *)v2 + ((uint64_t)(uint16_t)v4 << 3) + 3120);
        if (v5 == NULL) goto continue_b9;
        v6 = *(ptr_u *)v5;
        v7 = (uint64_t)(v4 >> 16) * 52 + (uint64_t)v6;
        local_90 = v7;
        if (v6 == NULL) goto continue_b9;
        v8 = (void *)a2->f0x8_64;
        local_68 = *(uint128_u *)v7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8, &local_68)   != 0) goto continue_b9;
        local_80 = (uint64_t)a1;
        local_88 = 0;
        if ((uint8_t)sub_1405814f0(v2, &local_90, &local_80, &local_88, a1, 0xffffffff) == 0) goto continue_b9;
        v9 = (struct s_1435e7250_1 *)local_90;
        v10 = (void *)a2->f0x8_64;
        local_78 = *(uint128_u *)v9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10, &local_78)   == 0) {
            sub_1435e71f0(v2, v9, a2->f0x4_32);
        }
    continue_b9:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < a1->f0x2c_8);
    return 1;
}
