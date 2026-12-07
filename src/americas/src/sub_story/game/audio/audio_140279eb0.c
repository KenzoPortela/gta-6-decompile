#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"

void class_1465f4800__vf21(struct class_1465f4800 *self)
{
    void *v1;
    struct s_140279eb0_32 *v2;

    v1 = (void *)self->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (self->f0x14_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140279eb0_32 *)self->f0x18_64;
    }
    sub_1443a8440(v2->f0x670_64);
    VCALL(v1, 1)(v1, &g_149ae9a80, 512, 2); return;
}
