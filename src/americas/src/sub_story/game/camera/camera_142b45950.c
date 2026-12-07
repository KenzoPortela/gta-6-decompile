#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b45950.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_142b45950(struct s_142b45950_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        if (v2 >= a1->f0x68_32) goto continue_b5;
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
        if (v3 != NULL) {
            VCALL(v3, 56)(v3);
        }
    continue_b5:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}
