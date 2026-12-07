#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"

void sub_1433a0ec0(struct s_1433a0ec0_0 *a1)
{
    struct s_1433a0ec0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1433a0ec0_32 *)a1->f0x28_64;
    v2 = a1->f0x20_64;
    v3 = v1->f0xb4_32;
    v4 = v1->f0xb8_32;
    local_18 = *(uint128_t *)((void *)a1 + 16);
    local_28 = *(uint128_t *)a1;
    sub_140f792f0(&local_28, &local_18, v2, v3, v4, 0);
    return;
}
