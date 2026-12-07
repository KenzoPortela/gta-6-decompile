#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc760.h"

int8_t sub_141b5dee0(struct s_141b5dee0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;
    uint32_t local_5c;
    uint8_t local_58[20];
    uint8_t local_40[17];

    local_5c = a2;
    if (((a3 != 0) & (a2 != 0)) != 1) {
        return 0;
    }
    if (a1->f0x50_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1423fc760(a2, a1->f0x40_32) == 0) {
        return 0;
    }
    v1 = sub_141d64cf0(*(uint32_u *)(a1->f0x50_64 + 20));
    sub_1401bd1f0(local_58, 0, 0);
    *(uint32_u *)&local_58[16] = 0;
    if ((uint8_t)sub_1423fc7a0(*(uint64_u *)v1, local_58, a2, a3) != 0) {
        sub_1423fc950((void *)a1 + 88, local_40, &local_5c);
        if (*(uint8_t *)&local_40[16] == 1) {
            v2 = *(uint32_u *)&local_40[12];
            v3 = ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + *(uint64_u *)local_40);
            v4 = (void *)(v3 + 24);
            *(uint32_u *)(v3 + 16) = a2;
            if (*(int8_t *)&local_58[15] < 0) {
                *(uint128_u *)v4 = *(uint128_u *)local_58;
            } else {
                sub_1401bd1f0(v4, *(uint64_u *)local_58, *(uint16_u *)&local_58[8]);
            }
            *(uint32_u *)(v3 + 40) = *(uint32_u *)&local_58[16];
        }
        sub_1423fcc80(a2, a1->f0x40_32);
        sub_1403c9020(local_58);
        return 1;
    }
    sub_1403c9020(local_58);
    return 0;
}
