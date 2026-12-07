#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497ddc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"

int32_t sub_14497ddc0(struct s_14497ddc0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v8, v9;
    void *v6, *v7;

    v1 = a5;
    if (v1 < 1) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = a1->f0x4c_32;
    v3 = a1->f0x30_32;
    if (((v3 == 0) | (v2 < 1)) != 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)(a3 + (v5 << 3)) + ((uint64_t)(uint32_t)a4 << 3));
            v7 = (void *)(*(uint64_u *)a2 + v5);
            v8 = 0;
            do {
                *(uint8_t *)(v6 + v8) = *(uint8_t *)v7;
                v8 = v8 + 1;
                v7 = v7 + v2;
            } while (v3 != v8);
            v5 = v5 + 1;
        } while (v5 != (uint64_t)v2);
        v9 = (uint32_t)(v4 - 1);
        if ((int32_t)v4 > 1) {
            a2 = a2 + 8;
            a4 = (uint32_t)a4 + 1;
            v4 = v9;
        } else {
            break;
        }
    }
    return v9;
}
