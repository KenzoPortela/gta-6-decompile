#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/audio/audio_1411550a0.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

void sub_14573e6c0(struct class_1466b03a0 *a1, struct s_14573e6c0_1 *a2)
{
    void *v1;
    struct s_14573e6c0_32 *v2;
    uint8_t v3;
    struct s_1411550a0_0 *v4;
    uint64_t local_50;
    uint8_t local_44[9];
    uint128_t local_38;

    v1 = (void *)a1 + 736;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_14573e6c0_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x60_32;
    *(uint64_u *)local_44 = 0x3a9800000016;
    *(uint8_t *)&local_44[8] = 0;
    v4 = (struct s_1411550a0_0 *)sub_140379cb0(local_44, ((uint64_t)a2 & 0xffffffffffffff00) | 70);
    local_50 = (uint64_t)v4;
    if (v4 != NULL) {
        sub_1453e5ef0(v4, *(uint32_u *)(g_146183140 + ((uint64_t)((v3 & 2) == 0) << 2)));
        if ((uint8_t)sub_141157e30(v2, v4) == 0) {
            sub_14499d8e0(&local_50);
        }
        VCALL(a2, 138)(a2, &local_38, 1);
        *(uint128_t *)v1 = local_38;
    }
    return;
}
