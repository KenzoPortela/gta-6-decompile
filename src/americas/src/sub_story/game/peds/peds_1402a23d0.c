#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

void *sub_1402a23d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v13, v14;
    void *v3, *v5, *v10, *v15;
    struct s_1402a23d0_32 *v8;
    uint16_t v9;
    uint64_t v11, v12;
    bool v16;
    int32_t v17, v18;

    if (a1 == 0) {
        return NULL;
    }
    if (((a1 == 0x540bb62) | (a2 == 0)) != 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abbdfa8 + ((uint64_t)(a2 % *(uint32_u *)&g_14abbdfb0) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14abbdf98;
        v4 = v1;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == a2) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b9;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(v5 + 4);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14abbdf24 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b9:
    if ((uint8_t)sub_1423d5eb0(v2) == 0) {
        return NULL;
    }
    v8 = *(ptr_u *)sub_144fb5500(&g_14abbdf18, v2);
    for (;;) {
        if (v8 == NULL) break;
        v9 = v8->f0x28_16;
        if (v9 == 0) goto continue_1402a24b3;
        v10 = (void *)v8->f0x20_64;
        v11 = (uint32_t)v9 - 1;
        v12 = 0;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v10 + ((uint64_t)v13 << 2));
            if (v14 == a1) {
                v15 = *(ptr_u *)(v8->f0x30_64 + ((uint64_t)v13 << 3));
                if (v15 != NULL) {
                    return v15;
                }
                return NULL;
            }
            v16 = v14 < a1;
            v17 = v16 ? (uint32_t)v11 : v13 - 1;
            v18 = v16 ? v13 + 1 : (uint32_t)v12;
            v11 = (uint32_t)v17;
            v12 = (uint32_t)v18;
        } while (v18 <= v17);
    continue_1402a24b3:
        v8 = (struct s_1402a23d0_32 *)v8->f0x10_64;
    }
    return NULL;
}
