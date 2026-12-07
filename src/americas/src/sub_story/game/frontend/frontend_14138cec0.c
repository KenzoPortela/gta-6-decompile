#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cec0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d060.h"

uint64_t sub_14138cec0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0 || a3 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14138cf00(a1, a2, a3);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v1 = 0;
        } else {
            v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xcebcfd68)   != 0 ? v2 : 0;
        }
    }
    return v1;
}

void *sub_14138cf00(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14138cf00_34 *v1;
    uint32_t v2, v3, v7, v11, v13, v14, v17, v21;
    uint64_t v4, v5, v10, v15, v16, v20;
    struct s_14138cf00_35 *v6;
    uint8_t v8, v12, v18, v22, v23;
    void *v9, *v19;

    if (a2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    if (*(uint8_t *)(sub_14138d060(a1) + 136) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(sub_14138d060(a1) + 16);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v4 = v1->f0x8_64;
    v3 = v2 - 1;
    v5 = v3 & a2;
    v6 = (struct s_14138cf00_35 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a2) | (v7 == 0)) == 0), 0)) {
        v9 = (void *)(v4 + 32);
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v9 - v4) >> 5) & v3;
            v10 = v5 << 5;
            v6 = (struct s_14138cf00_35 *)(v4 + v10);
            v11 = *(uint32_u *)v6;
            v12 = v11 != 0;
            if (__builtin_expect(!!((v12 & (v11 != a2)) == 0), 1)) {
                v8 = v12;
                break;
            }
        }
    }
    if (v8 == 0) {
        return NULL;
    }
    v13 = v6->f0x10_32;
    if (v13 == 0) {
        return NULL;
    }
    v14 = v13 - 1;
    v15 = v6->f0x18_64;
    v16 = v14 & a3;
    v17 = *(uint32_u *)(v15 + (v16 << 4));
    v18 = v17 != 0;
    if (__builtin_expect(!!(((v17 != a3) & v18) == 1), 0)) {
        v19 = (void *)(v15 + 16);
        for (;;) {
            v16 = (uint32_t)(((v16 << 4) + (uint64_t)v19 - v15) >> 4) & v14;
            v20 = v16 << 4;
            v21 = *(uint32_u *)(v15 + v20);
            v22 = v21 != 0;
            if ((v22 & (v21 != a3)) == 0) {
                v23 = v22;
                break;
            }
        }
    } else {
        v23 = v18;
    }
    if (v23 != 0) {
        return *(ptr_u *)(v15 + (v16 << 4) + 8);
    }
    return NULL;
}
