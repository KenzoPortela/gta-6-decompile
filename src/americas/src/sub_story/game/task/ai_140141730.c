#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_141a3aaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf350.h"
#include "americas/src/sub_story/game/physics/physics_141c698e0.h"

void sub_140141730(struct s_140141730_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141c698e0_0 *v3;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(a1->f0x30_64 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    a1->f0x47a_8 = 0;
    sub_141a3aaa0(a1);
    sub_141bdf350(a1);
    memset(a1->f0x440_64, 0, (uint64_t)a1->f0x43c_32 << 3);
    v3 = (struct s_141c698e0_0 *)a1->f0x468_64;
    if (v3 == NULL) {
        return;
    }
    sub_141c698e0(v3); return;
}
