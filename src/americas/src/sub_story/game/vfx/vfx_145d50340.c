#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d50340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_141cf10c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51400.h"

void sub_145d50340(struct s_145d50340_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 > 7) {
        a1->f0x4_32 = 8;
        return;
    }
    if (a1->f0x0_32 > 7) {
        v2 = v1;
    } else {
        sub_145a51400(a1);
        v3 = a1->f0x4_32;
        if (v3 == 8) {
            a1->f0x4_32 = 8;
            return;
        }
        v2 = v3;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint64_t)v2 << 4;
    do {
        if (v4 != NULL) {
            v6 = v4 + v5;
            *(uint64_u *)v6 = 0;
            *(uint8_t *)(v6 + 8) = 0;
        }
        v5 = v5 + 16;
    } while (v5 != 128);
    a1->f0x4_32 = 8;
    return;
}
