#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea4da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140071a10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"

void sub_144ea4da0(struct s_144ea4da0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x18_32, 0xffffffff);
    if (v1 == 1) {
        sub_144ea4db0(a1); return;
    }
    return;
}

void sub_144ea4db0(struct s_144ea4db0_0 *a1)
{
    uint64_t rax;
    uint16_t v1, v2, v4, v5, v8, v10, v12, v18, v19;
    uint32_t v3, v11, v20, v21, v22;
    uint64_t v6, v7, v13, v14, v16, v17;
    bool v9;
    void *v15;

    v2 = a1->f0x14_16;
    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        v3 = v1;
        for (;;) {
            v4 = *(uint16_u *)&g_1499759d6;
            v5 = *(uint16_u *)&g_1499759d2;
            for (;;) {
                v6 = v5;
                v7 = (v6 + 1) % v4;
                v8 = atomic_cas16((uint64_t)&g_1499759d2, v5, (uint16_t)v7);
                v9 = v5 == v8;
                v10 = v9 ? v6 : (uint64_t)v8;
                if (v5 != v10) {
                    v5 = v10;
                } else {
                    break;
                }
            }
            v11 = (uint32_t)v7 != 0 ? (uint32_t)v7 : (uint32_t)v4;
            if (*(uint16_u *)&g_1499759d0 == (uint16_t)v7) {
                __trap("bp");
            }
            v12 = v11 - 1;
            v13 = (uint64_t)(uint16_t)v3 * 168 + a1->f0x0_64;
            v14 = (uint64_t)v12 * 168 + *(uint64_u *)&g_1499759c0;
            if (v13 != v14) {
                v15 = (void *)(v14 + 160);
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    ((fn_t)v16)((v14 + 15) & 0xfffffffffffffff0, v7, v6, 0);
                }
                v17 = *(uint64_u *)(v13 + 152);
                if (v17 != 0) {
                    ((fn_t)v17)((v14 + 15) & 0xfffffffffffffff0, (v13 + 15) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v14 + 144) = *(uint64_u *)(v13 + 144);
                *(uint64_u *)(v14 + 152) = v17;
                *(uint64_u *)v15 = *(uint64_u *)(v13 + 160);
            }
            do {
                v18 = atomic_cas16((uint64_t)&g_1499759d4, v12, (uint16_t)v7);
            } while (v12 != v18);
            v19 = a1->f0x16_16;
            v20 = v3 + 1;
            v21 = (uint16_t)v20 < v19 ? 0 : (uint32_t)v19;
            v22 = v20 - v21;
            if ((uint16_t)v22 == v2) break;
            rax = v21;
            v3 = v22;
        }
    }
    if (v2 != a1->f0x14_16) {
        __trap("bp");
    }
    a1->f0x10_16 = 0;
    a1->f0x12_16 = 0;
    a1->f0x14_16 = 0;
    sub_144ea4f10(a1); return;
}

void sub_144ea4f10(uint64_t a1)
{
    uint64_t v1;

    v1 = atomic_or64((uint64_t)&g_149975a08, (uint64_t)1 << ((uint8_t)(((uint32_t)a1 + 0xb668ac40) >> 5) & 0x3f));
    return;
}
