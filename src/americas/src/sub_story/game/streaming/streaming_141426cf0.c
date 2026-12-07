#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_141426cf0(void)
{
    struct s_141426cf0_32 *v1;

    v1 = *(ptr_u *)&g_14a9ec928;
    sub_141426d00(v1->f0x70_64, v1); return;
}

void sub_141426d00(void *a1, void *a2)
{
    void *v1, *v7;
    uint32_t v2, v3, v4, v8;
    uint64_t v5, v6;

    v2 = *(uint32_u *)&g_147bd5690 << 4;
    v1 = *(ptr_u *)&g_147bd5698;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = v3 & 0xf;
    v6 = (uint64_t)(v3 >> 4) * 80 + (v5 << 2);
    if (v6 == (uint64_t)v2 * 5) {
        return;
    }
    v7 = v1 + (v6 + 16);
    do {
        ((fn_t)*(uint64_u *)(a1 + ((int64_t)*(int32_u *)v7 << 3) + 112))(a2, v5, v6);
        if (v3 == v2) {
            v8 = v2;
            goto continue_b12;
        }
        v8 = v3 + 1;
        for (;;) {
            if (v8 >= v2) {
                if (__builtin_expect(!!(v8 == v2), 1)) {
                    v8 = v2;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v8 >> 4) * 80 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b12:
        v6 = (uint64_t)(v8 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)(v8 & 0xf) << 2);
        v5 = (uint64_t)(*(uint32_u *)&g_147bd5690 & 0xfffffff) * 80 + *(uint64_u *)&g_147bd5698;
        v7 = (void *)(v6 + 16);
        v3 = v8;
    } while (v6 != v5);
    return;
}
