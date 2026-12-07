#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212ad40.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140394f10.h"

void *sub_14212ad40(void *a1, struct s_14212ad40_1 *a2)
{
    struct s_140394f50_0 *v1;

    v1 = (struct s_140394f50_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_140394f50(v1, *(uint8_t *)a1);
}
