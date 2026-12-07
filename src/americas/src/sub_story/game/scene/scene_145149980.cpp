#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145149980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14027a040.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/audio/audio_1420558c0.h"
#include "americas/src/sub_story/game/audio/audio_142055960.h"
#include "americas/src/sub_story/game/scene/scene_145149b20.h"

__regs_t sub_145149980(struct s_145149980_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm0;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v10, v20;
    uint8_t v2;
    uint64_t v3, v5, v6, v7, v8, v11, v15, v16, v17, v18, v21;
    struct s_145149980_33 *v4;
    bool v9, v19;
    void *v12, *v13, *v22;
    struct s_145149980_32 *v14;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = a1->f0xa0_32;
    v2 = (uint8_t)a3 == 0 ? ((uint8_t)v1 != 7 ? v1 : (uint32_t)(uint8_t)((a1->f0x52_8 & 2) + 1)) : (uint32_t)(uint8_t)a3;
    if (v2 > 7 || !(((uint32_t)208 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        v3 = *(uint64_u *)(g_148fdce48 + ((uint64_t)v2 << 3));
        if (v3 != (uint64_t)sub_1420558c0) {
            if (v3 != (uint64_t)sub_142055960) {
                __indirect_jump(v3,   v3,   (uint8_t)a2,   a2,   a3,   r9,   r10,   r11);
            }
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec938));
            v5 = v4->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v5 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 != v8) {
                    v5 = v9 ? v5 : v8;
                } else {
                    break;
                }
            }
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((void (*)(FD_ANYARGS))sub_145149b10)(v13, (uint8_t)a2,   &xmm0);
                return __regs(  (uint64_t)v13,   xmm0);
            }
        } else {
            v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = v14->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v15 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v16 = (uint64_t)(uint32_t)v15 << 2;
                v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                v19 = v15 == v18;
                if (v15 != v18) {
                    v15 = v19 ? v15 : v18;
                } else {
                    break;
                }
            }
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 != NULL) {
                v13 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v13);
                }
                ((struct class_14633e180 *)((struct class_14633e180 *)v13))->ctor((uint8_t)a2, (uint64_t)(&xmm0));
                return __regs(  (uint64_t)v13,   xmm0);
            }
        }
        __trap("bp");
    }
    return __regs(  0,   xmm0);
}

void sub_145149b10(struct class_1462e3fe0 *a1, uint32_t a2)
{
    ((struct class_1462e3fe0 *)(a1))->ctor(1, a2); return;
}
