#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7db10.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_141b7dba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_140aeb590_16 *sub_141b7db10(struct s_141b7db10_0 *a1)
{
    struct s_141b7db10_32 *v1;
    struct s_140aeb590_16 *v2;

    v1 = (struct s_141b7db10_32 *)a1->f0x0_64;
    v2 = (struct s_140aeb590_16 *)sub_141b7db40(v1->f0x0_64, v1->f0x8_8, (uint8_t)v1->f0x10_32);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_140aeb590_16 *sub_141b7db40(struct s_141b7dba0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_140aeb590_16 *v2;
    uint64_t local_28;

    v1 = (void *)sub_144f97130(2);
    *(uint8_t *)v1 = a2;
    *(uint8_t *)(v1 + 1) = 0;
    local_28 = (uint64_t)v1;
    v2 = (struct s_140aeb590_16 *)sub_141b7dba0(a1, 0x7fffffff, a3, &local_28);
    sub_144d9c130(v1);
    return v2;
}
