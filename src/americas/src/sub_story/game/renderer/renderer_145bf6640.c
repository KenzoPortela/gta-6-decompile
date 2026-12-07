#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6640.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145bf6640(struct s_145bf6640_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    if (a1->f0x4_32 == 0) {
        a1->f0x0_64 = 1;
        return;
    }
    v1 = (void *)a1 + 8;
    v2 = v1;
    v3 = 0;
    do {
        sub_144fefc30(v2);
        v4 = a1->f0x4_32;
        v3 = v3 + 1;
        v2 = v2 + 4;
    } while (v3 < v4);
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        do {
            sub_144fefc30(v1);
            v1 = v1 + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
    }
    a1->f0x0_64 = 1;
    return;
}
