#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076bdc0.h"

int32_t sub_14076bdc0(void *a1, void *a2, int32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + (int64_t)a3 * 80 + 28);
    *(uint32_u *)a2 = v1;
    return v1;
}
