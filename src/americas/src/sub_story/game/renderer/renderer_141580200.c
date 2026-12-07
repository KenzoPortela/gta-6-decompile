#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141580200.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/scene/scene_14576e9e0.h"

void sub_141580200(void)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v16, v17;
    void *v3, *v10, *v14;
    uint64_t v7, v8, v9, v13, v15;

    v1 = *(uint32_u *)&g_14a03170c;
    *(uint32_u *)&g_14909999c = 0;
    if (*(uint32_u *)&g_149099998 < v1) {
        sub_14576e9e0(v1);
    }
    v2 = *(uint32_u *)&g_14a031708;
    v3 = *(ptr_u *)&g_14a031710;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 3728 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 3728;
    v8 = (uint64_t)(v5 >> 4) * 3728 + (v5 & 0xf) * 232;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v3 + 8;
    v11 = *(uint32_u *)&g_14909999c;
    v12 = *(uint32_u *)&g_149099998;
    v13 = v8 + 16;
    do {
        if (v11 == v12) {
            ((void (*)(FD_ANYARGS))sub_14576e9e0)((v12 > 1 ? v12 >> 1 : 1) + v12, __noarg);
            v11 = *(uint32_u *)&g_14909999c;
            v12 = *(uint32_u *)&g_149099998;
        }
        v14 = *(ptr_u *)&g_1490999a0;
        v15 = v13 + (uint64_t)v10;
        v16 = v11 + 1;
        *(uint32_u *)&g_14909999c = v16;
        *(uint64_u *)(v14 + ((uint64_t)v11 << 3)) = v15;
        *(uint32_u *)v15 = v11;
        if (v5 == v4) {
            v17 = v4;
            goto continue_b13;
        }
        v17 = v5 + 1;
        for (;;) {
            if (v17 >= v4) {
                if (v17 == v4) {
                    v17 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v17 >> 4) * 3728 + (v17 & 0xf)))) break;
            v17 = v17 + 1;
        }
    continue_b13:
        v13 = (uint64_t)(v17 >> 4) * 3728 + (v17 & 0xf) * 232 + 16;
        v11 = v16;
        v5 = v17;
    } while (v13 != v9);
    return;
}
