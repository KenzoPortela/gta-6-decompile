#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144485e80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_144485e80(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v7, v10, v14;
    void *v2, *v17, *v18, *v20;
    uint64_t v3, v11;
    struct s_144eb5520_1 *v4;
    struct s_144485e80_32 *v5;
    uint16_t v6, v13;
    uint8_t v8, v9;
    struct s_144485e80_33 *v12;
    bool v15, v16;
    struct s_144485e80_34 *v19;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[112];

    sub_14014cfe0(local_98);
    local_ac = 0xffffffff;
    local_b0 = 0xffffffff;
    local_a8 = *(uint128_t *)a1;
    if ((uint8_t)sub_144486010(&local_a8, local_98, &local_ac, &local_b0) == 0) {
        return 0;
    }
    v1 = local_ac;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(v2 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6) {
                v4 = NULL;
            } else if ((v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_144eb5520_1 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = local_b0;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = *(ptr_u *)(v2 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        return 0;
    }
    if ((v15 | v16) == 0 || v4 == NULL) {
        return 0;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17 + (uint64_t)v14 * 52;
    v19 = (struct s_144485e80_34 *)sub_144eb5520(v2, v4, v18);
    if (v19 != NULL) {
        v20 = (void *)a6;
        *(uint32_u *)a5 = v19->f0x1b_8;
        *(uint32_u *)a4 = v19->f0x1a_8;
        *(uint32_u *)v20 = v19->f0xc_32;
        *(uint128_t *)a2 = *(uint128_u *)v18;
        *(uint128_t *)a3 = *(uint128_u *)v4;
        return 1;
    }
    return 0;
}

int8_t sub_144486010(void *a1, struct s_144486010_1 *a2, void *a3, void *a4)
{
    uint32_t v1;

    a2->f0x10_32 = 0x42480000;
    *(uint128_t *)a2 = *(uint128_t *)a1;
    sub_1403fc0d0(a2, 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(a2, 0)   != 0) {
        *(uint32_u *)a3 = a2->f0x38_32;
        v1 = a2->f0x3c_32;
        *(uint32_u *)a4 = v1;
        if ((((uint16_t)v1 == 0xffff) | (*(uint16_u *)a3 == 0xffff)) != 1) {
            return 1;
        }
    }
    return 0;
}
