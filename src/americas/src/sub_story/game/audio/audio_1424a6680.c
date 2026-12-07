#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424a6680.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/audio/audio_145c03c20.h"

void *sub_1424a6680(struct s_145c03c20_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1450f80c0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_145c03c20(a1, v1);
    }
    return v1;
}
