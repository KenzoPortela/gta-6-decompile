#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_14141d420(struct s_14141d420_0 *a1)
{
    uint64_t v1;

    sub_14141d460(a1);
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14141d460(struct s_14141d460_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14141d460_32 *v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 == NULL) goto continue_b6;
            sub_144e510e0(v5 + 56);
            v6 = *(ptr_u *)&g_1499ff038;
            sub_1455060a0(v6, v5);
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v5);
            }
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
