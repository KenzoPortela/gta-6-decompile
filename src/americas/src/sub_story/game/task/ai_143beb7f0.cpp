#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb7f0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_1412e6910.h"

struct s_14000e2a0_40 *class_14633ef50::vf3(struct s_143beb7f0_1 *a2)
{
    uint64_t v1;
    struct s_143beb7f0_16 *v2;

    v1 = a2->f0x8_64 + 176;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xfff7ffff) | (((uint32_t)this->f0x8_8 ^ 1) << 19);
    v2 = (struct s_143beb7f0_16 *)a2->f0x8_64;
    v2->f0xb0_32 = (v2->f0xb0_32 & 0xffefffff) | (((uint32_t)this->f0x9_8 ^ 1) << 20);
    return v2;
}
