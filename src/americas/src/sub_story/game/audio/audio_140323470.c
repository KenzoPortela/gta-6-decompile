#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140323470.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1403234f0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"

void sub_140323470(struct s_140323470_0 *a1)
{
    struct s_140323470_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint8_t v4;

    a1->f0x61c_32 = 0;
    v1 = (struct s_140323470_32 *)a1->f0x608_64;
    if ((int32_t)v1->f0x14_32 >= 1) {
        v2 = 0;
        do {
            if (*(uint32_u *)(sub_1403234f0(*(uint64_u *)(a1->f0x610_64 + 8), v2) + 4) != 0) {
                a1->f0x61c_32 = a1->f0x61c_32 + 1;
                v1 = (struct s_140323470_32 *)a1->f0x608_64;
            }
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < (int32_t)v1->f0x14_32);
    }
    if (a1->f0x61c_32 == 0) {
        v4 = 0;
    } else {
        sub_14509b3e0(a1);
        v4 = 1;
    }
    a1->f0x620_8 = v4;
    return;
}
