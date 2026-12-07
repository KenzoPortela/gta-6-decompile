#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"

void *sub_1400bd420(void *a1, struct s_1400bd450_1 *a2)
{
    uint64_t local_18;

    *(uint32_u *)a1 = 0x1ffff;
    sub_1400bd450(&local_18, a2);
    *(uint64_u *)a1 = local_18;
    return a1;
}

struct s_1400bd450_0 *sub_1400bd450(struct s_1400bd450_0 *a1, struct s_1400bd450_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1400bd450_33 *v3;

    a1->f0x0_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(uint32_u *)(a2->f0x60_64 + 112);
        if (v1 > 6) {
            v2 = 13;
        } else {
            v3 = *(ptr_u *)*(uint64_u *)(g_14652d4c8 + ((uint64_t)v1 << 3));
            v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = v4;
            a1->f0x0_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v2 = v1;
        }
    } else {
        v2 = 13;
    }
    a1->f0x4_32 = v2;
    return a1;
}
