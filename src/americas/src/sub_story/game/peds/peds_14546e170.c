#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

int32_t sub_14546e170(struct s_14546e170_0 *a1, uint8_t a2)
{
    int32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (*(uint8_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3) + 16) + 24) == a2) {
            v4 = v2 - 1;
            sub_14546e1c0(a1, v2);
            v2 = v4;
            v3 = a1->f0xc_32;
        }
        v5 = (uint32_t)v2 + 1;
        v2 = v5;
    } while (v5 < v3);
    return v3;
}

void sub_14546e1c0(struct s_14546e1c0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v5, *v9, *v10, *v11, *v12, *v13, *v15;
    uint64_t v2, v6, v7, v8, v17;
    int32_t v14, v16;

    v1 = (void *)a1 + 16;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)a1 + v2;
    v4 = v3 + 16;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    *(uint64_u *)v4 = 0;
    v6 = a1->f0xc_32;
    v7 = v6 << 3;
    if ((uint64_t)v3 + 24 != (uint64_t)v1 + v7) {
        v8 = v7 - 8;
        do {
            v9 = (void *)a1 + v2;
            v10 = v9 + 16;
            v11 = *(ptr_u *)v10;
            v12 = v9 + 24;
            v13 = *(ptr_u *)v12;
            if (v11 == v13) goto continue_b6;
            *(uint64_u *)v12 = 0;
            *(ptr_u *)v10 = v13;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                VCALL(v11, 0)(v11, 1);
            }
        continue_b6:
            v2 = v2 + 8;
        } while (v8 != v2);
        v6 = a1->f0xc_32;
    }
    v14 = (uint32_t)v6 - 1;
    a1->f0xc_32 = v14;
    v15 = *(ptr_u *)((void *)a1 + ((uint64_t)v14 << 3) + 16);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        VCALL(v15, 0)(v15, 1);
        v16 = a1->f0xc_32;
    } else {
        v16 = v14;
    }
    a1->f0xc6_64 = 0xffffffffffffffff;
    a1->f0xc0_64 = 0xffffffffffffffff;
    if (v16 != 0) {
        v17 = 0;
        do {
            *(uint8_t *)((void *)a1 + 192 + *(uint8_t *)(*(uint64_u *)(v1 + (v17 << 3)) + 24)) = v17;
            v17 = v17 + 1;
        } while (v16 != v17);
    }
    sub_1451e6b80(a1); return;
}
