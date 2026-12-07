#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451c9480.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_1451c9480(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1451c9480_34 *v1;
    uint32_t v2, v3, v8, v11, v13, v14, v18, v21;
    uint64_t v4, v5, v6, v16, v17, v20;
    struct s_1451c9480_35 *v7;
    uint8_t v9, v12, v19, v22, v23;
    void *v10, *v15;

    if (a2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    if (*(uint8_t *)(sub_1451c95b0(a1) + 136) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(sub_1451c95b0(a1) + 16);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v4 = v1->f0x8_64;
    v3 = v2 - 1;
    v5 = v3 & a2;
    v6 = v5 << 5;
    v7 = (struct s_1451c9480_35 *)(v4 + v6);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (v8 != 0 && v8 != a2) {
        v10 = (void *)(v4 + 32);
        do {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v10 - v4) >> 5) & v3;
            v7 = (struct s_1451c9480_35 *)(v4 + (v5 << 5));
            v11 = *(uint32_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
        } while ((v12 & (v11 != a2)) != 0);
    }
    if (v9 == 0) {
        return NULL;
    }
    v13 = v7->f0x10_32;
    if (v13 == 0) {
        return NULL;
    }
    v14 = v13 - 1;
    v15 = (void *)v7->f0x18_64;
    v16 = v14 & a3;
    v17 = v16 << 4;
    v18 = *(uint32_u *)(v15 + v17);
    v19 = v18 != 0;
    if (__builtin_expect(!!(((v18 != a3) & v19) == 1), 0)) {
        for (;;) {
            v16 = (uint32_t)(((v16 << 4) + 16) >> 4) & v14;
            v20 = v16 << 4;
            v21 = *(uint32_u *)(v15 + v20);
            v22 = v21 != 0;
            if (__builtin_expect(!!((v22 & (v21 != a3)) == 0), 1)) {
                v23 = v22;
                break;
            }
        }
    } else {
        v23 = v19;
    }
    if (v23 != 0) {
        return *(ptr_u *)(v15 + (v16 << 4) + 8);
    }
    return NULL;
}

void *sub_1451c95b0(void *a1)
{
    return a1 + 720;
}
