#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8af0.h"

void sub_1451d8af0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)((uint64_t)a1 + 0x1da6f0);
    *(uint64_u *)((uint64_t)a1 + 0x1da6e8) = a2;
    memset(v1, 0, 0x4b90);
    sub_1451d8b30(v1);
    *(uint32_u *)((uint64_t)a1 + 0x1ca060) = 1;
    return;
}

void sub_1451d8b30(struct s_1451d8b30_0 *a1)
{
    memset(a1, 0, 0x4b90);
    a1->f0x4a1c_64 = 0x42c8000041f00000;
    a1->f0x4a34_32 = 0xbf800000;
    a1->f0x49f8_32 = 0x41200000;
    a1->f0x2110_8 = 1;
    a1->f0x4a5c_64 = 0x4000000041200000;
    return;
}
