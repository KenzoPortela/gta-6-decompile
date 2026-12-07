#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbaf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14089b500.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51320.h"

void sub_142cbaf00(struct s_142cbaf00_0 *a1, struct s_140fb5c30_1 *a2)
{
    uint16_t v1, v10;
    struct s_140fb5c30_1 *v2, *v4, *v6, *v7, *v11;
    uint64_t v3, v5, v8, v12;
    void *v9;

    v1 = a1->f0x8_16;
    v2 = (struct s_140fb5c30_1 *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (struct s_140fb5c30_1 *)sub_144d9c140(8, (v5 + 128) * 9);
        if (v1 != 0) {
            v6 = v4;
            v7 = v2;
            v8 = v5 + ((uint64_t)v1 << 6);
            do {
                if (v6 != NULL) {
                    sub_142cbb0c0(v6, v7);
                }
                v6 = (void *)v6 + 72;
                v7 = (void *)v7 + 72;
                v8 = v8 - 72;
            } while (v8 != 0);
        }
        v9 = (void *)v4 + (uint64_t)v1 * 72;
        if (v4 != NULL) {
            sub_14089b500(v9);
        }
        sub_14089b500(v9 + 72);
        sub_14089b500(v9 + 144);
        sub_14089b500(v9 + 216);
        sub_14089b500(v9 + 288);
        sub_14089b500(v9 + 360);
        sub_14089b500(v9 + 432);
        sub_14089b500(v9 + 504);
        sub_14089b500(v9 + 576);
        sub_14089b500(v9 + 648);
        sub_14089b500(v9 + 720);
        sub_14089b500(v9 + 792);
        sub_14089b500(v9 + 864);
        sub_14089b500(v9 + 936);
        sub_14089b500(v9 + 1008);
        sub_14089b500(v9 + 1080);
        v10 = a1->f0xa_16;
        if (v10 != 0) {
            v11 = v2;
            v12 = (uint64_t)((uint32_t)v10 << 3) * 9;
            do {
                sub_145a51320(v11);
                v11 = (void *)v11 + 72;
                v12 = v12 - 72;
            } while (v12 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v1 + 16;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    sub_140fb5c30((void *)v4 + (uint64_t)(uint16_t)v3 * 72, a2); return;
}

void sub_142cbb0c0(struct s_142cbb0c0_0 *a1, struct s_140fb5c30_1 *a2)
{
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_8 = 0;
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    sub_140fb5c30(a1, a2); return;
}
