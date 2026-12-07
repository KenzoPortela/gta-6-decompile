#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458494d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458494d0(struct s_1458494d0_0 *a1)
{
    struct s_145849530_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145849530_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_145849530(v1);
            v1 = (void *)v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_145849530_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145849530(struct s_145849530_0 *a1)
{
    void *v1;
    struct s_141b1d8f0_0 *v2;
    struct s_141b1d8f0_0 *v3;
    struct s_141b1d8f0_0 *v4;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_141b1d8f0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_141b1d8f0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (struct s_141b1d8f0_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_141b1d8f0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    v4 = (struct s_141b1d8f0_0 *)a1->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    sub_141b1d8f0(v4);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16); return;
}
