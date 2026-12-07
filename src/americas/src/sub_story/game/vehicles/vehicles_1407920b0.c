#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/system/system_1408b1290.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bacb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

int32_t sub_1407920b0(void *a1, void *a2, struct s_140792150_2 *a3, void *a4)
{
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a4;
    *(v256_u *)local_48 = *(v256_u *)a2;
    *(v256_u *)local_68 = *(v256_u *)a1;
    return sub_140792100(local_68, local_48, a3, local_28);
}

int32_t sub_140792100(void *a1, void *a2, struct s_140792150_2 *a3, void *a4)
{
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a4;
    *(v256_u *)local_48 = *(v256_u *)a2;
    *(v256_u *)local_68 = *(v256_u *)a1;
    return sub_140792150(local_68, local_48, a3, local_28);
}

int32_t sub_140792150(void *a1, void *a2, struct s_140792150_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_1412ba500_0 *v2;
    uint16_t v3, v5;
    uint64_t v4, v6, v7;
    uint8_t local_818[16];
    uint8_t local_808[32];
    uint8_t local_7e8[32];
    uint8_t local_7c8[32];
    uint8_t local_7a8[32];
    uint8_t local_788[352];
    uint8_t local_508[216];
    uint16_t local_58;

    sub_1412bacb0(a3);
    if ((uint8_t)sub_141f7f9d0(a3) == 0) {
        v1 = 0xffffffff;
    } else {
        sub_145285ab0(local_788);
        local_58 = 0;
        sub_1408b1290(local_788);
        sub_1412ba0d0(local_788, a3);
        v2 = *(ptr_u *)&g_14a922f10;
        sub_140c50080(local_818);
        v3 = *(uint16_u *)local_818;
        v4 = *(uint64_u *)&local_818[8];
        *(v256_u *)local_7a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_7c8 = *(v256_u *)a4;
        v5 = a3->f0x730_16;
        *(v256_u *)local_7e8 = *(v256_u *)a2;
        *(v256_u *)local_808 = *(v256_u *)a1;
        v1 = (uint32_t)sub_1412ba420(v2, local_808, local_7e8, local_788, v5, local_7c8, local_7a8, v3, v4, 0);
        sub_1452d56f0(&local_58);
        *(uint64_u *)&local_508[208] = 22;
        sub_1452858a0(local_508);
        *(uint64_u *)&local_788[344] = 16;
        *(uint32_u *)&local_788[324] = 0;
        v6 = *(uint64_u *)&local_788[328];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)&local_788[320] = 0;
        *(uint64_u *)&local_788[328] = 0;
        sub_145224170(*(uint64_u *)&local_788[304]);
        *(uint32_u *)&local_788[204] = 0;
        v7 = *(uint64_u *)&local_788[208];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return v1;
}
