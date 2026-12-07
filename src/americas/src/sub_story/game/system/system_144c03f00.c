#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c03f00.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_1419bbaa0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_144c03f00(uint32_t a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    struct s_144c03f00_32 *v1, *v5;
    struct s_144dd33e0_1 *v2;
    uint32_t v3;
    struct s_144c03f00_33 *v4;
    uint8_t v6;
    uint64_t v7, v8;
    void *v9;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    sub_140194450(sub_144ddb100(0), a1, local_48);
    v1 = *(ptr_u *)local_48;
    v2 = *(ptr_u *)&local_48[8];
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 42) {
        v4 = (struct s_144c03f00_33 *)sub_1408973a0(a1, 255);
        if (v4 != NULL && v4->f0x103_8 != 2) {
            sub_1419bbd00(v4, a2, a3, a4); return;
        }
    } else {
        if (v3 != 251) {
            return;
        }
        v5 = (uint8_t)sub_144dd33e0(v1, v2, 251, 0) != 0 ? v1 : NULL;
        v6 = v5->f0x40_8;
        if (v6 == 0) {
            return;
        }
        v7 = (uint64_t)((uint32_t)v6 << 2) * 3;
        v8 = 0;
        do {
            v9 = (void *)v5 + v8;
            if (*(uint32_u *)(v9 + 68) == a2) {
                *(uint32_u *)(v9 + 76) = a3;
            }
            v8 = v8 + 12;
        } while (v7 != v8);
    }
    return;
}
