#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411625e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1411625e0(struct s_1411625e0_0 *a1)
{
    struct s_1411625e0_32 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1411625e0_33 *v4;
    uint32_t v5, v6, v7, v9, v11;
    uint64_t v8, v10, v12;
    bool v13;

    v1 = (struct s_1411625e0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        a1->f0x28_64 = 0;
        return;
    }
    v2 = (struct s_1450cb0e0_0 *)v1->f0x58_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, (void *)v1 + 88);
    }
    v1->f0x58_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)v1->f0x0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, v1);
    }
    v1->f0x0_64 = 0;
    v4 = *(ptr_u *)&g_14875e730;
    v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, v1);
    }
    a1->f0x28_64 = 0;
    return;
}
