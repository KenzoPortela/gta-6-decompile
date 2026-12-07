#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143188890.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"

void class_1463d2470__vf17(struct class_1463d2470 *self, uint32_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = 144;
    } else {
        if (a2 != 1) {
            return;
        }
        v1 = 152;
    }
    v2 = *(uint64_u *)((uint64_t)self->vt + v1);
    __indirect_jump(v2,   v2,   self,   r8,   r8,   r9,   r10,   r11);
}
