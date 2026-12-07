#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fec5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457287d0.h"

uint64_t sub_140fec5c0(struct s_140fec5c0_0 *a1, int32_t a2, void *a3, struct s_144e91330_0 *a4)
{
    uint64_t v1, v4, v7;
    void *v2, *v5;
    uint32_t v3, v6;

    if (a4 == NULL) {
        return 0;
    }
    v1 = sub_144e91330(a4);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)((fn_t)*(uint64_u *)(g_146500a90 + ((uint64_t)(uint32_t)a2 << 3)))(a3, v1, a4, a1);
    if (v2 == NULL) {
        return 0;
    }
    a1->f0x10_64 = a1->f0x10_64 | ((uint64_t)0x80000000 << ((uint8_t)a2 & 0x3f));
    v3 = a1->f0x4_32;
    if (v3 != a1->f0x0_32) {
        v4 = v3;
    } else {
        sub_1457287d0(a1, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = a1->f0x4_32;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = v4 + 1;
    a1->f0x4_32 = v6;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    if (a2 < 5) {
        v7 = 0x8000000000000000;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, v6)   == 0) {
        v7 = 0x8000000000000000;
    } else {
        v7 = (uint64_t)((uint32_t)((uint64_t)0x400000 << ((a1->f0x4_8 - 1) & 0x3f)) & 0x7fc00000) | 0x8000000000000000;
    }
    a1->f0x10_64 = a1->f0x10_64 | v7;
    return (uint64_t)v2;
}
