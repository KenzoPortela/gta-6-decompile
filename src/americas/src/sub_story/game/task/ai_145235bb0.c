#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145235bb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81b0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145235bb0(struct s_145235bb0_0 *a1, uint128_t a2)
{
    if ((a1->f0x90_8 & 2) != 0) {
        return;
    }
    sub_145235bd0((void *)a1 + 88, 3, a1, a2); return;
}

void sub_145235bd0(struct s_145235bd0_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    struct s_145235bd0_32 *v1, *v3, *v4, *v6, *v7, *v8;
    void *v2, *v9, *v10, *v12;
    uint64_t v5, v11;

    v1 = (struct s_145235bd0_32 *)a1->f0x0_64;
    for (;;) {
        if (v1 == NULL) break;
        v2 = (void *)v1 + 80;
        sub_140004b40(v2);
        a2 = (uint32_t)a2;
        VCALL(v1, 2)(v1, a2, a3, a4);
        sub_144d9dab0(v2);
        v1 = (struct s_145235bd0_32 *)v1->f0x20_64;
    }
    if ((uint32_t)a2 != 3 && (uint32_t)a2 != 0) {
        return;
    }
    v3 = (struct s_145235bd0_32 *)a1->f0x0_64;
    while (v3 != NULL) {
        sub_140004b40((void *)v3 + 80);
        v4 = (struct s_145235bd0_32 *)a1->f0x0_64;
        v5 = VCALL(v4, 3)(v4);
        v6 = (struct s_145235bd0_32 *)a1->f0x0_64;
        if ((uint8_t)v5 != 0) goto continue_145235cfa;
        sub_144d9dab0((void *)v6 + 80);
        v7 = (struct s_145235bd0_32 *)a1->f0x0_64;
        if (v7 == NULL) break;
        v8 = (struct s_145235bd0_32 *)v7->f0x20_64;
        if (v8 == NULL) {
            return;
        }
        v9 = (void *)v7 + 32;
        do {
            v10 = (void *)v8 + 80;
            sub_140004b40(v10);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   != 0), 0)) {
                v11 = v8->f0x20_64;
                sub_1403a81b0(v8);
                *(uint64_u *)v9 = v11;
            } else {
                sub_144d9dab0(v10);
                v7 = v8;
            }
            v8 = (struct s_145235bd0_32 *)v7->f0x20_64;
            v9 = (void *)v7 + 32;
        } while (v8 != NULL);
        return;
    continue_145235cfa:
        v3 = (struct s_145235bd0_32 *)v6->f0x20_64;
        sub_1403a81b0(v6);
        a1->f0x0_64 = (uint64_t)v3;
    }
    v12 = (void *)a1->f0x8_64;
    if (v12 != NULL) {
        sub_1404c30c0(v12, 144);
    }
    a1->f0x8_64 = 0;
    return;
}
