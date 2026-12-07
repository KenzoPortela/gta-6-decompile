#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140876f00.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"

void sub_140876f00(void *a1, struct s_140876f00_1 *a2, void *a3)
{
    uint32_t v1;
    uint32_t local_38;
    uint8_t local_28[24];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (a2 == NULL) {
            return;
        }
        v1 = a2->f0x88_32;
    } else {
        VCALL(a1, 13)(a1, local_28, &local_38);
        v1 = local_38;
    }
    *(uint32_u *)a3 = v1;
    return;
}
