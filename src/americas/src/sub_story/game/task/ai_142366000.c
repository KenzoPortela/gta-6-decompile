#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142366000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int32_t sub_142366000(struct s_142366000_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 4) {
        v1 = 2;
    } else {
        *(uint32_u *)a2 = a1->f0xa0_32;
        v1 = 0;
    }
    return v1;
}
