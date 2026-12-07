#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b2df0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"

void sub_1442b2df0(struct s_1442b2df0_0 *a1, struct s_142b1d680_0 *a2)
{
    struct s_1442b2df0_32 *v1;
    struct s_1442b2df0_33 *v2;
    uint64_t v3, v6, v7, v9;
    uint32_t v4, v8, v10, v11;
    void *v5;

    if ((uint8_t)sub_1453219e0(a2) == 0) {
        return;
    }
    v1 = (struct s_1442b2df0_32 *)a1->f0x40_64;
    v2 = (struct s_1442b2df0_33 *)a1->f0x30_64;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x48_8;
    if (v2 != NULL) {
        v3 = sub_14134bf30(v2->f0x80_32, (uint32_t)v3);
    }
    v4 = a1->f0xc4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0xc8_64;
    v6 = (uint64_t)v4 << 2;
    if ((uint8_t)v3 == 0) {
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7);
            if (v8 != 0) {
                sub_142b1daa0(a2, v8);
            }
            v7 = v7 + 4;
            if (v6 == v7) {
                return;
            }
        }
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v5 + v9);
        if (v10 == 0) goto continue_b9;
        v11 = a1->f0x38_32;
        if ((((v10 != 0xe8a66f3b) | (v11 == 0)) & (((v10 ^ 0xe80a86f4) | v11) != 0)) == 1) {
            sub_142b1daa0(a2, v10);
        }
    continue_b9:
        v9 = v9 + 4;
    } while (v6 != v9);
    return;
}
