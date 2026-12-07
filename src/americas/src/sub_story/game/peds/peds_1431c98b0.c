#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c98b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145ed5f50.h"

void sub_1431c98b0(uint32_t a1)
{
    struct s_1431c98b0_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v13, v14, v16, v18;
    void *v5, *v7, *v8, *v10;
    struct s_1452e2b10_0 *v9;
    struct s_1450cb0e0_0 *v11;
    uint64_t v15, v17, v19;
    bool v20;
    struct s_14591efb0_0 *v21;

    if (a1 != 8) {
        return;
    }
    sub_144ee7210();
    v1 = *(ptr_u *)&g_14800a290;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b13;
            v7 = v5 + v6 * v1->f0x8_32;
            v8 = v7 + 3920;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                sub_1452e2b10(v9, *(uint16_u *)(v7 + 3912));
            }
            *(uint64_u *)v8 = 0;
            v10 = v7 + 3904;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v10);
            }
            *(uint64_u *)v10 = 0;
            v12 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v13 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
            v14 = (v13 & 0x7f000000) != 0 ? v13 : (v12 & 0xffffff) | 0x1000000;
            v15 = v1->f0x20_64;
            v16 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v17 = v14 & 0xffffff;
            v18 = v14 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0xffffff) | v18;
                v19 = atomic_cas64((uint64_t)&v1->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
                v20 = v15 == v19;
                if (v15 != v19) {
                    v15 = v20 ? v15 : v19;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b13:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = *(ptr_u *)&g_14800a290;
        if (v1 == NULL) goto L_b16;
    }
    sub_14591efb0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
L_b16:
    v21 = *(ptr_u *)&g_14800a298;
    *(uint64_u *)&g_14800a290 = 0;
    if (v21 != NULL) {
        sub_14591efb0(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    *(uint64_u *)&g_14800a298 = 0;
    sub_145ed5f50(); return;
}
