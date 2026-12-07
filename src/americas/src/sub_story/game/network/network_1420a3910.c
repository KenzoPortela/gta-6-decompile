#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a3910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207b70.h"

void sub_1420a3910(struct s_1420a3910_0 *a1, uint16_t a2)
{
    struct s_1420a3910_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_1420a3910_33 *v4;
    uint32_t v5, v6;
    uint16_t local_c;

    v1 = *(ptr_u *)&g_1499ab190;
    v2 = (uint64_t)a2 << 2;
    if ((~*(uint32_u *)(v1->f0x28_64 + v2) & v1->f0x30_32) != 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_1420a3910_33 *)a1->f0x18_64;
        v5 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(v4->f0x10_64 + 16) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) {
            v6 = *(uint32_u *)((*(uint64_u *)(v3 + v5 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
            *(uint32_u *)(v4->f0x50_64 + v2) = v6;
            if ((uint8_t)sub_145207b70(v6, &local_c) != 0) {
                sub_144e98dd0(a1->f0x18_64 + 56, local_c, 0);
            }
        }
    }
    return;
}
