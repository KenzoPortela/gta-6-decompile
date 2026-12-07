#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141196100.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"

int32_t sub_141196100(struct s_141196100_0 *a1)
{
    return sub_141196110(a1->f0x8_64);
}

int32_t sub_141196110(uint64_t a1)
{
    return sub_141196120(a1);
}

int32_t sub_141196120(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9;
    uint32_t v8, v10, v11, v12, v13;

    v1 = sub_14039d760(a1);
    v2 = sub_1403d28b0(a1);
    v3 = sub_140311780(a1);
    v4 = sub_140311790(a1);
    v5 = sub_1403117a0(a1);
    v6 = sub_14039d770(a1);
    v7 = (uint64_t)((uint32_t)v3 != 0) << 2;
    v8 = (uint32_t)v1 == 0 ? (uint32_t)(v7 + 24) : (uint32_t)(v7 + 28);
    if (__builtin_expect(!!((uint32_t)v2 == 2), 1)) {
        v9 = v8 + 4;
    } else if ((uint32_t)v2 == 1) {
        v9 = v8 + 8;
    } else {
        v9 = v8;
    }
    v10 = (uint32_t)v4 == 0 ? (uint32_t)v9 : (uint32_t)(v9 + 4);
    v11 = (uint32_t)v5 == 0 ? v10 : v10 + 4;
    v12 = (uint32_t)v6 == 0 ? v11 : v11 + 4;
    if (__builtin_expect(!!((a1 >> 26) & 1), 0)) {
        v13 = ((uint32_t)a1 & 0x18000000) == 0 ? v12 : v12 + 4;
    } else {
        v13 = v12;
    }
    return v13;
}
