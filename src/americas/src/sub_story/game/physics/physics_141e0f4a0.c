#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0f4a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_14281dad0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_141e0f4a0(struct s_141e0f4a0_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3, *v5;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    do {
        v3 = (void *)a1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v4 << 2)) & a1->f0x30_32) != 0)) != 0) goto continue_b3;
        v5 = v3 + v4 * a1->f0x8_32;
        sub_14281dad0(v5);
        sub_1455060a0(a1, v5);
        if (a1->f0x18_64 != 0) {
            sub_140189080(a1, v5);
        }
    continue_b3:
        v2 = v2 - 1;
    } while (v2 != -1);
    return;
}
