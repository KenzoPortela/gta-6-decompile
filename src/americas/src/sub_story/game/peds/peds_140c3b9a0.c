#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9a0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

uint64_t sub_140c3b9a0(struct s_140c3b9a0_0 *a1)
{
    struct s_140c3b9a0_32 *v1, *v2;

    v1 = (struct s_140c3b9a0_32 *)a1->f0x630_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_140c3b9a0_32 *)sub_140e36bb0(v1);
        v2 = (struct s_140c3b9a0_32 *)a1->f0x630_64;
        if (v2 != NULL) {
            v1 = (struct s_140c3b9a0_32 *)VCALL(v2, 0)(v2, 1);
        }
        a1->f0x630_64 = 0;
    }
    return (uint64_t)v1;
}
