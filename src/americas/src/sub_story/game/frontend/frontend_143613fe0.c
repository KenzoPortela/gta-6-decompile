#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143613fe0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143614020_0 *sub_143613fe0(void)
{
    struct s_143614020_0 *v1;

    v1 = (struct s_143614020_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_143614020(v1);
    }
    return v1;
}

void sub_143614010(uint64_t a1, struct s_143614020_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143614020(a2); return;
}

struct s_143614020_0 *sub_143614020(struct s_143614020_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1407cc710((void *)a1 + 4);
    a1->f0xc_64 = 0x4040000000000000;
    return a1;
}
