#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141bb2520(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7, v9;
    struct s_141bb2520_32 *v8, *v10;

    v1 = *(uint32_u *)&g_1498f7848;
    v2 = *(uint32_u *)&g_1498f7850;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_1498f7850 = 0;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_1498f7840;
    v5 = 0;
    v6 = v2;
    do {
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 == NULL) goto continue_b7;
        do {
            v9 = v8->f0x10_64;
            v10 = (struct s_141bb2520_32 *)v8->f0x18_64;
            v8->f0xc_32 = 0;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32);
            v6 = v6 - 1;
            v8 = v10;
        } while (v8 != NULL);
        v4 = *(ptr_u *)&g_1498f7840;
    continue_b7:
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    *(uint32_u *)&g_1498f7850 = 0;
    return (uint64_t)v4;
}
