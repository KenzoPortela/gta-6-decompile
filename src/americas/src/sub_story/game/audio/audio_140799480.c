#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140799480.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"

void *sub_140799480(struct s_140799480_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x12fb39d9)   != 0) {
            return (void *)a1->f0x2d0_64;
        }
    }
    return NULL;
}
