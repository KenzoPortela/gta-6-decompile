#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d4720.h"

int32_t sub_1411d4720(void *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    return sub_1411d4750(*(uint64_u *)(a1 + (int64_t)a2 * 1224 + 1160), a3, a4, a5);
}

int32_t sub_1411d4750(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint32_t)XDspActivate(a1, a2, a4, a3)   != 0), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&g_149aea514;
        *(uint32_u *)&g_149aea514 = v2 + 1;
        v1 = v2;
    }
    return v1;
}
