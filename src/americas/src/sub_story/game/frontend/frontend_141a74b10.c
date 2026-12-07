#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a74b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6a0.h"
#include "americas/src/sub_story/game/network/network_1417b3ad0.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30940.h"
#include "americas/src/sub_story/game/script/script_141f954a0.h"
#include "americas/src/sub_story/game/script/script_141f95550.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141a74b10(struct s_141a74b20_0 *a1)
{
    sub_141a74b20(a1); return;
}

void sub_141a74b20(struct s_141a74b20_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v6;
    void *v3, *v10;
    uint32_t v5, v8, v9;
    struct s_141a74b20_32 *v7;

    v1 = a1->f0x8fd4_8;
    if (v1 == 0) {
        a1->f0x8fd4_8 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1 + (v2 << 3);
        v4 = *(uint8_t *)(v3 + 3845);
        if (v4 != 1) {
            if (v4 == 2) {
                sub_14266c9c0(a1, *(uint8_t *)(v3 + 3844));
            }
        } else {
            v5 = *(uint32_u *)(v3 + 3840);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b9;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_b9;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b9;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b9;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                sub_141a74c20(a1, *(uint8_t *)(v3 + 3844), v10 + (uint32_t)v6 * v7->f0x8_32);
            }
        }
    continue_b9:
        *(uint32_u *)(v3 + 3840) = 0x1ffff;
        *(uint16_u *)(v3 + 3844) = 0;
        v2 = v2 + 1;
    } while (v1 != v2);
    a1->f0x8fd4_8 = 0;
    return;
}

void sub_141a74c20(void *a1, uint8_t a2, struct s_141a74c20_2 *a3)
{
    uint8_t v1;
    struct s_141a74c20_32 *v2;
    uint32_t v3;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[20] = 0;
    v1 = a3->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_38[16] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    local_58 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_58, local_48);
    sub_141a74cc0(a1, a2, local_38, local_48);
    return;
}

void sub_141a74cc0(void *a1, uint8_t a2, struct s_1453c60b0_1 *a3, void *a4)
{
    struct s_1417b3b00_1 *v1;
    void *v2;
    uint128_t local_38;

    if (a2 != 0) {
        v1 = (struct s_1417b3b00_1 *)sub_140e1f6a0(a1, a2);
        if (v1 != NULL) {
            v2 = (void *)v1 + 48;
            sub_141f954a0(v2, a3);
            local_38 = *(uint128_t *)a4;
            sub_141f95550(v2, &local_38, 1);
            sub_1417b3ad0(a1 + 0x8fd8, v1); return;
        }
    }
    return;
}
