#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143096ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

void *sub_143096ca0(struct s_143096ca0_0 *a1)
{
    void *v1, *v2;

    memset(a1, 0, (int64_t)(int32_t)a1->f0x10_32 << 2);
    v1 = (void *)a1 + 20;
    memset(v1, 0, (int64_t)(int32_t)a1->f0x24_32 << 2);
    memset((void *)a1 + 40, 0, (int64_t)(int32_t)a1->f0x38_32 << 2);
    v2 = (void *)memset((void *)a1 + 60, 0, (int64_t)(int32_t)a1->f0x4c_32 << 2);
    a1->f0x50_16 = 1;
    *(uint64_u *)a1 = 0x401000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x40b8a3d740a00000;
    *(uint64_u *)v1 = 0x402ccccd3fbd70a4;
    *(uint64_u *)(v1 + 8) = 0x40b8f5c340a1999a;
    a1->f0x52_8 = 0;
    return v2;
}
