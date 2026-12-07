#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_143c24cf0(struct s_143c24cf0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_143c24cf0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c24cf0_32 *)sub_140c51680(local_28);
        if (v3 != NULL) {
            sub_143c24d50(v3->f0x9c_32, a2); return;
        }
    }
    return;
}

void sub_143c24d50(uint32_t a1, float a2)
{
    struct s_143c24d50_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143c24d50_33 *v6;

    v1 = (struct s_143c24d50_32 *)sub_145162130(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x30_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = (struct s_143c24d50_33 *)sub_1407c11b0(v1, *(uint64_u *)(v3 + v5), 0);
                v5 = v5 + 8;
                v6->f0x2c_32 = as_u32(a2);
            } while (v4 != v5);
        }
    }
    return;
}
