#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fa84f0.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"
#include "americas/src/sub_story/game/task/ai_141a23950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fa84f0(struct s_141fa84f0_0 *a1, uint32_t a2)
{
    struct s_141a23760_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;
    uint32_t local_44;

    v1 = (struct s_141a23760_0 *)sub_144d9c140(8, (uint64_t)a2 << 9);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_141a23760_0 *)a1->f0x8_64;
        local_44 = a2;
        v4 = (uint64_t)v2 << 9;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_141a23950(v5, v6);
            }
            v5 = (void *)v5 + 512;
            v6 = (void *)v6 + 512;
            v7 = v7 - 512;
        } while (v7 != 0);
        do {
            sub_141a23760(v3);
            v3 = (void *)v3 + 512;
            v4 = v4 - 512;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
