#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011bc90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_14011bcf0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"

struct s_1406b19e0_16 *sub_14011bc90(struct s_14011bc90_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_14011bcb0(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_1406b19e0_16 *sub_14011bcb0(struct s_144fcb220_0 *a1)
{
    uint64_t v1;
    uint8_t local_108[256];

    sub_14011bcf0(a1, local_108, 256);
    v1 = strlen(local_108);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_108, (uint32_t)v1, 0);
}
