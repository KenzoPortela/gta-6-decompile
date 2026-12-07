#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edaf60.h"
#include "americas/src/sub_story/game/task/ai_140fe5830.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"

int8_t sub_145edaf60(void *a1)
{
    uint64_t rdx;
    uint16_t v1, v2, v5, v7, v10, v13, v22;
    uint32_t v3, v11, v14;
    void *v4, *v6, *v12;
    uint64_t v8, v15, v16, v17, v19, v20;
    v256_t v9, v21;
    bool v18;

    v1 = *(uint16_u *)&g_14958752a;
    if (v1 == 0xffff) {
        v2 = atomic_xchg16((uint64_t)&g_149587528, 0xffff);
        v3 = (rdx & 0xffffffffffff0000) | v2;
        if (v2 == 0xffff) {
            return 0;
        }
        v4 = *(ptr_u *)&g_149587530;
        v5 = 0xffff;
        for (;;) {
            v6 = v4 + ((uint64_t)(uint16_t)v3 << 1);
            v7 = *(uint16_u *)v6;
            *(uint16_u *)v6 = v5;
            if (v7 != 0xffff) {
                v5 = v3;
                v3 = v7;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14958752a = v3;
        v8 = *(uint64_u *)&g_149587518 + (uint16_t)v3 * *(uint32_u *)&g_149587524;
        v9 = *(v256_u *)v8;
        *(v256_u *)(a1 + 32) = *(v256_u *)(v8 + 32);
        *(v256_u *)a1 = v9;
        v10 = *(uint16_u *)&g_14958752a;
        v11 = *(uint32_u *)&g_149587524;
        v12 = *(ptr_u *)&g_149587518;
        v13 = *(uint16_u *)(*(uint64_u *)&g_149587530 + ((uint64_t)v10 << 1));
        v14 = v10 * v11;
        v15 = (uint64_t)(uint16_t)(v14 / v11) << 32;
        v16 = *(uint64_u *)&g_149587510;
        for (;;) {
            *(uint16_u *)(v12 + v14) = (uint16_t)(v16 >> 32);
            v17 = atomic_cas64((uint64_t)&g_149587510, v16, (uint32_t)(v16 + 1) | (((v16 & 0xffff000000000000) | v15) + 0x1000000000000));
            v18 = v16 == v17;
            v19 = v18 ? v16 : v17;
            if (v16 == v17) {
                *(uint16_u *)&g_14958752a = v13;
                return 1;
            }
            v16 = v19;
        }
    }
    v20 = *(uint64_u *)&g_149587518 + v1 * *(uint32_u *)&g_149587524;
    v21 = *(v256_u *)v20;
    *(v256_u *)(a1 + 32) = *(v256_u *)(v20 + 32);
    *(v256_u *)a1 = v21;
    v22 = *(uint16_u *)&g_14958752a;
    v13 = *(uint16_u *)(*(uint64_u *)&g_149587530 + ((uint64_t)v22 << 1));
    ((void (*)(FD_ANYARGS))sub_1454b5490)(&g_149587510, v22,   &v19);
    *(uint16_u *)&g_14958752a = v13;
    return 1;
}
