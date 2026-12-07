#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de0b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be000.h"

void sub_145de0b40(struct s_145de0b40_0 *a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = (v2 << 4) + (uint64_t)v1;
    if ((uint64_t)a2 + 16 != v3) {
        for (;;) {
            v4 = a2 + 16;
            sub_1456be000(a2, *(uint64_u *)v4);
            *(uint64_u *)(a2 + 8) = *(uint64_u *)(a2 + 24);
            if ((uint64_t)a2 + 32 != v3) {
                a2 = v4;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v5;
    sub_14525fba0(v1 + ((uint64_t)v5 << 4));
    return;
}
