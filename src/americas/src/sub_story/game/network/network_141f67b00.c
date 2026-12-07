#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67b00.h"
#include "americas/src/sub_story/game/network/network_14011bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

uint64_t sub_141f67b00(struct s_141f67b00_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0xe_16;
        if (v2 <= 11) {
            v3 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1344);
            sub_144fcb2d0(v3, 200, "0x%I64x:0x%x:%u:%u", v1, a1->f0x8_32, a1->f0xc_16, v2);
            return (uint64_t)v3;
        }
    }
    v4 = a1->f0x8_64;
    *(uint32_u *)local_18 = v1;
    *(uint32_u *)&local_18[4] = (uint32_t)(v1 >> 32);
    *(uint32_u *)&local_18[8] = v4;
    *(uint32_u *)&local_18[12] = (uint32_t)(v4 >> 32);
    v3 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1344);
    ((void (*)(FD_ANYARGS))sub_14011bcf0)(local_18, v3, 200, v1 >> 32);
    return (uint64_t)v3;
}
