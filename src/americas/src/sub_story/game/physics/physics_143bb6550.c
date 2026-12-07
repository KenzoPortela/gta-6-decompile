#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb6550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"

int8_t sub_143bb6550(struct s_143bb6550_0 *a1, struct s_1426e0180_0 *a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_143bb6550_32 *v1;
    void *v2, *v7;
    uint64_t v3, v5, v6;
    float v4;
    uint32_t v8, v9;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56d88;
    v2 = (void *)sub_140456de0(v1->f0x10_64, v1->f0x18_16, a2);
    if (v2 != NULL) {
        v3 = sub_1433ab440(v2, a1->f0x0_32);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = a3 * a1->f0x4_f32;
    if (!(v4 > 0.0f)) {
        return 0;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    if (!(v4 >= (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f)) {
        return 0;
    }
    v7 = (void *)a6;
    v8 = a1->f0x0_32;
    if (v8 != 0x31af61bc) {
        sub_1433a8c00(v7, v8);
    } else {
        v9 = a5;
        local_38 = *(uint128_t *)a4;
        sub_1426e0180(a2, &local_38, v9, v7);
    }
    return 1;
}

void sub_143bb6630(struct s_143bb6630_0 *a1, struct s_1426e0180_0 *a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_143bb6550_0 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v8, v11, v12, v13;
    uint16_t v4, v9;
    void *v5, *v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143bb6550_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    v3 = a6;
    local_68 = *(uint128_t *)a4;
    if ((uint8_t)sub_143bb6550(v1, a2, a3, &local_68, v2, v3) == 0) {
        v4 = a1->f0x20_16;
        if (v4 != 0) {
            v5 = (void *)a1->f0x18_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(uint64_u *)(v5 + v7);
                local_88 = *(uint128_t *)a4;
                sub_143bb6630(v8, a2, a3, &local_88, v2, v3);
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    } else {
        v9 = a1->f0x10_16;
        if (v9 != 0) {
            v10 = (void *)a1->f0x8_64;
            v11 = (uint32_t)v9 << 3;
            v12 = 0;
            do {
                v13 = *(uint64_u *)(v10 + v12);
                local_78 = *(uint128_t *)a4;
                sub_143bb6630(v13, a2, a3, &local_78, v2, v3);
                v12 = v12 + 8;
            } while (v11 != v12);
        }
    }
    return;
}
