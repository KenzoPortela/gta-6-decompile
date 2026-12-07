#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/audio/audio_140074fa0.h"

uint64_t sub_144edefa0(struct s_144edefa0_0 *a1, uint64_t a2)
{
    if (a2 - 1 >= a1->f0x28_32) {
        return 0;
    }
    return sub_144edefd0(((uint32_t)((uint64_t)*(uint8_t *)(a1->f0x30_64 + a2) * 3) << 3) + a1->f0x0_64);
}

uint64_t sub_144edefd0(struct s_140074fa0_0 *a1)
{
    uint64_t v1;

    for (;;) {
        v1 = sub_144edf000(a1);
        if (v1 != 0) break;
        if ((uint8_t)sub_140074fa0(a1) == 0) {
            v1 = 0;
            break;
        }
    }
    return v1;
}

uint64_t sub_144edf000(struct s_144edf000_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    bool v5;

    v1 = a1->f0x8_64;
    for (;;) {
        if ((uint32_t)v1 == -1) {
            v2 = NULL;
            break;
        }
        v2 = (void *)(*(uint64_u *)(a1->f0x0_64 + 8) + (uint32_t)v1);
        v3 = ((v1 & 0xffffffff00000000) | *(uint32_u *)v2) + 0x100000000;
        v4 = atomic_cas64((uint64_t)&a1->f0x8_64, v1, v3);
        v5 = v1 == v4;
        if (v1 == v4) break;
        v1 = v5 ? v1 : v4;
    }
    return (uint64_t)v2;
}
