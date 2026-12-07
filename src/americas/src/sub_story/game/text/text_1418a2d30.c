#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_1418a2d30(uint32_t a1)
{
    struct s_1418a2d30_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if (((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                sub_1418a2d80(v4 + v2 * v1->f0x8_32, 1); return;
            }
        }
    }
    return;
}

void sub_1418a2d80(struct s_1418a2d80_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint128_t v2, v7, v11;
    uint32_t v3, v6, v8, v9, v12, v14, v15, v16, v21;
    uint64_t v4, v18, v19;
    void *v5, *v10, *v13, *v20;
    struct s_1418a2d80_32 *v17;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x52_8;
    if (v1 == a2) {
        return;
    }
    v2 = *(uint128_u *)((void *)a1 + 8);
    local_48 = v2;
    sub_145258940(&local_48, &local_68);
    local_58 = v2;
    sub_145258940(&local_58, &local_60);
    v3 = *(uint32_u *)&g_14a922c08;
    if (v3 == 0) {
        a1->f0x52_8 = a2;
        return;
    }
    v4 = local_60;
    v5 = *(ptr_u *)&g_14a922c10;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = (uint32_t)v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) != v4) goto continue_1418a2e3a;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    a1->f0x52_8 = a2;
                    return;
                }
                v17 = *(ptr_u *)(v5 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                if (((a2 ^ 1) | (v17 == NULL)) != 0 || v1 != 0) {
                    a1->f0x52_8 = a2;
                    return;
                }
                if (v17->f0x88_16 == 0) {
                    a1->f0x52_8 = a2;
                    return;
                }
                v18 = local_68;
                v19 = 0;
                for (;;) {
                    v20 = *(ptr_u *)(v17->f0x80_64 + (v19 << 3));
                    VCALL(v20, 2)(v20, v18);
                    v19 = v19 + 1;
                    if (v19 >= v17->f0x88_16) {
                        a1->f0x52_8 = a2;
                        return;
                    }
                }
            continue_1418a2e3a:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    a1->f0x52_8 = a2;
    return;
}
