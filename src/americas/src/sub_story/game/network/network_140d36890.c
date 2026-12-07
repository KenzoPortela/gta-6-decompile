#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d36890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_140d36890(void *a1, uint32_t a2, struct s_140d36890_2 *a3, uint8_t a4)
{
    struct s_140d36890_32 *v1, *v2;
    uint64_t v3, v4, v5, v8;
    struct s_140d36890_33 *v6;
    uint32_t v7;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_140d36890_32 *)sub_140d36970(&local_38);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        *(uint64_u *)local_58 = v3;
        *(uint64_u *)&local_58[8] = v4;
        if (v3 != 0) {
            v5 = sub_14526e340(local_58);
        } else {
            v5 = 0;
        }
        if (a4 == 0) {
            local_68 = 0;
        } else {
            local_48 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_48, &local_68);
        }
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        } else {
            v8 = 0x1ffff;
        }
        v2 = (struct s_140d36890_32 *)sub_1451ac800(a2, v1->f0x9c_32, v8, &local_68);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
