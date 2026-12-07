#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140999850.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_140999850(struct s_140999850_0 *a1, void *a2, float a3)
{
    struct s_1453b7c70_0 *v1;
    v256_t v2;
    struct s_1453b78a0_0 *v3;
    uint8_t local_38[16];

    if (a1->f0xa4_32 != 0) {
        *(uint32_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0;
        sub_1453b7790(local_38);
        v1 = (struct s_1453b7c70_0 *)sub_142d15810(a1->f0xa0_32, a1->f0xa4_32);
        if (v1 != NULL) {
            sub_1453b7c70(v1, 4096);
        }
        a1->f0xa4_32 = 0;
        a1->f0x90_32 = 0;
        while (*(uint32_u *)local_38 != 0) {
            sub_1453b77c0(local_38);
        }
    }
    if (a2 == NULL) {
        return;
    }
    a1->f0x90_32 = as_u32(a3);
    v2 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)(a2 + 16);
    *(v256_u *)&a1->f0xa0_32 = v2;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_1453b7790(local_38);
    v3 = (struct s_1453b78a0_0 *)sub_142d15810(a1->f0xa0_32, a1->f0xa4_32);
    if (v3 != NULL) {
        sub_1453b78a0(v3, a1->f0x8_64 & 0xfffffffffffffff0, 4096);
    }
    while (*(uint32_u *)local_38 != 0) {
        sub_1453b77c0(local_38);
    }
    return;
}
