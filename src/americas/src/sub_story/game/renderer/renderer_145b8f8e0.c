#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8fa40.h"

void sub_145b8f8e0(void *a1, struct s_145b8f8e0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v13;
    uint32_t v3, v5, v6, v7;
    struct s_145b8f8e0_32 *v4;
    void *v8;
    struct s_145b8fa40_2 *v9;
    uint16_t v10;
    struct s_145b8fa40_3 *v11;
    uint128_t v12;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_58[24];

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0;
        *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a1 + 24) = 0;
        *(uint64_u *)(a1 + 32) = 0;
        *(uint64_u *)(a1 + 40) = 0x3f800000;
        *(uint128_t *)(a1 + 48) = 0;
    } else {
        v1 = a6;
        v2 = a5;
        v3 = a2->f0xa8_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14ab7f648;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v3 ^ v6) <= 0x1ffff && (v7 = v4->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = v8 + v5 * v4->f0x8_32;
                    v10 = *(uint16_u *)((void *)v9 + 76);
                    if ((uint8_t)sub_1433e2c10(v10) == 0) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_145b8fa40_3 *)sub_144f1b9b0(v10);
                    }
                    v12 = *(uint128_t *)a3;
                    local_68 = v1;
                    local_78 = v2;
                    local_80 = a4;
                    local_70 = 0;
                    v13 = (uint64_t)local_58;
                    goto L_b3;
                }
            }
        }
        v12 = *(uint128_t *)a3;
        local_80 = a4;
        local_68 = v1;
        local_78 = v2;
        local_70 = 0;
        v13 = (uint64_t)local_58;
        v9 = NULL;
        v11 = NULL;
    L_b3:
        *(uint128_t *)v13 = v12;
        sub_145b8fa40(a1, a2, v9, v11, v13, local_80, local_78, local_70, local_68);
    }
    return;
}
