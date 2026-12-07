#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_14179b2e0(struct s_14179b2e0_0 *a1, struct s_145302dc0_1 *a2, struct s_14179b2e0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1452dfd90_0 *v2;
    v256_t v3, v4;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        if ((uint8_t)sub_14179b450(v1, a1->f0x3e_8) == 0) {
            return;
        }
    }
    sub_14179b460(a1);
    sub_145302dc0((void *)a1 + 32, a2);
    if (a1->f0x28_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x28_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 40);
        }
        a1->f0x28_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x30_64 = 0xffffffffffffffff;
    v3 = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 96) = v3;
    a1->f0x80_64 = a3->f0x40_64;
    v4 = *(v256_u *)((void *)a3 + 72);
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)((void *)a3 + 104);
    *(v256_u *)((void *)a1 + 136) = v4;
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)((void *)a3 + 144);
    a1->f0xdd_64 = a3->f0x9d_64;
    sub_1453c60b0((void *)a1 + 232, (void *)a3 + 168);
    a1->f0x100_64 = a3->f0xc0_64;
    a1->f0x110_32 = a3->f0xd0_32;
    a1->f0x114_32 = a3->f0xd4_32;
    a1->f0x118_32 = a3->f0xd8_32;
    a1->f0x11c_32 = a3->f0xdc_32;
    a1->f0x120_32 = a3->f0xe0_32;
    *(uint128_u *)((void *)a1 + 292) = *(uint128_u *)((void *)a3 + 228);
    a1->f0x38_32 = a4;
    a1->f0x3c_8 = a1->f0x3c_8 | 1;
    return;
}
