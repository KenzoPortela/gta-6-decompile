#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a9660.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"

void sub_1412a9660(struct s_1412a9660_0 *a1, void *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x1c8_64 == 0) {
        VCALL(a2, 1)(a2);
        v1 = (void *)a1->f0x1c8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            VCALL(v1, 2)(v1);
        }
        a1->f0x1c8_64 = (uint64_t)a2;
    }
    return;
}
