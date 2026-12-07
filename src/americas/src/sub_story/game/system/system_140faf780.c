#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140faf780.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_140faf780(struct s_140faf780_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v7, v9, v11, v12, v15, v19;
    uint64_t v3, v4, v5, v13, v14, v18;
    struct s_140faf780_32 *v6;
    uint8_t v8, v10, v16, v20, v21;
    void *v17;

    if (a3 == 0) {
        return NULL;
    }
    if (a4 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = a1->f0x8_64;
    v4 = v2 & a3;
    v5 = v4 << 5;
    v6 = (struct s_140faf780_32 *)(v3 + v5);
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a3) | (v7 == 0)) == 0), 0)) {
        v5 = v3 + 32;
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + v5 - v3) >> 5) & v2;
            v6 = (struct s_140faf780_32 *)(v3 + (v4 << 5));
            v9 = *(uint32_u *)v6;
            v10 = v9 != 0;
            v8 = v10;
            if ((v10 & (v9 != a3)) == 0) break;
        }
    }
    if (v8 == 0) {
        return NULL;
    }
    v11 = v6->f0x10_32;
    if (v11 == 0) {
        return NULL;
    }
    v12 = v11 - 1;
    v13 = v6->f0x18_64;
    v14 = v12 & a4;
    v15 = *(uint32_u *)(v13 + (v14 << 4));
    v16 = v15 != 0;
    if (__builtin_expect(!!(((v15 != a4) & v16) == 1), 0)) {
        v17 = (void *)(v13 + 16);
        for (;;) {
            v14 = (uint32_t)(((v14 << 4) + (uint64_t)v17 - v13) >> 4) & v12;
            v18 = v14 << 4;
            v19 = *(uint32_u *)(v13 + v18);
            v20 = v19 != 0;
            if ((v20 & (v19 != a4)) == 0) {
                v21 = v20;
                break;
            }
        }
    } else {
        v21 = v16;
    }
    if (v21 != 0) {
        return *(ptr_u *)(v13 + (v14 << 4) + 8);
    }
    return NULL;
}
