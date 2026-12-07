#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbc2d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/peds/peds_1459e57e0.h"

void sub_141cbc2d0(void)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_78[70];
    uint8_t local_32[50];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_78[32] = *(v256_u *)&g_1463dee08;
    *(uint64_u *)&local_78[61] = 0x147f7f893e827379;
    *(uint8_t *)&local_78[69] = 1;
    v2 = 0;
    v3 = 16;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 70) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 37);
    sub_1459e57e0(v1, local_32);
    if (*(uint8_t *)&local_78[69] == 1) {
        v5 = 0xffffffffffffffdb;
        do {
            *(uint8_t *)(local_78 + v5 + 107) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint8_t *)&g_148405e72 = 0;
    return;
}
