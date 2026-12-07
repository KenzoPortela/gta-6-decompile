#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef4f20.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ef4f20(uint64_t a1, struct s_142ef4f20_1 *a2)
{
    struct s_142ef5600_0 *v1;
    uint32_t v2, v5, v7, v9;
    uint64_t v3;
    void *v4, *v8;
    struct s_142ef4fc0_0 *v6;

    v1 = (struct s_142ef5600_0 *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        do {
            sub_142ef5600(v1);
            v1 = (void *)v1 + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
        v1 = (struct s_142ef5600_0 *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v4 = (void *)a2->f0x8_64;
    v5 = a2->f0x4_32;
    if (v5 != 0) {
        v6 = v4 + 8;
        v7 = v5;
        do {
            v8 = (void *)v6 - 8;
            if (*(uint32_u *)v8 != 0) {
                *(uint32_u *)v8 = 0;
                sub_142ef4fc0(v6);
                v9 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v9;
                v7 = v9;
            }
            v6 = (void *)v6 + 256;
        } while (v7 != 0);
        v4 = (void *)a2->f0x8_64;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
