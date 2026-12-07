#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f33730.h"

void sub_145f33730(void *a1)
{
    void *v1;

    v1 = a1 + 272;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)v1 = 0;
    }
    return;
}
