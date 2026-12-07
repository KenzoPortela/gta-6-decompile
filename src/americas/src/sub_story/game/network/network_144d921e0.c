#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d921e0.h"

int32_t sub_144d921e0(struct s_144d921e0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6, *v8;

    v1 = a5;
    if (v1 < 1) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = a1->f0x38_32;
    v3 = a1->f0x74_32;
    if (((v3 == 0) | (v2 < 1)) != 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)(a2 + (v5 << 3)) + ((uint64_t)(uint32_t)a3 << 3));
            v7 = 0;
            v8 = (void *)(*(uint64_u *)a4 + v5);
            do {
                v9 = v7 + 1;
                *(uint8_t *)v8 = *(uint8_t *)(v6 + v7);
                v7 = v9;
                v8 = v8 + v2;
            } while (v3 != (uint32_t)v7);
            v5 = v5 + 1;
        } while (v5 != (uint64_t)v2);
        v10 = (uint32_t)(v4 - 1);
        if ((int32_t)v4 > 1) {
            a3 = (uint32_t)a3 + 1;
            a4 = a4 + 8;
            v4 = v10;
        } else {
            break;
        }
    }
    return v10;
}
