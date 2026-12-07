#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb30.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"

void *class_14651e490__vf11(struct class_14651e490 *self, void *a2)
{
    if (__builtin_expect(!!((self->f0x216_8 & 8) != 0), 0)) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)self + 16);
    return a2;
}
