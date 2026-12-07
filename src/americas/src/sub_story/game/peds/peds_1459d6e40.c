#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"

void sub_1459d6e40(struct s_1459d6e40_0 *a1, struct s_1459d6e40_1 *a2)
{
    struct s_141799880_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1459d6e40_32 *v4;
    struct s_140fbd4e0_2 *v7;

    v1 = (struct s_141799880_0 *)sub_140a60af0(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x38_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_140fbd4e0_2 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            sub_140fbd4e0(a2, a1->f0x9c_32, v7);
            sub_141799880(v1, a2); return;
        }
    }
    v7 = NULL;
    sub_140fbd4e0(a2, a1->f0x9c_32, v7);
    sub_141799880(v1, a2); return;
}
