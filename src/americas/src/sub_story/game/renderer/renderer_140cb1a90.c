#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

void sub_140cb1a90(struct s_145301f30_0 *a1, struct s_140cb1a90_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_145301f30(a1);
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            VCALL(v5, 6)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
