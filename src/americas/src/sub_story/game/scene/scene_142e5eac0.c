#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5eac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_142e5afb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142e5eb10_0 *sub_142e5eac0(void)
{
    struct s_142e5eb10_0 *v1;

    v1 = (struct s_142e5eb10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_142e5eb10(v1);
    }
    return v1;
}

void sub_142e5eaf0(uint64_t a1, struct s_142e5eb10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5eb10(a2); return;
}

void sub_142e5eb00(uint64_t a1, struct s_142e5eb00_1 *a2)
{
    sub_142e5afb0(a2->f0x18_64); return;
}

struct s_142e5eb10_0 *sub_142e5eb10(struct s_142e5eb10_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    return a1;
}
