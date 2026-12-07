#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143cdc210.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/network/network_141d650f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd480.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143cdc210(void)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6;
    struct s_142931860_0 *v5;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[17];
    uint8_t local_38[16];

    local_58 = 0x5b5eeffe;
    *(uint128_t *)local_38 = 0;
    sub_1401bd1f0(&local_68, "Story000", 8);
    local_54 = 0x68155c83;
    sub_142746640(local_38, local_50, &local_54);
    if (*(uint8_t *)&local_50[16] == 1) {
        v1 = *(uint32_u *)&local_50[12];
        v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = 0x68155c83;
        *(uint128_u *)(v2 + 24) = local_68;
        local_68 = 0;
    }
    sub_1403c9020(&local_68);
    sub_1401bd1f0(&local_68, 0, 0);
    local_54 = 0x2b57c86d;
    sub_142746640(local_38, local_50, &local_54);
    if (*(uint8_t *)&local_50[16] == 1) {
        v3 = *(uint32_u *)&local_50[12];
        v4 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v3 & 0xf) * 24;
        *(uint32_u *)(v4 + 16) = 0x2b57c86d;
        *(uint128_u *)(v4 + 24) = local_68;
        local_68 = 0;
    }
    sub_1403c9020(&local_68);
    v5 = (struct s_142931860_0 *)sub_14154c9a0();
    sub_1401bd1f0(local_50, 0, 0);
    sub_142931c20(v5, &local_58, local_50, local_38);
    sub_1403c9020(local_50);
    sub_141dbd480(local_38);
    v6 = *(uint64_u *)&local_38[8];
    if (v6 == 0) {
        return;
    }
    sub_144d9c130(v6); return;
}
