#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005af70.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"

int32_t sub_14005af70(void *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v11, v12, v15, v17;
    int32_t v2, v13, v14, v16, v18;
    void *v5, *v10;
    bool v8;

    v1 = *(uint64_u *)&g_149e47720;
    v2 = *(uint32_u *)&g_149e4772c;
    v3 = *(uint64_u *)&g_149e47718;
    if (__builtin_expect(!!((~v3 & 0xffff00000000) != 0), 0)) {
        for (;;) {
            v4 = (uint16_t)(v3 >> 32) * v2;
            v5 = (void *)(v1 + v4);
            v6 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v5 << 32);
            v7 = atomic_cas64((uint64_t)&g_149e47718, v3, v6);
            v8 = v3 == v7;
            v9 = v8 ? v3 : v7;
            if (v3 == v7) break;
            if ((~v9 & 0xffff00000000) == 0) {
                return 0;
            }
            v3 = v9;
        }
        v10 = v5 + 8;
        *(uint16_u *)(v5 + 4) = a3;
        *(uint16_u *)(v5 + 6) = a2;
        v11 = a2;
        v12 = 0x4ff8 / v11;
        v13 = *(uint64_u *)&g_149e47720;
        v14 = (uint32_t)(uint64_t)v10 - v13;
        v15 = v12 - 1;
        if (v12 != 1) {
            v16 = (uint32_t)v1 + a2 - v13 + v4 + 8;
            v17 = 0;
            do {
                *(uint32_u *)v10 = v16;
                v10 = v10 + v11;
                v17 = v17 + 1;
                v16 = v16 + a2;
            } while (v17 < v15);
        }
        *(uint32_u *)v10 = 0xffffffff;
        sub_14005b080(a1, v14, v10);
        v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        v18 = 0;
    }
    return v18;
}

void sub_14005b080(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    v1 = *(uint64_u *)a1;
    for (;;) {
        *(uint32_u *)a3 = v1;
        v2 = atomic_cas64((uint64_t)a1, v1, ((v1 & 0xffffffff00000000) | a2) + 0x100000000);
        v3 = v1 == v2;
        if (v1 != v2) {
            v1 = v3 ? v1 : v2;
        } else {
            break;
        }
    }
    return;
}
