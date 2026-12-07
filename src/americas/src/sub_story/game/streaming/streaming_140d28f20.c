#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28f20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/scene/scene_142139c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a687a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_140d28f20(struct s_140d29000_0 *a1)
{
    struct s_140d28f20_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a1 == NULL) {
        return;
    }
    sub_140d29000(a1);
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_140d29000(struct s_140d29000_0 *a1)
{
    uint32_t v1;
    struct s_140d29000_32 *v2;
    struct s_140d29000_33 *v3;
    uint16_t v4, v6;
    uint64_t v5, v7;

    if (a1->f0xc90_16 != 0xffff) {
        sub_142139c90(a1->f0xc90_32);
        a1->f0xc90_64 = 0x20ffffffff;
    }
    v1 = a1->f0xabc_32;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = (struct s_140d29000_32 *)sub_144e929d0(v1);
        if (v2 != NULL) {
            v3 = (struct s_140d29000_33 *)v2->f0xf8_64;
            if (v3 != NULL) {
                v4 = atomic_add16((uint64_t)&v3->f0x8da_16, 0xffff);
                sub_143774b40(v2, a1);
                if (a1->f0xaa0_64 == 0 || ((uint8_t)a1->f0xca0_32 & 1) != 0) {
                    v5 = v2->f0xf8_64 + 2264;
                    v6 = atomic_add16(v5, 0xffff);
                }
            }
        }
        if (a1->f0xaa0_64 != 0 && ((uint8_t)a1->f0xca0_32 & 1) == 0) {
            sub_1410f65f0((void *)a1 + 2720, (void *)a1 + 2748);
        }
        sub_144a68c20(a1);
    }
    sub_144a687a0(a1);
    sub_14043b750(a1->f0xc38_64, 0);
    sub_14043b750(a1->f0xc40_64, 0);
    a1->f0xb34_32 = 0;
    v7 = a1->f0xb38_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 0);
    }
    a1->f0xb30_32 = 0;
    a1->f0xb38_64 = 0;
    sub_145224170(a1->f0xb20_64); return;
}
