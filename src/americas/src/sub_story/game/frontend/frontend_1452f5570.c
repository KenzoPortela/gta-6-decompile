#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f5570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/audio/audio_14053c4c0.h"
#include "americas/src/sub_story/game/scene/scene_14053c500.h"

void sub_1452f5570(struct s_1452f5570_0 *a1, struct s_1452f5570_1 *a2)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v11, v13, v15;
    struct s_1452f5570_32 *v7;
    bool v16;

    if ((uint8_t)sub_14053c4c0(a2->f0x44_32, a2->f0x48_64) != 0) {
        v1 = a1->f0x2c_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x30_64;
            v3 = v2;
            v4 = (uint64_t)v1 << 3;
            while (*(uint64_u *)v3 != (uint64_t)a2) {
                if (v4 == 8) goto L_b11;
                v3 = v3 + 8;
                v4 = v4 - 8;
            }
            v5 = v1 - 1;
            v6 = v2 + (v5 << 3);
            if (v6 != v3) {
                *(uint64_u *)v3 = *(uint64_u *)v6;
                v5 = a1->f0x2c_32 - 1;
            }
            a1->f0x2c_32 = v5;
            sub_14053c500(a2);
            v7 = *(ptr_u *)&g_14926aa28;
            v8 = ((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32;
            v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v11 = v7->f0x20_64;
            v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            v13 = v10 & 0x1ffff;
            v14 = v10 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
                v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (v7->f0x18_64 != 0) {
                sub_140189080(v7, a2);
            }
        }
    }
L_b11:
    if (a1->f0x2c_32 == 0) {
        a1->f0x48_8 = 0;
    }
    return;
}
