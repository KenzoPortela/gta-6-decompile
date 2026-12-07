#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14155a430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/audio/audio_14155a4e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_14155a430(void *a1, uint32_t a2, struct s_14155a430_2 *a3, uint8_t a4)
{
    struct s_14155a4e0_2 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v6;
    struct s_14155a430_32 *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_14155a4e0_2 *)sub_140d36970(&local_38);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        *(uint64_u *)local_48 = v3;
        *(uint64_u *)&local_48[8] = v4;
        if (v3 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = sub_14526e340(local_48);
            if (v6 == 0) {
                v5 = 0x1ffff;
            } else {
                v7 = *(ptr_u *)&g_14abb6918;
                v8 = (uint32_t)((v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                v5 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            }
        }
        sub_14155a4e0(local_48, a2, v1, v5, a4);
        v2 = *(uint32_u *)local_48;
    }
    return v2;
}
