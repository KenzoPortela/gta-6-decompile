#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142762ab0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_141013030.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142762ab0(void)
{
    sub_142762ac0(); return;
}

void sub_142762ac0(void)
{
    struct s_142762ac0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12, v14;
    void *v5, *v7;
    uint64_t v11, v13, v15, v17;
    bool v16;

    v1 = *(ptr_u *)&g_1492d7d90;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = v5 + v6 * v1->f0x8_32;
            sub_141013030(v7);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v10 & 0xffffff;
            v14 = v10 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    v17 = *(uint64_u *)&g_14788f8b0;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_14788f8b0 = 0;
    *(uint32_u *)&g_14788f8b8 = 0;
    sub_141099120();
    sub_141099b40(); return;
}
