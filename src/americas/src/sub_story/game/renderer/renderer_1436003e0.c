#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1436003e0(void *a1, uint32_t a2)
{
    uint64_t v1, v8, v10;
    void *v2, *v4, *v7;
    uint32_t v3, v5, v9;
    uint8_t v6;
    struct s_1436003e0_32 *v11, *v12;

    v1 = a2;
    v2 = a1 + v1 * 24;
    v3 = *(uint32_u *)(v2 + 8);
    v4 = v2 + 16;
    v5 = *(uint32_u *)v4;
    v6 = v3 != 0;
    if (__builtin_expect(!!(((v5 != 0) & v6) != 1), 0)) {
        v7 = (void *)(((v1 * 3) & 0xffffffffffffff00) | v6);
        *(uint32_u *)v4 = 0;
        return (uint64_t)v7;
    }
    v8 = 0;
    v9 = v5;
    do {
        v7 = *(ptr_u *)v2;
        v10 = v8 << 3;
        v11 = *(ptr_u *)(v7 + v10);
        if (v11 == NULL) goto continue_b5;
        do {
            v12 = (struct s_1436003e0_32 *)v11->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            v9 = v9 - 1;
            v11 = v12;
        } while (v11 != NULL);
        v7 = *(ptr_u *)v2;
    continue_b5:
        *(uint64_u *)(v7 + v10) = 0;
        v8 = v8 + 1;
    } while (v8 < v3 && v9 != 0);
    *(uint32_u *)v4 = 0;
    return (uint64_t)v7;
}
