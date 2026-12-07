#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142596850.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

int32_t sub_142596850(struct s_142596850_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v6;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_38;
    uint8_t local_34[12];

    sub_1400e8f70(local_34, 0);
    v1 = a1->f0x8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_1400e8c30(local_34);
        return v2;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        local_38 = v6;
        if ((uint8_t)sub_144e51f40(v6) == 0) goto continue_b4;
        if ((uint8_t)sub_144da2360(&local_38) == 0) {
            v2 = 0;
            sub_1400e8c30(local_34);
            return v2;
        }
    continue_b4:
        v5 = v5 + 4;
    } while (v4 != v5);
    sub_1400e8c30(local_34);
    return v2;
}
