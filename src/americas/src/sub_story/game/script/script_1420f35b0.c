#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f35b0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_14208df20.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

uint64_t sub_1420f35b0(void)
{
    struct s_1420f35b0_32 *v1;
    struct s_1451a42f0_0 *v2;
    struct s_140aeb590_16 *v3;
    uint64_t v4, v5;
    uint32_t local_1c;

    sub_144f61f00(&local_1c);
    v1 = (struct s_1420f35b0_32 *)sub_144f61f30(local_1c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        v2 = (struct s_1451a42f0_0 *)sub_141c03370(v1, 0xfb9ed3d410edb0d9, 1);
        v1->f0x268_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(0, *(uint16_u *)&g_147bd5bf0, v2);
    if (*(uint16_u *)&g_147bd5bf0 == 0) {
        return (uint64_t)v3;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        sub_140e5eee0(v3, *(uint64_u *)&g_147bd5be8 + v4);
        v5 = v5 + 1;
        if (v5 >= *(uint16_u *)&g_147bd5bf0) {
            return (uint64_t)v3;
        }
        v4 = v4 + 144;
    }
}
