#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14059d8f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"

struct s_14059d8f0_0 *sub_14059d8f0(struct s_14059d8f0_0 *a1)
{
    struct s_14059d8f0_0 *v1;

    if (a1 == NULL) {
        return NULL;
    }
    do {
        v1 = (a1->f0x148_8 & 1) == 0 ? a1 : NULL;
        a1 = (struct s_14059d8f0_0 *)a1->f0x70_64;
    } while (a1 != NULL && v1 == NULL);
    return v1;
}
