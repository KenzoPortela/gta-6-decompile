#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_143c084b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52b80.h"

struct s_144e52aa0_0 *sub_144e52aa0(struct s_144e52aa0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    sub_144e52b50(a1);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4320;
    if (*(uint64_u *)&g_14a924088 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2 == 0;
    }
    if (v3 == 0) {
        a1->f0x28_32 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_144e52b80(a2);
        a1->f0x28_32 = v4;
        if (v4 >= 0) {
            sub_144e52b30(a1, a3, a4, 0, a2);
            *(ptr_u *)v2 = a1;
        }
    }
    return a1;
}

void sub_144e52b30(struct s_144e52b30_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x8_64 = a2;
    a1->f0x10_32 = a3;
    a1->f0x18_32 = 0;
    a1->f0x0_64 = a4;
    a1->f0x20_32 = v1;
    return;
}

struct s_144e52b50_0 *sub_144e52b50(struct s_144e52b50_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0xd_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x20_32 = 0;
    return a1;
}
