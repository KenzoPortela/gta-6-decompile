#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b5710.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_1433b5710(void *a1)
{
    struct s_1433b5710_32 *v1;
    uint64_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[104];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x680_64;
    local_88 = *(uint128_t *)(a1 + 32);
    local_98 = *(uint128_t *)(a1 + 16);
    sub_1452790b0(local_78, v1, v1->f0x688_64, &local_98, &local_88, v2, 0, 0);
    sub_1412367c0(v1, 0, local_78);
    return;
}
