#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143740050.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

int8_t class_1465edee0::vf4(struct s_14373fa00_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_168[48];
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[6];

    if (a2->f0x60_64 == 0) {
        return 0;
    }
    local_138 = 0;
    sub_140bbff60(local_130);
    *(uint16_u *)&local_130[4] = 255;
    *(uint8_t *)&local_130[1] = 1;
    *(uint64_u *)&local_130[8] = 0;
    sub_140bbff60(local_120);
    *(uint16_u *)&local_120[4] = 255;
    *(uint8_t *)&local_120[1] = 1;
    *(uint64_u *)&local_120[8] = 0;
    sub_140bbff60(local_110);
    *(uint16_u *)&local_110[4] = 255;
    *(uint8_t *)&local_110[1] = 1;
    *(uint64_u *)&local_110[8] = 0;
    sub_140bbff60(local_100);
    *(uint16_u *)&local_100[4] = 255;
    *(uint8_t *)&local_100[1] = 1;
    *(uint64_u *)&local_100[8] = 0;
    sub_140bbff60(local_f0);
    *(uint16_u *)&local_f0[4] = 255;
    *(uint8_t *)&local_f0[1] = 1;
    *(uint64_u *)&local_f0[8] = 0;
    sub_140bbff60(local_e0);
    *(uint16_u *)&local_e0[4] = 255;
    *(uint8_t *)&local_e0[1] = 1;
    *(uint64_u *)&local_e0[8] = 0;
    sub_140bbff60(local_d0);
    *(uint16_u *)&local_d0[4] = 255;
    *(uint8_t *)&local_d0[1] = 1;
    *(uint64_u *)&local_d0[8] = 0;
    sub_140bbff60(local_c0);
    *(uint16_u *)&local_c0[4] = 255;
    *(uint8_t *)&local_c0[1] = 1;
    *(uint64_u *)&local_c0[8] = 0;
    sub_140bbff60(local_b0);
    *(uint16_u *)&local_b0[4] = 255;
    *(uint8_t *)&local_b0[1] = 1;
    *(uint64_u *)&local_b0[8] = 0;
    sub_140bbff60(local_a0);
    *(uint16_u *)&local_a0[4] = 255;
    *(uint8_t *)&local_a0[1] = 1;
    *(uint64_u *)&local_a0[8] = 0;
    sub_140bbff60(local_90);
    *(uint16_u *)&local_90[4] = 255;
    *(uint8_t *)&local_90[1] = 1;
    *(uint64_u *)&local_90[8] = 0;
    sub_140bbff60(local_80);
    *(uint16_u *)&local_80[4] = 255;
    *(uint8_t *)&local_80[1] = 1;
    *(uint64_u *)&local_80[8] = 0;
    sub_140bbff60(local_70);
    *(uint16_u *)&local_70[4] = 255;
    *(uint8_t *)&local_70[1] = 1;
    *(uint64_u *)&local_70[8] = 0;
    sub_140bbff60(local_60);
    *(uint16_u *)&local_60[4] = 255;
    *(uint8_t *)&local_60[1] = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_140bbff60(local_50);
    *(uint16_u *)&local_50[4] = 255;
    *(uint8_t *)&local_50[1] = 1;
    *(uint64_u *)&local_50[8] = 0;
    sub_140bbff60(local_40);
    *(uint16_u *)&local_40[4] = 255;
    *(uint8_t *)&local_40[1] = 1;
    v1 = this->f0x10_32;
    v2 = (uint32_t)sub_141dffd00(((struct s_140090fb0_0 *)(a2->f0x60_64)), ((uint64_t)(&local_138)), 16, ((uint8_t)v1 & 1) == 0 ? (v1 >> 1) & 2 : 7, 0xffffffff);
    if (v2 < 1) {
        return 0;
    }
    v3 = (uint64_t)(uint32_t)v2 << 4;
    v4 = 0;
    for (;;) {
        v5 = sub_1453b7c50(((struct s_140090fb0_0 *)(*(uint64_u *)(local_168 + v4 + 48))));
        if ((uint8_t)v5 != 0) break;
        v4 = v4 + 16;
        if (v3 == v4) {
            return 0;
        }
    }
    return 1;
}
