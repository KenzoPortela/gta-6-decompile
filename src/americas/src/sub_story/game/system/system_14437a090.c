#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14437a090.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_14437a090(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v5, v14, v15, v18, v23;
    uint8_t v2, v11, v19, v20;
    uint64_t v3, v4, v6, v7, v8, v12, v16, v17, v22;
    struct s_14437a090_32 *v9;
    void *v10, *v13, *v21;

    v1 = a5;
    v2 = a4 - 1 + (a4 < 3);
    if (a1 == 0) {
        return 0;
    }
    v3 = (uint64_t)a3 << 32;
    v4 = v2 | v3;
    if (v4 == 0) {
        return 0;
    }
    v5 = a1 - 1;
    v6 = ((a3 >> 1) ^ v4) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
    v9 = a2 + v8 * 2080;
    v10 = *(ptr_u *)v9;
    v11 = v10 != NULL;
    if (v10 != NULL && (uint64_t)v10 != v4) {
        v10 = a2 + 2080;
        for (;;) {
            v8 = ((uint32_t)((v8 * 2080 + (uint64_t)v10 - (uint64_t)a2) >> 5) * 0xc0fc0fc1) & v5;
            v12 = v8 * 2080;
            v9 = a2 + v12;
            v13 = *(ptr_u *)v9;
            v11 = v13 != NULL;
            if (v13 == NULL || (uint64_t)v13 == v4) break;
        }
    }
    if (v11 == 0) {
        return 0;
    }
    v14 = v9->f0x10_32;
    if (((v1 == 0) | (v14 == 0)) != 0) {
        return 0;
    }
    v15 = v14 - 1;
    v16 = v9->f0x18_64;
    v17 = v15 & v1;
    v18 = *(uint32_u *)(v16 + (v17 << 4));
    v19 = v18 != 0;
    if (__builtin_expect(!!(((v18 != v1) & v19) != 1), 0)) {
        v20 = v19;
    } else {
        v21 = (void *)(v16 + 16);
        do {
            v17 = (uint32_t)(((v17 << 4) + (uint64_t)v21 - v16) >> 4) & v15;
            v22 = v17 << 4;
            v23 = *(uint32_u *)(v16 + v22);
            v20 = v23 != 0;
        } while (v23 != 0 && v23 != v1);
    }
    if (v20 != 0) {
        return *(uint64_u *)(v16 + (v17 << 4) + 8);
    }
    return 0;
}
