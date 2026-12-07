#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af2d0.h"

int32_t sub_1455af2d0(struct s_1455af2d0_0 *a1, uint8_t a2)
{
    int32_t v1;

    v1 = a2;
    if (__builtin_expect(!!((int32_t)a1->f0xa90_32 <= v1), 0)) {
        return 0;
    }
    return *(uint32_u *)((void *)a1 + (uint32_t)(v1 << 6) + 2312);
}
