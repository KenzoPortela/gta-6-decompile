#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c57640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

int32_t sub_140c57640(struct s_140c57640_0 *a1, uint32_t a2)
{
    struct s_144e510e0_0 *v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6;
    uint32_t v7;

    if (a1->f0x5d4_8 == 1) {
        v1 = (struct s_144e510e0_0 *)a1->f0x590_64;
        if (v1 != NULL) {
            sub_144e510e0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
            a1->f0x590_64 = 0;
        }
        v2 = (void *)a1->f0x598_64;
        if (v2 != NULL) {
            v3 = v2 - 8;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                v5 = v2 - 40;
                v6 = (v4 << 3) + (v4 << 5);
                do {
                    sub_144e510e0(v5 + v6);
                    v6 = v6 - 40;
                } while (v6 != 0);
            }
            sub_140108890(v3);
            a1->f0x598_64 = 0;
        }
        a1->f0x5d4_8 = 0;
    }
    a1->f0x5e0_32 = 0;
    a1->f0x5e4_32 = a2;
    v7 = *(uint32_u *)&g_14abbef40;
    a1->f0x5e8_32 = v7;
    return v7;
}
