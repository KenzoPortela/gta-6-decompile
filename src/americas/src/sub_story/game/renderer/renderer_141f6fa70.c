#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fa70.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/audio/audio_1419b0b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f6fa70(struct class_1462b4ca0 *a1)
{
    struct s_141f6fa70_32 *v1, *v2;

    v1 = (struct s_141f6fa70_32 *)a1->f0x60_64;
    while (v1 != NULL) {
        v2 = (struct s_141f6fa70_32 *)v1->f0x8_64;
        *(uint64_u *)(v1->f0x0_64 + 40) = 0;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        v1 = v2;
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    sub_1419b0b30(a1); return;
}
