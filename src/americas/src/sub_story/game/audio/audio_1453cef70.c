#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cef70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"

void sub_1453cef70(void)
{
    struct s_1453cef70_32 *v1;
    uint32_t v2, v4, v5, v9, v12, v13, v15, v16, v18, v21, v22, v24;
    int32_t v3, v6, v7;
    void *v8, *v10, *v25;
    struct s_1453cef70_33 *v11;
    uint64_t v14, v17, v19, v23, v26;
    bool v20;
    struct s_1453cef70_34 *v27, *v28;
    uint32_t local_48;
    uint32_t local_44;

    sub_140004b40(&g_147591608);
    v1 = *(ptr_u *)&g_149e582d0;
    local_44 = 0;
    local_48 = 0;
    v2 = v1->f0xc_32;
    sub_144fc44c0(&local_44, &local_48, v2);
    v3 = local_48;
    if (v3 <= (int32_t)local_44) {
        v4 = v3;
        v5 = v2;
    } else {
        v6 = v3;
        do {
            v7 = v6 - 1;
            v8 = (void *)v1->f0x0_64;
            v9 = (uint32_t)v7 & 0x1ffff;
            if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
            v10 = v8 + v9 * v1->f0x8_32;
            if (*(uint8_t *)(v10 + 826) != 1) {
                if ((uint8_t)sub_1407ace50(v10) != 0) {
                    sub_1407ad130(v10);
                    sub_1407acf10(v10);
                    v11 = *(ptr_u *)&g_149e582d0;
                    v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
                    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                    v14 = v11->f0x20_64;
                    v15 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
                    v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                    v17 = v15 & 0x1ffff;
                    v18 = v15 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v14 & 0x1ffff) | v18;
                        v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v17) + 0x100000000);
                        v20 = v14 == v19;
                        if (v14 != v19) {
                            v14 = v20 ? v14 : v19;
                        } else {
                            break;
                        }
                    }
                    if (v11->f0x18_64 == 0) goto continue_b4;
                    sub_140189080(v11, v10);
                    goto continue_b4;
                }
            }
            sub_1407abf50(v10);
        continue_b4:
            v6 = v7;
        } while (v6 > (int32_t)local_44);
        v4 = local_48;
        v5 = v1->f0xc_32;
    }
    if (v4 != v5) {
        sub_144d9dab0(&g_147591608); return;
    }
    v21 = *(uint32_u *)&g_14ab7f520;
    v22 = *(uint32_u *)&g_14ab7f528;
    if (((v22 != 0) & (v21 != 0)) != 1) {
        *(uint32_u *)&g_14ab7f528 = 0;
        sub_144d9dab0(&g_147591608); return;
    }
    v23 = 0;
    v24 = v22;
    for (;;) {
        v25 = *(ptr_u *)&g_14ab7f518;
        v26 = v23 << 3;
        v27 = *(ptr_u *)(v25 + v26);
        if (v27 != NULL) {
            do {
                v28 = (struct s_1453cef70_34 *)v27->f0x3d0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 216);
                v24 = v24 - 1;
                v27 = v28;
            } while (v27 != NULL);
            v25 = *(ptr_u *)&g_14ab7f518;
        }
        *(uint64_u *)(v25 + v26) = 0;
        v23 = v23 + 1;
        if (((v23 < v21) & (v24 != 0)) == 0) break;
    }
    *(uint32_u *)&g_14ab7f528 = 0;
    sub_144d9dab0(&g_147591608); return;
}
