#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0c60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_141a76160.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"

uint64_t sub_141fc0c60(struct s_141fc0c60_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_141fc0c60_32 *v4, *v5, *v6;
    void *v7, *v8;

    sub_140004b40(&g_147bc8290);
    v1 = sub_140ad74a0();
    if ((uint32_t)v1 > a1->f0xc12_16) {
        sub_1456e7c60((void *)a1 + 3080, (uint32_t)v1, a1->f0xc10_16);
    }
    sub_1400fd6e0(&g_147bc8368);
    if (a1->f0xa49_8 == 0) {
        v2 = a1->f0xa10_64;
        v3 = 0;
        v4 = (struct s_141fc0c60_32 *)a1->f0xa00_64;
        do {
            v5 = (void *)a1 + v3;
            if (v4 == NULL) {
                v6 = (struct s_141fc0c60_32 *)a1->f0xa08_64;
                if (v6 != NULL) {
                    v6->f0x10_64 = (uint64_t)v5;
                    *(uint64_u *)((void *)v5 + 24) = a1->f0xa08_64;
                    a1->f0xa08_64 = (uint64_t)v5;
                    v4 = (struct s_141fc0c60_32 *)a1->f0xa00_64;
                    if (v4 != NULL) goto continue_b8;
                    a1->f0xa00_64 = (uint64_t)v5;
                    v4 = v5;
                    goto continue_b8;
                }
                v7 = (void *)a1 + 2568;
                *(ptr_u *)v7 = v5;
            } else {
                v5->f0x10_64 = (uint64_t)v4;
                v8 = (void *)v4 + 24;
                *(ptr_u *)v8 = v5;
            }
            a1->f0xa00_64 = (uint64_t)v5;
            v4 = v5;
        continue_b8:
            v3 = v3 + 40;
        } while (v3 != 2560);
        a1->f0xa10_64 = v2 + 64;
        a1->f0xa48_16 = 256;
    }
    sub_140522430(&g_147bc8368);
    sub_140a410b0((void *)a1 + 3112, 0);
    a1->f0xc18_64 = 0;
    a1->f0xc30_8 = 0;
    a1->f0xa50_32 = 0;
    return sub_144d9dab0(&g_147bc8290);
}
