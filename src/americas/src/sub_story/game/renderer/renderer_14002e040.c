#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145223610.h"

uint64_t sub_14002e040(struct s_14002e040_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v4, v6, v7;
    void *v2;
    struct s_14002e040_32 *v5;
    uint32_t v8, v10, v11, v12;
    bool v9, v13;

    v1 = a6;
    v2 = (void *)a8;
    v3 = a7;
    v4 = ((fn_t)a5)(v3);
    v5 = (struct s_14002e040_32 *)sub_145223610(a1, (uint32_t)v4, a3, a4, a2);
    ((fn_t)v1)(v3, (void *)v5 + 32);
    sub_144e2aaa0(v2, v5, 0);
    sub_140004b40(a1);
    v6 = (uint64_t)a2 << 4;
    v7 = a1->f0x12d0_64 + v6 + 8;
    v8 = atomic_cas32(v7, 0, 1);
    v9 = v8 == 0;
    if ((uint32_t)(v9 ? 0 : (uint64_t)v8) == 1) {
        v10 = 8;
        do {
            v11 = 0;
            for (;;) {
                if (v11 >= v10) break;
                v11 = v11 + 1;
            }
            v12 = atomic_cas32(v7, 0, 1);
            v13 = v12 == 0;
            v10 = shl32(v10, (uint8_t)(v10 < 1024));
        } while ((uint32_t)(v13 ? 0 : (uint64_t)v12) == 1);
    }
    v5->f0x10_64 = *(uint64_u *)(a1->f0x12d0_64 + v6);
    *(ptr_u *)(a1->f0x12d0_64 + v6) = v5;
    *(uint32_u *)v7 = 0;
    return sub_144d9dab0(a1);
}
