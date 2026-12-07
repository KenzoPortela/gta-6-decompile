#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14115c840.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_140d5fa90(struct s_140d5fa90_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_140d5fa90_32 *v2;
    uint8_t v3;
    uint8_t local_39;
    uint8_t local_38[16];

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 <= 12) {
        v2 = (void *)g_14676af9c + *(int32_u *)(g_14676af9c + ((uint64_t)v1 << 2));
        switch ((uint64_t)v1) {
        case 12:
            if (a1->f0x10_64 != 0) goto L_b13;
        case 0: case 5:
            *(uint32_u *)a3 = 0;
            *(uint8_t *)a2 = 1;
            return (uint64_t)v2;
        case 1:
            v2 = (struct s_140d5fa90_32 *)(uint64_t)a1->f0x10_8;
            break;
        case 2: case 3:
            v2 = (struct s_140d5fa90_32 *)(uint64_t)a1->f0x10_32;
            break;
        case 4:
            v2 = (struct s_140d5fa90_32 *)sub_140d3fd90(a1->f0x10_64);
            *(uint32_u *)a3 = (uint32_t)(uint64_t)v2;
            *(uint8_t *)a2 = 1;
            return (uint64_t)v2;
        case 6: case 7: case 8: case 9: case 11:
            goto L_b13;
        case 10:
            v2 = (struct s_140d5fa90_32 *)a1->f0x10_64;
            if (v2 == NULL || v2->f0x8_64 + 128 == (uint64_t)v2) {
                *(uint32_u *)a3 = 0;
            } else {
                v2 = (struct s_140d5fa90_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d3f3e0)(a1, &local_39, local_38);
                if (local_39 != 1) {
                    *(uint8_t *)a2 = 0;
                    return (uint64_t)v2;
                }
                v2 = (struct s_140d5fa90_32 *)sub_140d3fd90(*(uint64_u *)local_38);
                *(uint32_u *)a3 = (uint32_t)(uint64_t)v2;
            }
            *(uint8_t *)a2 = 1;
            return (uint64_t)v2;
        default:
            __unreachable();
        }
        *(uint32_u *)a3 = (uint32_t)(uint64_t)v2;
        *(uint8_t *)a2 = 1;
        return (uint64_t)v2;
    }
L_b13:
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_14115c840(a1, &local_39, local_38);
    if (local_39 != 1) {
        *(uint8_t *)a2 = 0;
        v3 = 0;
    } else {
        sub_140d5fa90(local_38, &local_39, a3);
        if (local_39 != 0) {
            v3 = 1;
        } else {
            *(uint8_t *)a2 = 0;
            v3 = 0;
        }
    }
    v4 = *(uint32_u *)local_38;
    if ((v4 & 0x1e) < 10) {
        v2 = (struct s_140d5fa90_32 *)(uint64_t)v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_38,   &v2);
    } else {
        v2 = (struct s_140d5fa90_32 *)sub_145282af0(local_38);
    }
    if (v3 != 0) {
        *(uint8_t *)a2 = 1;
        return (uint64_t)v2;
    }
    return (uint64_t)v2;
}
