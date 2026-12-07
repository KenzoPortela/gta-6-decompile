#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d65070.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_141d65070_0 *sub_141d65070(struct s_141d65070_0 *a1, struct s_141d65070_1 *a2, struct s_141d65070_2 *a3, struct s_141d65070_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    a1->f0x4_64 = 0;
    a1->f0xc_32 = 0;
    a1->f0x0_32 = a4->f0x4_32;
    a1->f0x4_32 = a4->f0x0_32;
    v5 = a4->f0x4_32;
    if (v5 != a2->f0x4_32) {
        v6 = v5;
    } else {
        a1->f0x8_32 = a2->f0x0_32;
        v6 = a4->f0x4_32;
    }
    if (v6 == a3->f0x4_32) {
        a1->f0xc_32 = a3->f0x0_32;
    }
    a1->f0x10_32 = v1;
    a1->f0x14_32 = 164;
    a1->f0x18_64 = v2;
    a1->f0x20_64 = v3;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = v4;
    a1->f0x38_8 = a1->f0x38_8 & 0xfe;
    return a1;
}
