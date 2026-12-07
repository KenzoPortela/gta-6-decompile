#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444f5c60(struct s_1402a6520_1 *a1, struct s_1444f5c60_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v8, v9;
    struct s_1444f5c60_32 *v3;
    struct s_1444f5c60_33 *v4;
    void *v5, *v14, *v15, *v20;
    uint16_t v6;
    struct s_1444f5c60_34 *v7;
    uint32_t v10, v11, v12, v13, v16, v18, v19;
    struct s_1444f5c60_35 *v17;
    struct s_144ef3fe0_0 *v21;
    uint8_t local_28[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f5c60_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444f5c60_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x138_64;
    v6 = v4->f0x140_16;
    if (a3 != 0) {
        if (v6 == 0) {
            return;
        }
        v7 = *(ptr_u *)&g_14ab83d70;
        v8 = (uint32_t)v6 << 2;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(v5 + v9);
            if (v10 == 0x1ffff) goto continue_1444f5d32;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v10 ^ v12) > 0x1ffff) goto continue_1444f5d32;
            v13 = v7->f0x30_32;
            if ((v12 & v13) != v13) goto continue_1444f5d32;
            v14 = (void *)v7->f0x0_64;
            if (v14 == NULL) goto continue_1444f5d32;
            v15 = v14 + v11 * v7->f0x8_32;
            if (*(uint32_u *)(v15 + 200) != a3) goto continue_1444f5d32;
            v16 = *(uint32_u *)(v15 + 348);
            if (v16 == 0x1ffff) {
                return;
            }
            v17 = *(ptr_u *)&g_14abbe2e8;
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                return;
            }
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) {
                return;
            }
            v21 = v20 + v18 * v17->f0x8_32;
            sub_1402a6520(v21, a1, 2); return;
        continue_1444f5d32:
            v9 = v9 + 4;
        } while (v8 != v9);
        return;
    }
    v21 = (struct s_144ef3fe0_0 *)sub_140a09cc0(v5, v6);
    if (v21 == NULL) {
        return;
    }
    sub_1402a6520(v21, a1, 2); return;
}
