#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14557a470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ecc0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"

void sub_14557a470(struct s_14557a470_0 *a1, struct s_14557a470_1 *a2)
{
    struct s_14557a470_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    class_146208480__vf4((struct class_146208480 *)__noarg, a2);
    v1 = (struct s_14557a470_32 *)sub_144e34680(a2->f0x9c_32);
    if ((v1 != NULL && v1->f0x10_64 != 0) || (a1->f0xb14_8 & 0x10) == 0) {
        return;
    }
    v2 = a1->f0x854_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x858_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_1438a3e60(*(uint64_u *)(v3 + v5));
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}
