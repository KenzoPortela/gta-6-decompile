#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140fbb670.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_1418f8bd0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8bf0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"

void sub_140fbb670(uint32_t a1, struct s_140fbb670_1 *a2)
{
    void *v1;
    struct s_1418f8bd0_0 *v2;
    uint32_t v3;
    struct s_1418f8bf0_0 *v4;
    uint64_t v5;

    if (a1 == 0) {
        return;
    }
    v1 = (void *)a2 + (uint64_t)a1 * 24;
    do {
        v2 = (struct s_1418f8bd0_0 *)sub_1441f8c90(a2->f0x0_32);
        if (v2 == NULL) goto continue_b6;
        v3 = a2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (struct s_1418f8bf0_0 *)a2->f0x10_64;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        do {
            sub_1418f8bd0(v2, v4);
            v4 = (void *)v4 + 160;
            v5 = v5 - 160;
        } while (v5 != 0);
    continue_b6:
        a2 = (void *)a2 + 24;
    } while (a2 != v1);
    return;
}
