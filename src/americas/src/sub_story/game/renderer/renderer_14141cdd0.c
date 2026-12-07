#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14141cdd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d1b90 *sub_14141cdd0(struct class_1465d1b90 *a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_14141cdd0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    a1->vt = (void *)&g_1465d1b90;
    v1 = a1->f0x10_64;
    a1->f0xc_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    if (a2 == 0) {
        return a1;
    }
    v2 = *(ptr_u *)&g_149a9e888;
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, a1);
    }
    return a1;
}
