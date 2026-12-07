#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_145267140(void *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v9, v13, v19, v23;
    struct s_145267140_34 *v2;
    uint32_t v3, v4, v8, v12, v14, v15, v18, v22;
    uint64_t v5, v6, v11, v16, v17, v21;
    struct s_145267140_35 *v7;
    void *v10, *v20;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = a3 != 0;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    if (*(uint8_t *)(sub_1452672a0(a1) + 136) == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(sub_1452672a0(a1) + 16);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return NULL;
    }
    v5 = v2->f0x8_64;
    v4 = v3 - 1;
    v6 = v4 & a2;
    v7 = (struct s_145267140_35 *)(v5 + (v6 << 5));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a2) | (v8 == 0)) == 0), 0)) {
        v10 = (void *)(v5 + 32);
        for (;;) {
            v6 = (uint32_t)(((v6 << 5) + (uint64_t)v10 - v5) >> 5) & v4;
            v11 = v6 << 5;
            v7 = (struct s_145267140_35 *)(v5 + v11);
            v12 = *(uint32_u *)v7;
            v13 = v12 != 0;
            if ((v13 & (v12 != a2)) == 0) {
                v9 = v13;
                break;
            }
        }
    }
    if (v9 == 0) {
        return NULL;
    }
    v14 = v7->f0x10_32;
    if (v14 == 0) {
        return NULL;
    }
    v15 = v14 - 1;
    v16 = v7->f0x18_64;
    v17 = v15 & a3;
    v18 = *(uint32_u *)(v16 + (v17 << 4));
    v19 = v18 != 0;
    if (v18 != 0 && v18 != a3) {
        v20 = (void *)(v16 + 16);
        do {
            v17 = (uint32_t)(((v17 << 4) + (uint64_t)v20 - v16) >> 4) & v15;
            v21 = v17 << 4;
            v22 = *(uint32_u *)(v16 + v21);
            v23 = v22 != 0;
        } while ((v23 & (v22 != a3)) != 0);
        v19 = v23;
    }
    if (v19 != 0) {
        return *(ptr_u *)(v16 + (v17 << 4) + 8);
    }
    return NULL;
}

void *sub_1452672a0(void *a1)
{
    return a1 + 288;
}
