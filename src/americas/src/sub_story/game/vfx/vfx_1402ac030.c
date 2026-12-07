#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

void sub_1402ac030(struct s_1402ac030_0 *a1)
{
    struct s_1402ac030_32 *v1;
    void *v2, *v6, *v7, *v13;
    uint16_t v3, v10;
    struct s_1402ac030_33 *v4;
    uint32_t v5, v12;
    struct s_1402ac030_35 *v8;
    uint64_t v9, v15;
    struct s_1402ac030_38 *v11;
    struct s_1402ac030_39 *v14;

    if (a1->f0x5a_8 != 4) {
        return;
    }
    if ((uint8_t)sub_140614bc0(a1->f0x0_64) == 0) {
        return;
    }
    v1 = (struct s_1402ac030_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x28_64;
    v3 = *(uint16_u *)v2;
    v4 = (struct s_1402ac030_33 *)sub_145033d30();
    v5 = *(uint32_u *)(v4->f0x8_64 + v3 * v4->f0x14_32 + 56);
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = v6 + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v7 + 8) == (uint16_t)(v5 >> 16)) {
        v8 = *(ptr_u *)v7;
        if (v8 != NULL && v8->f0x156_8 == 1) {
            v9 = sub_1402c4ea0(v8) + 30;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 0x20;
            v1 = (struct s_1402ac030_32 *)a1->f0x0_64;
            v2 = (void *)v1->f0x28_64;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v10 = *(uint16_u *)(v2 + ((uint64_t)(v1->f0x24_32 - 1) << 1));
    v11 = (struct s_1402ac030_38 *)sub_145033d30();
    v12 = *(uint32_u *)(v11->f0x8_64 + v10 * v11->f0x14_32 + 56);
    v13 = v6 + ((uint32_t)(uint16_t)v12 << 4);
    if (*(uint16_u *)(v13 + 8) == (uint16_t)(v12 >> 16)) {
        v14 = *(ptr_u *)v13;
        if (v14 != NULL && v14->f0x156_8 == 1) {
            v15 = sub_1402c4ea0(v14) + 30;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
        }
    }
    return;
}
