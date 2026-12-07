#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141922280.h"
#include "americas/src/sub_story/game/peds/peds_1419220e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141922280(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_141922280_32 *v8, *v9;

    v1 = *(uint32_u *)&g_14a9d61d0;
    v2 = *(uint32_u *)&g_14a9d61d8;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_14a9d61d8 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = *(ptr_u *)&g_14a9d61c8;
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_141922280_32 *)v8->f0xd0_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 224);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = *(ptr_u *)&g_14a9d61c8;
    continue_b5:
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    *(uint32_u *)&g_14a9d61d8 = 0;
    return (uint64_t)v4;
}
