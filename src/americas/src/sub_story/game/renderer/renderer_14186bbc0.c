#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186bbc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void *sub_14186bbc0(uint32_t a1)
{
    struct s_14186bbc0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14186bbc0_32 *)sub_144f1f810(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 155);
        v2 = (void *)(v3 == 0 ? v3 : v3 + 8);
    }
    return v2;
}
