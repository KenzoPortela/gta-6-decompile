#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f51b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"

void sub_140f51b10(struct s_140f51b10_0 *a1)
{
    struct s_140f51b10_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v7;
    bool v6;

    if (__builtin_expect(!!((a1->f0x1c_8 & 0x40) != 0 || a1->f0x20_64 == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14a95dee0;
    v2 = a1->f0x10_32;
    v3 = v1->f0x20e58_32;
    v4 = v1->f0x20e5c_32;
    for (;;) {
        if ((uint32_t)v4 == v3) break;
        v5 = atomic_cas32((uint64_t)&v1->f0x20e5c_32, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 == v5) {
            *(uint32_u *)(v1->f0x20e60_64 + ((uint64_t)(uint32_t)v7 << 2)) = v2;
            break;
        }
        v4 = v7;
    }
    a1->f0x1c_8 = a1->f0x1c_8 | 0x40;
    return;
}
