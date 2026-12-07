#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435315c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_1426a3bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435315c0(void)
{
    struct s_1435315c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12, v14;
    void *v5, *v7;
    uint64_t v11, v13, v15;
    bool v16;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_1421b9400_0 *v20;

    v1 = *(ptr_u *)&g_14a943ce0;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = v2;
            for (;;) {
                v4 = v3 - 1;
                v5 = (void *)v1->f0x0_64;
                v6 = v4 & 0x1ffff;
                if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
                v7 = v5 + v6 * v1->f0x8_32;
                VCALL(v7, 0)(v7, 0);
                v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
                v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7fe0000) | v8) + 0x20000;
                v10 = (v9 & 0x7fe0000) != 0 ? v9 : (v8 & 0x1ffff) | 0x20000;
                v11 = v1->f0x20_64;
                v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
                v13 = v10 & 0x1ffff;
                v14 = v10 & 0x7fe0000;
                for (;;) {
                    *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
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
            continue_b8:
                if (v3 != 1) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
    }
    sub_1426a3bf0();
    v17 = *(ptr_u *)&g_14a02df88;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = *(ptr_u *)&g_14a943ce0;
    *(uint64_u *)&g_14a02df88 = 0;
    if (v18 != NULL) {
        sub_1421b9400(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = *(ptr_u *)&g_149e407e0;
    *(uint64_u *)&g_14a943ce0 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    v20 = *(ptr_u *)&g_14a943c70;
    *(uint64_u *)&g_149e407e0 = 0;
    if (v20 != NULL) {
        sub_1421b9400(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    *(uint64_u *)&g_14a943c70 = 0;
    return;
}
