#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145237900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"

void sub_145237900(void)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v12, v20, v22, v24, v28;
    uint32_t v8, v17, v18, v19, v21, v23, v26;
    void *v9;
    struct s_145237900_32 *v11;
    struct s_145237900_34 *v13;
    uint16_t v14;
    struct s_1403aa0f0_0 *v15;
    struct s_145237900_35 *v16;
    bool v25;
    int32_t v27;
    uint8_t local_179;
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    sub_140004b40(&g_1485f9bc8);
    v1 = *(uint8_t *)&g_146c69946;
    *(uint8_t *)&g_146c69946 = 1;
    v2 = (uint64_t)local_169 & 0xfffffffffffffff0;
    local_179 = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = &local_179;
    }
    v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
    *(ptr_u *)&local_169[65] = (void *)sub_1403aa0e0;
    *(ptr_u *)&local_169[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_169[81] = (void *)sub_140004380;
    if (v3 == 0) {
        v4 = (uint64_t)sub_1403aa0e0;
        v5 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v3 = *(uint64_u *)v2;
        v4 = *(uint64_u *)&local_169[65];
        v5 = *(uint64_u *)&local_169[81];
    }
    *(uint64_u *)&local_99[65] = v4;
    *(ptr_u *)&local_99[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_99[81] = v5;
    v6 = (uint64_t)local_101 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(uint64_u *)v6 = *(uint64_u *)v3;
        v4 = *(uint64_u *)&local_99[65];
        v5 = *(uint64_u *)&local_99[81];
    }
    *(uint64_u *)&local_101[65] = v4;
    *(ptr_u *)&local_101[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_101[81] = v5;
    if (v5 != 0) {
        ((fn_t)v5)(v3, v5, v4);
    }
    v7 = *(uint64_u *)&local_169[81];
    if (v7 != 0) {
        ((fn_t)v7)(v2);
    }
    if (*(uint16_u *)&g_1485f9bb8 != 0) {
        v8 = 0;
        v9 = *(ptr_u *)&g_1485f9bb0;
        do {
            v10 = (uint64_t)v8 << 3;
            v11 = *(ptr_u *)(v9 + v10);
            v11->f0x34_32 = v11->f0x34_32 & 0xffffffd3;
            v12 = sub_144e40400(v11->f0xe0_32);
            v9 = *(ptr_u *)&g_1485f9bb0;
            if (v12 != 0) {
                v13 = (struct s_145237900_34 *)sub_144e40400(*(uint32_u *)(*(uint64_u *)(v9 + v10) + 224));
                v9 = *(ptr_u *)&g_1485f9bb0;
                if (v13->f0x2c3_8 != 3) {
                    v14 = *(uint16_u *)&g_1485f9bb8;
                    goto continue_b15;
                }
            }
            v15 = *(ptr_u *)(v9 + v10);
            if (v15 != NULL) {
                sub_1403aa0f0(v15);
                v16 = *(ptr_u *)&g_149974a98;
                v17 = ((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32;
                v18 = ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0x7fe0000) | v17) + 0x20000;
                v19 = (v18 & 0x7fe0000) != 0 ? v18 : (v17 & 0x1ffff) | 0x20000;
                v20 = v16->f0x20_64;
                v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                v22 = v19 & 0x1ffff;
                v23 = v19 & 0x7fe0000;
                for (;;) {
                    *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                    v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v22) + 0x100000000);
                    v25 = v20 == v24;
                    if (v20 != v24) {
                        v20 = v25 ? v20 : v24;
                    } else {
                        break;
                    }
                }
                if (v16->f0x18_64 != 0) {
                    sub_140189080(v16, v15);
                }
            }
            v9 = *(ptr_u *)&g_1485f9bb0;
            v26 = *(uint32_u *)&g_1485f9bb8 - 1;
            *(uint16_u *)&g_1485f9bb8 = v26;
            *(uint64_u *)(v9 + ((uint64_t)(v8 & 0xffff) << 3)) = *(uint64_u *)(v9 + ((uint64_t)(v26 & 0xffff) << 3));
            v8 = v8 - 1;
            v14 = v26;
        continue_b15:
            v27 = v8 + 1;
            v8 = v27;
        } while ((int32_t)v8 < v14);
    }
    ((fn_t)*(uint64_u *)&local_101[65])(v6);
    v28 = *(uint64_u *)&local_101[81];
    if (v28 != 0) {
        ((fn_t)v28)(v6);
    }
    sub_144d9dab0(&g_1485f9bc8);
    return;
}
