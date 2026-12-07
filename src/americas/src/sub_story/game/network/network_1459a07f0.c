#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a07f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459a07f0(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_1403c9020(a1 + 40);
        sub_1459a0830(a1 + 8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104); return;
    }
    return;
}

void sub_1459a0830(struct s_1459a0830_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 104;
        v4 = v1 + 15;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v1 + v5 + 96);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 104;
        } while (v3 != v5);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
