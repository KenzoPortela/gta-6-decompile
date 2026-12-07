#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429df250.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/animation/animation_141876350.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/network/network_141f68380.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/script/script_1429de7a0.h"
#include "americas/src/sub_story/game/network/network_143debbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/task/ai_1451c6260.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/network_145862370.h"

int8_t sub_1429df250(void)
{
    uint8_t local_10[8];

    sub_140644b10(((struct s_140005030_32 *)(local_10)), 2);
    sub_140cdd0f0();
    sub_1429df2a0();
    sub_145862370(((struct s_14041e8c0_0 *)(&g_147bc4a00)), &g_147bc4bd8);
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return 1;
}

void sub_1429df2a0(void)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9;
    uint64_t v6, v11, v12, v13;
    struct s_1429df2a0_32 *v8;
    struct s_1429df2a0_34 *v10;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[32];

    local_44 = 0;
    sub_1429de7a0(&local_48, &local_44);
    v1 = local_48;
    if ((~v1 & 0x3fffff) == 0) {
        __trap("bp");
    }
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_50, v1);
    v2 = local_50 & 0xfffffff;
    sub_144da2320(((uint64_t)(v2 == 0xfffffff ? 0xffffffff : v2) << 2) + *(uint64_u *)&g_14abcc598, local_40);
    if ((uint8_t)sub_144da2360(local_40) == 0) {
        sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_50, v1);
        v3 = local_50 & 0xfffffff;
        sub_144da2320(((uint64_t)(v3 == 0xfffffff ? 0xffffffff : v3) << 2) + *(uint64_u *)&g_14abcc598, local_40);
        sub_1451c6260(local_40);
        sub_141dc36e0();
    }
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_50, v1);
    v4 = local_50 & 0xfffffff;
    sub_144da2320(((uint64_t)(v4 == 0xfffffff ? 0xffffffff : v4) << 2) + *(uint64_u *)&g_14abcc598, local_40);
    if ((uint8_t)sub_144da2360(local_40) == 0) {
        __trap("bp");
    }
    v5 = local_44;
    *(uint32_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    *(uint128_u *)&local_40[16] = 0;
    v6 = sub_143dec030(v5, ((uint64_t)(local_40)));
    sub_1454bfed0(&local_4c, (uint32_t)v6);
    v7 = local_4c;
    if (v7 != 0) {
        v8 = (struct s_1429df2a0_32 *)sub_144f61f30(v7);
        if (v8 != NULL && v8->f0x344_8 != 7) {
            v9 = local_4c;
            sub_1417cae00(((struct class_146308290 *)(sub_144f61f30(v9))));
            ((struct class_1463093a0 *)((struct class_1463093a0 *)&g_14aad5eb0))->vf15(((struct s_141876350_1 *)(sub_144f61f30(v9))));
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_144f61f30(v9))) + 624)));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v11 = v10->f0x10_32;
            }
            sub_141f68380((uint32_t)v6, v11);
        }
    }
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_50, local_48);
    sub_144f66640(local_50, 1);
    v12 = *(uint64_u *)&local_40[16];
    if (v12 != 0) {
        sub_141626580(((void *)(v12)));
        v13 = *(uint64_u *)&local_40[16];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}
