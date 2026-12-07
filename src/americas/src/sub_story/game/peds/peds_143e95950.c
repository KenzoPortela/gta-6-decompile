#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95950.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5e00.h"
#include "americas/src/sub_story/game/network/network_1429d5f30.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_143e95950(uint32_t a1, struct s_1429d5f30_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v7;
    struct s_143e95950_32 *v2;
    uint64_t v3;
    struct s_141fc5e00_0 *v5;
    struct s_143e95950_34 *v6;
    uint32_t local_2c;
    uint128_t local_28;

    sub_1454bfed0(&local_2c, a1);
    v1 = local_2c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143e95950_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = sub_144f61f30(local_2c) + 836;
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5) {
        if (*(uint8_t *)v3 != 6) {
            v4 = local_2c;
            sub_1429d5f30(sub_144f61f30(v4), a2, a3);
            v5 = *(ptr_u *)&g_14a922f78;
            v6 = (struct s_143e95950_34 *)sub_144f61f30(v4);
            v7 = v6->f0x348_32;
            local_28 = *(uint128_u *)((void *)v6 + 1040);
            sub_141fc5e00(v5, v7, &local_28);
        }
    }
    return;
}
