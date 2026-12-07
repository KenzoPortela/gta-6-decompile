#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143047e40.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_143047e40(uint32_t a1)
{
    struct s_143047e40_32 *v1;
    int32_t v2, v3;
    void *v4, *v7, *v8;
    uint32_t v5, v6, v9, v13, v14, v15, v17, v19;
    struct s_144d9c190_0 *v10;
    uint64_t v11, v16, v18, v20;
    struct s_143047e40_33 *v12;
    bool v21;
    struct s_14591efb0_0 *v22;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_147f039e0;
    local_44 = a1;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 >= 1) {
            v3 = v2;
            for (;;) {
                v4 = (void *)v1->f0x0_64;
                v5 = v3 - 1;
                v6 = v5 & 0xffffff;
                if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b11;
                v7 = v4 + v6 * v1->f0x8_32;
                sub_1413455a0(v7);
                sub_1413455a0(v7);
                v8 = v7 + 8;
                *(uint64_u *)(v7 + 752) = 4;
                sub_141345600(v8);
                v9 = *(uint32_u *)(v7 + 164);
                if (v9 != 0) {
                    v10 = v7 + 168;
                    v11 = (uint64_t)v9 << 4;
                    do {
                        sub_144d9c180(v10);
                        v10 = (void *)v10 + 16;
                        v11 = v11 - 16;
                    } while (v11 != 0);
                }
                *(uint64_u *)(v7 + 160) = 36;
                *(uint64_u *)v8 = 36;
                v12 = *(ptr_u *)&g_147f039e0;
                v13 = ((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32;
                v14 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
                v15 = (v14 & 0x7f000000) != 0 ? v14 : (v13 & 0xffffff) | 0x1000000;
                v16 = v12->f0x20_64;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v15 & 0xffffff;
                v19 = v15 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0xffffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) | v18) + 0x100000000);
                    v21 = v16 == v20;
                    if (v16 != v20) {
                        v16 = v21 ? v16 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v7);
                }
            continue_b11:
                if (v3 > 1) {
                    v3 = v5;
                } else {
                    break;
                }
            }
        }
    }
    if (a1 == 4) {
        v22 = *(ptr_u *)&g_147f039e0;
        if (v22 != NULL) {
            sub_14591efb0(v22);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
        }
        *(uint64_u *)&g_147f039e0 = 0;
    }
    return;
}
