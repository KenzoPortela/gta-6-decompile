#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487e010.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"

uint64_t sub_14487e010(struct s_14487e010_0 *a1)
{
    struct s_14487e010_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v9, v10;
    uint8_t v7;
    void *v8;

    v1 = (struct s_14487e010_32 *)a1->f0x0_64;
    v2 = v1->f0x68_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x8_64;
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = v2 - 1;
    v1 = (struct s_14487e010_32 *)v1->f0x70_64;
    v5 = v4 & (uint32_t)v3;
    v6 = *(uint64_u *)((void *)v1 + v5 * 48);
    if (__builtin_expect(!!(!(((v6 == v3) | (v6 == 0)) != 0)), 0)) {
        v8 = (void *)v1 + 48;
        do {
            v5 = ((uint32_t)((v5 * 48 + (uint64_t)v8 - (uint64_t)v1) >> 4) * 0xaaaaaaab) & v4;
            v9 = v5 * 48;
            v10 = *(uint64_u *)((void *)v1 + v9);
            v7 = v10 != 0;
        } while (v10 != 0 && v10 != v3);
    } else {
        v7 = v6 != 0;
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        return sub_1416e1f00((void *)v1 + v5 * 48 + 12);
    }
    return (uint64_t)v1;
}
