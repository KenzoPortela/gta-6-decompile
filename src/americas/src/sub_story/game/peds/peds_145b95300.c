#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b95300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_140c877b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/scene/scene_141daa3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145b95300(struct s_140c1bba0_0 *a1)
{
    struct s_140c1c360_0 *v1;
    uint32_t v2, v4;
    int8_t v3;
    uint64_t v5;
    uint8_t local_a1;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint8_t local_98[12];
    uint8_t local_88[23];
    uint8_t local_70[24];
    uint8_t local_58[12];
    uint8_t local_48[23];
    uint8_t local_30[24];

    v1 = (struct s_140c1c360_0 *)sub_140c1bba0(a1);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    local_9c = 0;
    sub_141238070(a1, &local_9c, local_a0);
    sub_140c87710(local_98);
    v2 = local_9c;
    *(uint32_u *)&local_98[8] = v2;
    *(uint32_u *)&local_58[8] = v2;
    v3 = *(uint8_t *)&local_88[15];
    *(uint64_u *)local_58 = *(uint64_u *)local_98;
    if (v3 < 0) {
        *(uint128_u *)local_48 = *(uint128_u *)local_88;
    } else {
        sub_1401bd1f0(local_48, *(uint64_u *)local_88, *(uint16_u *)&local_88[8]);
    }
    v4 = *(uint32_u *)&local_88[16];
    *(uint32_u *)&local_48[19] = *(uint32_u *)&local_88[19];
    *(uint32_u *)&local_48[16] = v4;
    *(uint128_u *)local_30 = 0;
    *(uint64_u *)&local_30[16] = 0;
    sub_140c877b0(local_30, local_70);
    sub_140c1cc10(v1, 0x815a8e18, local_58);
    sub_140c1baf0(v1);
    local_a1 = 0;
    sub_141daa3e0(v1, &local_a1);
    sub_140c1caa0(v1);
    if (*(uint32_u *)&local_70[4] != 0) {
        *(uint32_u *)&local_70[4] = 0;
    }
    *(uint64_u *)&local_70[8] = 0;
    v5 = *(uint64_u *)&local_70[16];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[16] = 0;
    sub_1403c9020(local_88);
    return v1 != NULL;
}
