#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb730.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"

int8_t sub_145edb730(void *a1)
{
    uint64_t r8;
    uint16_t v1, v2, v3, v5, v8, v9, v10;
    uint32_t v4;
    void *v6, *v7;

    v1 = *(uint16_u *)&g_14a9af04a;
    if (v1 != 0xffff) {
        v2 = v1;
    } else {
        v3 = atomic_xchg16((uint64_t)&g_14a9af048, 0xffff);
        v4 = (r8 & 0xffffffffffff0000) | v3;
        v5 = 0xffff;
        if (v3 == 0xffff) {
            return 0;
        }
        v6 = *(ptr_u *)&g_14a9af050;
        for (;;) {
            v2 = v4;
            v7 = v6 + ((uint64_t)(uint16_t)v4 << 1);
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = v5;
            if (v8 != 0xffff) {
                v4 = v8;
                v5 = v2;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14a9af04a = v4;
    }
    *(uint128_u *)a1 = *(uint128_u *)(*(uint64_u *)&g_14a9af038 + v2 * *(uint32_u *)&g_14a9af044);
    v9 = *(uint16_u *)&g_14a9af04a;
    v10 = *(uint16_u *)(*(uint64_u *)&g_14a9af050 + ((uint64_t)v9 << 1));
    sub_1454b5490(&g_14a9af030, v9);
    *(uint16_u *)&g_14a9af04a = v10;
    return 1;
}
