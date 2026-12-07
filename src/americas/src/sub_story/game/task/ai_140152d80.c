#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140152d80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140152d80(struct s_140152d80_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint16_t v2;
    struct s_140152d80_32 *v4;
    struct s_140152d80_33 *v5;
    uint32_t v6, v7, v8, v10, v11;
    uint64_t v9, v12;
    bool v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = v1 + ((uint64_t)v2 << 3);
        do {
            v4 = *(ptr_u *)v1;
            if ((v4->f0x1c_8 & 2) != 0) {
                sub_140152eb0(v4, (a2 & 0xffffffffffffff00) | 1);
            }
            v5 = *(ptr_u *)&g_149e8e208;
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7fe0000) | v6) + 0x20000;
            v8 = (v7 & 0x7fe0000) != 0 ? v7 : (v6 & 0x1ffff) | 0x20000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            a2 = v8 & 0x1ffff;
            v11 = v8 & 0x7fe0000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (a2 << 2)) = ((uint32_t)v9 & 0x1ffff) | v11;
                v12 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | a2) + 0x100000000);
                v13 = v9 == v12;
                if (v9 != v12) {
                    v9 = v13 ? v9 : v12;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
                a2 = __clobbered_rdx;
            }
            v1 = v1 + 8;
        } while (v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}
