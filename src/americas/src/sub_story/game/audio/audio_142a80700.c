#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a80700.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

void *sub_142a80700(struct s_142a22640_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_4;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        local_4 = a2;
        v1 = (void *)sub_142a22640(a1, &local_4);
    }
    return v1;
}
