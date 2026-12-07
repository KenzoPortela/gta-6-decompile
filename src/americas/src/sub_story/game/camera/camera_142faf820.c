#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142faf820.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_142faf820(void *a1, struct s_142faf820_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0x24_32;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = (void *)a2->f0x28_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + (v4 << 3);
        if (*(uint32_u *)v5 == a3) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = *(uint32_u *)(v5 + 4);
    *(uint32_u *)a1 = v1;
    return;
}
