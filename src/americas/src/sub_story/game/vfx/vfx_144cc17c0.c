#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144cc17c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ae40.h"
#include "americas/src/sub_story/game/script/script_144cb37a0.h"

void *sub_144cc17c0(void *a1)
{
    uint32_t v1, v13, v14;
    uint64_t v2, v4, v5, v6, v8;
    void *v3, *v10;
    struct s_144cc17c0_32 *v7, *v9;
    struct s_144cc17c0_33 *v11;
    struct s_144cc17c0_34 *v12;

    v1 = *(uint32_u *)&g_14abbd2ec;
    v2 = ((uint64_t)a1 + 0xfffffffeb5442d10) & 0x1fffffffe0;
    v3 = (void *)&g_14abbd2f0 + v2;
    v4 = (uint64_t)v1 << 5;
    v5 = (uint64_t)(v1 - 1) << 5;
    sub_1414e6bc0((void *)&g_14abbd2f0 + v4, (void *)&g_14abbd2f0 + v5);
    v6 = v5 + (uint64_t)g_14abbd300;
    *(uint64_u *)(g_14abbd300 + v4) = *(uint64_u *)v6;
    *(uint64_u *)v6 = 0;
    *(uint16_u *)(g_14abbd30c + v4) = *(uint16_u *)(g_14abbd30c + v5);
    *(uint32_u *)(g_14abbd308 + v4) = *(uint32_u *)(g_14abbd308 + v5);
    v7 = (void *)&g_14abbd2d0 + v4;
    if (v7 == v3) {
        *(uint32_u *)&g_14abbd2ec = *(uint32_u *)&g_14abbd2ec + 1;
        return v3;
    }
    v8 = v2 - v4 + 32;
    do {
        v9 = (void *)v7 - 32;
        sub_141c9ae40(v7, v9);
        v10 = (void *)v7 - 16;
        v11 = (struct s_144cc17c0_33 *)v7->f0x10_64;
        v7->f0x10_64 = *(uint64_u *)v10;
        *(uint64_u *)v10 = 0;
        if (v11 == NULL) goto continue_b6;
        v12 = (struct s_144cc17c0_34 *)v11->f0x18_64;
        v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
        if (v12 == NULL) goto continue_b6;
        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v12, 0)(v12, 1);
        }
    continue_b6:
        v7->f0x1c_16 = *(uint16_u *)((void *)v7 - 4);
        v7->f0x18_32 = *(uint32_u *)((void *)v7 - 8);
        v7 = v9;
        v8 = v8 + 32;
    } while (v8 != 0);
    *(uint32_u *)&g_14abbd2ec = *(uint32_u *)&g_14abbd2ec + 1;
    return v3;
}
