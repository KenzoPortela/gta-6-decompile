#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"

void sub_1403e1500(uint32_t a1, uint32_t a2)
{
    struct s_1403e1500_32 *v1;
    void *v2;
    uint32_t v3, v4;

    if (a1 != -1) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_149ae9950 + ((uint64_t)a1 << 3));
        v2 = (void *)v1 + (int64_t)(int32_t)v1->f0xc8_32 * 40;
        *(uint32_u *)(*(uint64_u *)v2 + 44) = a2;
        v3 = v1->f0xcc_32;
        v1->f0xcc_32 = v3 + 1;
        *(uint32_u *)(*(uint64_u *)v2 + 48) = v3;
        mfence();
        *(uint8_t *)(*(uint64_u *)v2 + 40) = 1;
        v4 = v1->f0xc8_32;
        v1->f0xc8_32 = v4 + (uint64_t)-((uint32_t)(v4 + (uint64_t)((v4 + 1) >> 31) + 1) & 0xfffffffe) + 1;
    }
    return;
}
