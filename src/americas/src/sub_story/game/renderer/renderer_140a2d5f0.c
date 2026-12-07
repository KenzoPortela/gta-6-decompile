#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/network/network_141df46d0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_140a2d5f0(void)
{
    uint64_t v1, v3, v4, v17, v22, v25, v28, v31;
    uint16_t v2, v24, v27, v30;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v14, *v15, *v16, *v21, *v23, *v26, *v29, *v32;
    int32_t v12;
    uint32_t v13, v18, v19, v20, v33;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint16_u *)&g_1497df888 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint16_u *)&g_1497df898;
        v3 = v1 * 24 + *(uint64_u *)&g_1497df880;
        if (v2 == *(uint16_u *)&g_1497df89a) {
            sub_141df46d0((uint64_t)v2 + 16, v2);
            v4 = *(uint16_u *)&g_1497df898;
        } else {
            v4 = v2;
        }
        v5 = *(ptr_u *)&g_1497df890;
        *(uint16_u *)&g_1497df898 = v4 + 1;
        v6 = v5 + ((uint32_t)(uint16_t)v4 << 6);
        v7 = v6 + 24;
        *(uint16_u *)v7 = 0;
        v8 = v6 + 40;
        *(uint16_u *)v8 = 0;
        v9 = v6 + 56;
        *(uint16_u *)v9 = 0;
        *(uint32_u *)v6 = 0;
        v10 = (void *)(v3 + 4);
        v11 = (void *)sub_144e333d0(*(uint32_u *)v10 * 6, 1, 1, 1);
        *(ptr_u *)(v6 + 8) = v11;
        if (v11 == NULL) {
            *(uint16_u *)&g_1497df898 = *(uint16_u *)&g_1497df898 - 1;
        } else {
            v12 = *(uint32_u *)v10;
            *(uint32_u *)v6 = v12;
            memcpy(v11, (uint64_t)*(uint32_u *)v3 * 6 + *(uint64_u *)&g_14877de98, ((int64_t)v12 << 1) + ((int64_t)v12 << 2));
            v13 = *(uint32_u *)(v3 + 20);
            if (v13 != 0) {
                v14 = v6 + 16;
                v15 = v6 + 32;
                v16 = v6 + 48;
                local_50 = (uint64_t)v14;
                local_58 = (uint64_t)v15;
                local_60 = (uint64_t)v16;
                v17 = 0;
                do {
                    v18 = v13 - (uint32_t)v17;
                    v19 = *(uint32_u *)&g_14a9439a0 / 6;
                    v20 = v18 >= v19 ? v19 : v18;
                    v21 = (void *)sub_144e333d0(v20, 1, 1, 1);
                    v22 = v20 * 6;
                    local_48 = v22;
                    v23 = (void *)sub_144e333d0(v22, 1, 1, 1);
                    if (v21 == NULL || v23 == NULL) goto continue_140a2d800;
                    v24 = *(uint16_u *)v7;
                    if (v24 == *(uint16_u *)(v6 + 26)) {
                        sub_1411a1610(v14, (uint64_t)v24 + 16, v24);
                        v25 = *(uint16_u *)v7;
                    } else {
                        v25 = v24;
                    }
                    v26 = *(ptr_u *)v14;
                    *(uint16_u *)v7 = v25 + 1;
                    *(uint32_u *)(v26 + ((uint64_t)(uint16_t)v25 << 2)) = v20;
                    v27 = *(uint16_u *)v9;
                    if (v27 == *(uint16_u *)(v6 + 58)) {
                        sub_1456e7c60(v16, (uint64_t)v27 + 16, v27);
                        v28 = *(uint16_u *)v9;
                    } else {
                        v28 = v27;
                    }
                    v29 = *(ptr_u *)v16;
                    *(uint16_u *)v9 = v28 + 1;
                    *(ptr_u *)(v29 + ((uint64_t)(uint16_t)v28 << 3)) = v21;
                    memcpy(v21, *(uint32_u *)(v3 + 16) + (uint32_t)v17 + *(uint64_u *)&g_14877deb8, v20);
                    v30 = *(uint16_u *)v8;
                    if (v30 == *(uint16_u *)(v6 + 42)) {
                        sub_14582c260(v15, (uint64_t)v30 + 16, v30);
                        v31 = *(uint16_u *)v8;
                    } else {
                        v31 = v30;
                    }
                    v32 = *(ptr_u *)v15;
                    *(uint16_u *)v8 = v31 + 1;
                    *(ptr_u *)(v32 + ((uint64_t)(uint16_t)v31 << 3)) = v23;
                    memcpy(v23, ((uint64_t)((uint32_t)(v17 * 3) + *(uint32_u *)(v3 + 8)) << 1) + *(uint64_u *)&g_14877dea8, v22);
                continue_140a2d800:
                    v33 = v20 + (uint32_t)v17;
                    v17 = v33;
                } while (v33 < v13);
            }
        }
        v1 = v1 + 1;
        if (v1 >= *(uint16_u *)&g_1497df888) break;
    }
    return;
}
