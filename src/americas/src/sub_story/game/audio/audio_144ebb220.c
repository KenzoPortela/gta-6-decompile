#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ebb220.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"

void sub_144ebb220(struct s_144ebb220_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v9, v11, v13;
    struct s_144ebb220_32 *v5;
    uint32_t v6, v7, v8, v10, v12;
    bool v14;

    v1 = a1->f0xa4_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(uint64_u *)(a1->f0x98_64 + v3);
            if (v4 == 0) goto continue_b8;
            v5 = *(ptr_u *)&g_149a631e0;
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            if (v7 > 0xfffdffff) {
                v8 = (v6 & 0x1ffff) | 0x20000;
            } else {
                v8 = v7 + 0x20000;
            }
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v11 = v8 & 0x1ffff;
            v12 = v8 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b8:
            *(uint64_u *)(a1->f0x98_64 + v3) = 0;
            v2 = v2 + 1;
        } while (v2 != (uint32_t)v1);
    }
    if (a1->f0xb8_8 == 0) {
        a1->f0x94_32 = 0;
    }
    a1->f0xa4_32 = 0;
    return;
}
