#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a5c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"

void *sub_14461a5c0(void *a1, struct s_14461a5c0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v10;
    uint32_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;

    v1 = (void *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)a2->f0x10_64;
    v4 = (void *)a2->f0x18_64;
    v5 = *(uint32_u *)(a1 + 12);
    v6 = *(uint32_u *)v1;
    if (v5 >= v6) {
        v7 = v6;
    } else {
        *(uint32_u *)v1 = v5;
        *(ptr_u *)v2 = a1;
        v7 = v5;
    }
    v8 = *(uint32_u *)v3;
    if (__builtin_expect(!!(*(uint32_u *)a1 != v8 || *(uint32_u *)(a1 + 4) != *(uint32_u *)v4), 1)) {
        v9 = *(uint32_u *)(a1 + 28);
        v10 = a1 + 16;
        if (v9 >= v7) {
            v11 = v8;
        } else {
            *(uint32_u *)v1 = v9;
            *(ptr_u *)v2 = v10;
            v11 = *(uint32_u *)v3;
            v7 = v9;
        }
        if (*(uint32_u *)v10 == v11 && *(uint32_u *)(a1 + 20) == *(uint32_u *)v4) {
            return v10;
        }
        v12 = *(uint32_u *)(a1 + 44);
        v10 = a1 + 32;
        if (v12 < v7) {
            *(uint32_u *)v1 = v12;
            *(ptr_u *)v2 = v10;
            v11 = *(uint32_u *)v3;
            v7 = v12;
        }
        if (*(uint32_u *)v10 == v11 && *(uint32_u *)(a1 + 36) == *(uint32_u *)v4) {
            return v10;
        }
        v13 = *(uint32_u *)(a1 + 60);
        v10 = a1 + 48;
        if (v13 < v7) {
            *(uint32_u *)v1 = v13;
            *(ptr_u *)v2 = v10;
            v11 = *(uint32_u *)v3;
            v7 = v13;
        }
        if (*(uint32_u *)v10 == v11 && *(uint32_u *)(a1 + 52) == *(uint32_u *)v4) {
            return v10;
        }
        v14 = *(uint32_u *)(a1 + 76);
        v10 = a1 + 64;
        if (v14 < v7) {
            *(uint32_u *)v1 = v14;
            *(ptr_u *)v2 = v10;
            v11 = *(uint32_u *)v3;
            v7 = v14;
        }
        if (*(uint32_u *)v10 == v11 && *(uint32_u *)(a1 + 68) == *(uint32_u *)v4) {
            return v10;
        }
        v15 = *(uint32_u *)(a1 + 92);
        v10 = a1 + 80;
        if (v15 < v7) {
            *(uint32_u *)v1 = v15;
            *(ptr_u *)v2 = v10;
            v11 = *(uint32_u *)v3;
            v7 = v15;
        }
        if (*(uint32_u *)v10 == v11 && *(uint32_u *)(a1 + 84) == *(uint32_u *)v4) {
            return v10;
        }
        v16 = *(uint32_u *)(a1 + 108);
        v10 = a1 + 96;
        if (v16 < v7) {
            *(uint32_u *)v1 = v16;
            *(ptr_u *)v2 = v10;
            v11 = *(uint32_u *)v3;
            v7 = v16;
        }
        if (*(uint32_u *)v10 == v11 && *(uint32_u *)(a1 + 100) == *(uint32_u *)v4) {
            return v10;
        }
        v17 = *(uint32_u *)(a1 + 124);
        v10 = a1 + 112;
        if (v17 < v7) {
            *(uint32_u *)v1 = v17;
            *(ptr_u *)v2 = v10;
            v11 = *(uint32_u *)v3;
        }
        if (*(uint32_u *)v10 != v11 || *(uint32_u *)(a1 + 116) != *(uint32_u *)v4) {
            v10 = NULL;
        }
    } else {
        v10 = a1;
    }
    return v10;
}
