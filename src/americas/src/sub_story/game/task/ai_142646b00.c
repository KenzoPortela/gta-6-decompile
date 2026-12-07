#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142646b00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_142646b00(uint64_t a1, struct s_142646b00_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
