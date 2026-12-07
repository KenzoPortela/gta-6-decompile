#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_1412b7e60(struct s_1412b7e60_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            VCALL(v5, 4)(v5, 1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
