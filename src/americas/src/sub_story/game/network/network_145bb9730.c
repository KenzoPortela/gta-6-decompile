#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145bb9730.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/peds/peds_145a75e50.h"

uint64_t sub_145bb9730(struct s_145bb9730_0 *a1, struct s_145bb9730_1 *a2, struct s_145bb9730_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_24;

    v1 = a3->f0x428_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (a2->f0x428_8 != v1) {
        a1->f0x8c_8 = (a1->f0x8c_8 & 0xfd) | (uint8_t)(v2 << 1);
        if (v1 == 0) {
            sub_143e40760(a1);
        }
    }
    v3 = a3->f0x424_32;
    if (a2->f0x424_32 != v3) {
        sub_1403df4b0(&local_24, v3);
        v4 = sub_145a75f30(local_24);
        a1->f0x8c_8 = (a1->f0x8c_8 & 0xf7) | ((uint8_t)v4 << 3);
    }
    return VCALL(a1, 15)(a1);
}
