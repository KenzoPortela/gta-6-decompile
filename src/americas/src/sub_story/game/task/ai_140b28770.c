#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b28770.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_140b28770(struct s_140b28770_0 *a1)
{
    struct s_144e510e0_0 *v1;
    struct s_140c47c80_0 *v2;
    uint64_t v3;

    v1 = (struct s_144e510e0_0 *)a1->f0xf0_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        a1->f0xf0_64 = 0;
    }
    if (a1->f0x50_32 != -1) {
        a1->f0x50_32 = 0xffffffff;
    }
    v2 = (struct s_140c47c80_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_140c47c70(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    a1->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 0);
    }
    a1->f0x8_64 = 0;
    return;
}
