#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b41a50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142ac2610.h"
#include "americas/src/sub_story/game/streaming/streaming_142b41c40.h"

void sub_142b41a50(void *a1)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a1;
    sub_142b41a70(local_28);
    return;
}

void sub_142b41a70(void *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v14, v15, v16, v19, v21, v22, v23, v28, v29;
    void *v2, *v6, *v9, *v13, *v17, *v20;
    uint128_t v7, v18;
    uint64_t v24, v25, v26;
    v256_t v27;
    uint8_t local_60[8];
    uint8_t local_58[32];
    uint8_t local_38[40];

    if (*(uint32_u *)&g_147bdbbb4 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bdbbb0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdbbb8;
    v3 = v1 - 1;
    v4 = 0;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, 0));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 0) goto continue_142b41ad9;
                if ((v11 | (v5 << 4)) == -1) {
                    return;
                }
                sub_140644b10(local_60, 2);
                v12 = *(uint32_u *)&g_147bdbbb0;
                if (v12 == 0) {
                    sub_140644920(local_60);
                    return;
                }
                v13 = *(ptr_u *)&g_147bdbbb8;
                v14 = v12 - 1;
                v15 = 0;
                for (;;) {
                    v16 = v15 & v14;
                    v17 = v13 + (uint64_t)v16 * 400;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, 0));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + (uint64_t)v22 * 24) != 0) goto continue_142b41b76;
                            v23 = (v16 << 4) | v22;
                            if (v23 == -1) {
                                sub_140644920(local_60);
                                return;
                            }
                            v24 = (uint64_t)v13 + (uint64_t)(v23 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24;
                            v25 = (uint64_t)*(uint32_u *)(v24 + 28) - 1;
                            do {
                                if ((int32_t)v25 < 0) {
                                    sub_140644920(local_60);
                                    return;
                                }
                                v26 = *(uint64_u *)(*(uint64_u *)(v24 + 32) + ((uint64_t)((uint32_t)v25 & 0x7fffffff) << 3));
                                v25 = v25 - 1;
                            } while (v26 == 0);
                            v27 = *(v256_u *)a1;
                            *(ptr_u *)local_58 = local_38;
                            *(ptr_u *)&local_58[8] = (void *)sub_142b41c40;
                            *(v256_u *)local_38 = v27;
                            *(uint64_u *)&local_38[32] = v26;
                            *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
                            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                            sub_1402425d0(&g_147bdbb98, local_58);
                            sub_140644920(local_60);
                            return;
                        continue_142b41b76:
                            v28 = (v21 - 1) & v21;
                            v21 = v28;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
                sub_140644920(local_60);
                return;
            continue_142b41ad9:
                v29 = (v10 - 1) & v10;
                v10 = v29;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
