#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"

void sub_140d075d0(struct s_140d075d0_0 *a1, struct s_140d075d0_1 *a2, uint32_t a3)
{
    struct s_140d07760_0 *v1;
    struct s_140d07710_0 *v2;
    struct s_140d075d0_32 *v3;
    struct s_140d075d0_34 *v4;
    uint64_t v5, v6;
    struct s_1407d50f0_0 *v7;
    struct s_140d07710_0 *v8;
    struct s_140d075d0_35 *v9;
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x60_64 + 24) + 64);
    *(uint32_u *)local_38 = a3;
    if ((uint8_t)sub_140d07760(v1, local_48, local_38) == 0) {
        if (*(uint32_u *)local_48 == 0) {
            v2 = *(ptr_u *)&local_48[8];
            if (v2 != NULL) {
                sub_140d07710(v2); return;
            }
        }
        return;
    }
    v3 = (struct s_140d075d0_32 *)a1->f0x60_64;
    v4 = (void *)v3 + 48;
    if (*(uint32_u *)local_48 != 0) {
        v5 = *(uint64_u *)&local_48[8];
        *(uint128_t *)local_38 = 0;
        if ((v3->f0x68_8 & 1) == 0) {
            sub_1420feb60(v4, local_38, v5);
            v6 = (uint64_t)local_38;
        } else if (v3->f0x38_32 <= (uint32_t)v5) {
            sub_1420feb60(v4, local_38, v5);
            v6 = (uint64_t)local_38;
        } else {
            v6 = v3->f0x40_64 + ((uint64_t)(uint32_t)v5 << 4);
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_1407d50f0(v7);
            }
            v8 = *(ptr_u *)local_38;
            if (v8 != NULL) {
                sub_140d07710(v8);
            }
        }
        v9 = *(ptr_u *)v6;
        v4 = *(ptr_u *)(v6 + 8);
        if (v9 != NULL) {
            sub_140d07710(v9);
        }
    } else {
        v9 = *(ptr_u *)&local_48[8];
    }
    if (v9 != NULL) {
        a2->f0x10_64 = (uint64_t)v9;
        if (((int16_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9)   <= -1) {
            a2->f0x8_64 = v4->f0x40_64;
            a2->f0x0_64 = (uint64_t)v9;
        }
    }
    if (*(uint32_u *)local_48 == 0) {
        v2 = *(ptr_u *)&local_48[8];
        if (v2 != NULL) {
            sub_140d07710(v2); return;
        }
    }
    return;
}
