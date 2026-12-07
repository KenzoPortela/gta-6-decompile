#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14210d710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18490.h"

int8_t sub_14210d710(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_14210d710_32 *v2;
    void *v5;
    struct s_14210d710_33 *v6;
    struct s_14210d710_34 *v7;
    struct s_14210d710_35 *v8;
    uint64_t v10;
    uint8_t v11;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14210d710_33 *)sub_140803d20(v5 + v1 * v2->f0x8_32, a2);
    if (v6 == NULL) {
        return 0;
    }
    if ((v6->f0x5d_8 & 0x10) == 0) {
        return 0;
    }
    v7 = (struct s_14210d710_34 *)sub_14096f9f0(sub_1411d14d0(a1), a2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14210d710_35 *)v7->f0x8_64;
    if ((v8->f0x18_8 & 1) == 0) {
        v9 = v7->f0x58_32;
        if ((v9 & 0x40000) == 0) {
            v10 = sub_141d18490(v8, v9);
            v11 = 1;
            if ((uint8_t)v10 != 0) {
                return v11;
            }
        }
    }
    return 0;
}
