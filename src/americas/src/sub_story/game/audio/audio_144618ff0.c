#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144618ff0.h"
#include "americas/src/sub_story/game/animation/animation_1446164c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144619040_0 *sub_144618ff0(void)
{
    struct s_144619040_0 *v1;

    v1 = (struct s_144619040_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_144619040(v1);
    }
    return v1;
}

void sub_144619020(uint64_t a1, struct s_144619040_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144619040(a2); return;
}

void sub_144619030(uint64_t a1, struct s_144616570_0 *a2)
{
    sub_144616570(a2); return;
}

struct s_144619040_0 *sub_144619040(struct s_144619040_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return a1;
}
