#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144ab2740(struct s_1402a6520_1 *a1, struct s_144ab2740_1 *a2)
{
    uint64_t v1, v2, v9;
    struct s_144ab2740_32 *v3;
    struct s_144ab2740_33 *v4;
    uint32_t v5, v8, v11, v12;
    struct s_144ef3fe0_0 *v6;
    struct s_144ab2740_34 *v7;
    struct s_144ab2740_35 *v10;
    int32_t v13;
    uint8_t local_50[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab2740_32 *)sub_140d35050(local_50);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144ab2740_33 *)sub_14518cf60(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x24_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = NULL;
    do {
        v7 = (struct s_144ab2740_34 *)sub_144f2e340(v4->f0x28_64, v5);
        if (v7 == NULL) goto continue_b11;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, v5)   != 3) goto continue_b11;
        v8 = v7->f0x64_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v6 = (struct s_144ef3fe0_0 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64);
                goto continue_b11;
            }
        }
        v6 = NULL;
    continue_b11:
        v13 = v5 + 1;
        v5 = v13;
    } while ((int32_t)v5 < (int32_t)v4->f0x24_32);
    if (v6 != NULL) {
        sub_1402a6520(v6, a1, 2); return;
    }
    return;
}
