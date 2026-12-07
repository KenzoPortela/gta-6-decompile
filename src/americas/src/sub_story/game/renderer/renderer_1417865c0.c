#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

int32_t sub_1417865c0(struct s_1417865c0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7, v8, v9;
    struct s_1417865c0_32 *v2;
    uint64_t v3, v5;
    struct s_1417865c0_33 *v6;
    void *v10, *v11, *v12, *v13;
    uint8_t v14;

    v1 = a1->f0x174_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 376;
        v3 = v1;
        do {
            if (v2->f0x4_8 != 1) goto continue_141786664;
            v4 = v2->f0x8_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0) goto continue_141786664;
                }
            }
            if (a3 != 0) {
                v2->f0x20_32 = a3;
            }
            if (a4 != 0) {
                v2->f0x24_32 = a4;
            }
            v2->f0x1c_8 = 4;
            v2->f0x1d_8 = a2 << 1;
            return v2->f0x0_32;
        continue_141786664:
            v2 = (void *)v2 + 56;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (a2 == 0 || v1 == a1->f0x170_32) {
        return 0;
    }
    sub_140c39690(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 104), a1);
    v9 = a1->f0x174_32;
    a1->f0x174_32 = v9 + 1;
    v10 = (void *)a1 + (uint64_t)v9 * 56;
    v11 = v10 + 376;
    *(uint128_u *)(v10 + 388) = 0;
    v12 = v10 + 408;
    *(uint64_u *)v12 = 0;
    sub_1451e87f0(v10 + 416);
    v13 = v10 + 428;
    v14 = *(uint8_t *)v13;
    *(uint8_t *)(v10 + 380) = 1;
    *(uint32_u *)(v10 + 384) = 0x1ffff;
    if (a3 != 0) {
        *(uint32_u *)v12 = a3;
    }
    if (a4 != 0) {
        *(uint32_u *)(v10 + 412) = a4;
    }
    *(uint16_u *)(v10 + 404) = 516;
    *(uint8_t *)v13 = v14 | 1;
    return sub_142962f00(v11);
}
