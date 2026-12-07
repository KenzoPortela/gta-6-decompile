#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e5800.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"

int32_t sub_1414e5800(struct s_1414e5800_0 *a1)
{
    return sub_1414e5810(a1->f0x8_32);
}

int32_t sub_1414e5810(uint32_t a1)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v6;

    v1 = sub_140311760(a1);
    v2 = ((uint64_t)((uint32_t)sub_140311780(a1) != 0) << 2) + 20;
    if (__builtin_expect(!!((uint32_t)v1 == 1), 1)) {
        v2 = (uint32_t)v2 + 8;
    } else if ((uint32_t)v1 == 2) {
        v2 = (uint32_t)v2 + 4;
    }
    v3 = sub_1403117e0(a1);
    v4 = sub_1403117a0(a1);
    v5 = (uint32_t)sub_140311790(a1) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 4);
    v6 = (uint32_t)v4 == 0 ? v5 : v5 + 4;
    return (uint32_t)v3 == 0 ? v6 : v6 + 4;
}
