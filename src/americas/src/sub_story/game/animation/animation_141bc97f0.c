#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc97f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_140fd6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7f00.h"

void sub_141bc97f0(uint32_t a1)
{
    struct s_141bc97f0_32 *v1;

    v1 = (struct s_141bc97f0_32 *)sub_140fd6200(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x14_32 != 0) {
        v1->f0x14_32 = 0;
        sub_1415a7f00(v1->f0x8_64 & 0xfffffffffffffff0, (void *)v1 + 16); return;
    }
    return;
}
