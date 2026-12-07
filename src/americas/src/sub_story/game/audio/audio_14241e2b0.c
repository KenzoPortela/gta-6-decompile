#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241e2b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_14241e2b0(void)
{
    struct s_14591efb0_0 *v1;

    v1 = *(ptr_u *)&g_14758fc30;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14758fc30 = 0;
    sub_14241e2f0(); return;
}

void sub_14241e2f0(void)
{
    struct s_14241e2f0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v12, v13, v15, v16, v18;
    void *v4, *v9;
    uint64_t v6, v10, v14, v17, v19;
    bool v20;

    v1 = *(ptr_u *)&g_149e2ff58;
    if (v1 == NULL) {
        *(uint64_u *)&g_149e2ff58 = 0;
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == 0) | ((~*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b10;
            v8 = v1->f0x8_32;
            v9 = (void *)(v7 * v8 + v6);
            v10 = *(uint64_u *)(v9 + 168);
            if (v10 == 0) {
                v11 = v8;
            } else {
                ((fn_t)v10)(((uint64_t)v9 + 23) & 0xfffffffffffffff0, v8, v4);
                v6 = v1->f0x0_64;
                v11 = v1->f0x8_32;
                v4 = (void *)v1->f0x28_64;
            }
            v12 = ((uint64_t)v9 - v6) / v11;
            v13 = (*(uint32_u *)(v4 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            v14 = v1->f0x20_64;
            v15 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
            v16 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v17 = v15 & 0x1ffff;
            v18 = v15 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v17 << 2)) = ((uint32_t)v14 & 0x1ffff) | v18;
                v19 = atomic_cas64((uint64_t)&v1->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v17) + 0x100000000);
                v20 = v14 == v19;
                if (v14 != v19) {
                    v14 = v20 ? v14 : v19;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v9);
            }
        continue_b10:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v1 = *(ptr_u *)&g_149e2ff58;
        if (v1 == NULL) {
            *(uint64_u *)&g_149e2ff58 = 0;
            return;
        }
    }
    sub_1421b9400(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_149e2ff58 = 0;
    return;
}
