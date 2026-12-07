#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b892c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17440.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b892c0(struct s_145b892c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_1476d4e1c;
    if (v1 != *(uint32_u *)&g_1476d4e18) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145b89350)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_1476d4e1c;
    }
    v4 = *(ptr_u *)&g_1476d4e20;
    *(uint32_u *)&g_1476d4e1c = v2 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v2 * 112;
        *(uint64_u *)v5 = a1->f0x0_64;
        v6 = a1->f0x60_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, ((uint64_t)a1 + 23) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v5 + 88) = a1->f0x58_64;
        *(uint64_u *)(v5 + 96) = v6;
        *(uint64_u *)(v5 + 104) = a1->f0x68_64;
    }
    return;
}

void sub_145b89350(uint32_t a1)
{
    uint64_t v1, v4, v7, v10, v11, v12;
    uint32_t v2;
    void *v3, *v5, *v6, *v8, *v9;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 112);
    v2 = *(uint32_u *)&g_1476d4e1c;
    v3 = *(ptr_u *)&g_1476d4e20;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 112;
        v5 = v3 + 23;
        v6 = (void *)(v1 + 23);
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b6;
            v9 = v3 + v7;
            *(uint64_u *)v8 = *(uint64_u *)v9;
            v10 = *(uint64_u *)(v9 + 96);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v6 + v7) & 0xfffffffffffffff0, ((uint64_t)v5 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 88) = *(uint64_u *)(v9 + 88);
            *(uint64_u *)(v8 + 96) = v10;
            *(uint64_u *)(v8 + 104) = *(uint64_u *)(v9 + 104);
        continue_b6:
            v7 = v7 + 112;
        } while (v4 != v7);
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v3 + v11 + 104);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 112;
        } while (v4 != v11);
        v3 = *(ptr_u *)&g_1476d4e20;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1476d4e20 = v1;
    *(uint32_u *)&g_1476d4e18 = a1;
    return;
}
