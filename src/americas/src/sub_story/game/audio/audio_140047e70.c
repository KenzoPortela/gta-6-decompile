#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140047e70.h"

void sub_140047e70(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v6, *v9, *v12;
    uint64_t v2, v5, v8, v10, v11;
    uint32_t v7;
    bool v13;

    v1 = (void *)a5;
    v2 = a2;
    v3 = a1 + v2 * 12;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v4 = a1;
    } else {
        v4 = a1;
        do {
            v5 = v2 >> 1;
            v6 = v4 + ((v5 + (v2 & 0xfffffffffffffffe)) << 2);
            v7 = *(uint32_u *)(v6 + 4);
            v2 = v7 >= a3 ? v5 : ~v5 + v2;
            v4 = (void *)(v7 < a3 ? (uint64_t)v6 + 12 : (uint64_t)v4);
        } while ((int64_t)v2 > 0);
    }
    v8 = (uint64_t)v3 - (uint64_t)v4;
    if ((int64_t)v8 < 1) {
        v9 = v4;
    } else {
        v10 = (v8 >> 2) * 0xaaaaaaaaaaaaaaab;
        v9 = v4;
        do {
            v11 = v10 >> 1;
            v12 = v9 + ((v11 + (v10 & 0xfffffffffffffffe)) << 2);
            v13 = *(uint32_u *)(v12 + 4) > a3;
            v10 = v13 ? v11 : ~v11 + v10;
            v9 = (void *)(v13 ? (uint64_t)v9 : (uint64_t)v12 + 12);
        } while ((int64_t)v10 > 0);
    }
    *(uint32_u *)a4 = (uint32_t)(((uint64_t)v4 - (uint64_t)a1) >> 2) * 0xaaaaaaab;
    *(uint32_u *)v1 = (uint32_t)(((uint64_t)v9 - (uint64_t)a1) >> 2) * 0xaaaaaaab;
    return;
}
