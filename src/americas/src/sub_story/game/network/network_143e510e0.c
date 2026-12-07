#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e510e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e51120_0 *sub_143e510e0(void)
{
    struct s_143e51120_0 *v1;

    v1 = (struct s_143e51120_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_143e51120(v1);
    }
    return v1;
}

void sub_143e51110(uint64_t a1, struct s_143e51120_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e51120(a2); return;
}

struct s_143e51120_0 *sub_143e51120(struct s_143e51120_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x50_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}
