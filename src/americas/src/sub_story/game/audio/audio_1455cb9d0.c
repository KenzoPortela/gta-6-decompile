#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb9d0.h"

int8_t sub_1455cb9d0(void *a1, uint32_t a2)
{
    if (a2 > 14 || !(((uint32_t)0x620f >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    *(uint32_u *)a1 = *(uint32_u *)(g_1465ec8bc + ((uint64_t)a2 << 2));
    return 1;
}
