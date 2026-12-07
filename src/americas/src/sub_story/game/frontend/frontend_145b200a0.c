#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b200a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b200a0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 * 336;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        *(uint32_u *)(v3 + 276) = 0;
        v4 = v3 + 280;
        v5 = *(ptr_u *)v4;
        if (((v5 == NULL) | ((uint64_t)v3 + 288 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 272) = 4;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v3 + 244) = 0;
        v6 = v3 + 248;
        v7 = *(ptr_u *)v6;
        if (((v7 == NULL) | ((uint64_t)v3 + 256 == (uint64_t)v7)) == 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v3 + 240) = 4;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v3 + 212) = 0;
        v8 = v3 + 216;
        v9 = *(ptr_u *)v8;
        if (((v9 == NULL) | ((uint64_t)v3 + 224 == (uint64_t)v9)) == 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v3 + 208) = 4;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(v3 + 180) = 0;
        v10 = v3 + 184;
        v11 = *(ptr_u *)v10;
        if (((v11 == NULL) | ((uint64_t)v3 + 192 == (uint64_t)v11)) == 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(v3 + 176) = 4;
        *(uint64_u *)v10 = 0;
        *(uint32_u *)(v3 + 148) = 0;
        v12 = v3 + 152;
        v13 = *(ptr_u *)v12;
        if (((v13 == NULL) | ((uint64_t)v3 + 160 == (uint64_t)v13)) == 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)(v3 + 144) = 4;
        *(uint64_u *)v12 = 0;
        v2 = v2 + 336;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
