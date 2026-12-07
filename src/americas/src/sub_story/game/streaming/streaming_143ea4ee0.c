#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4ee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_143ea4ee0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_140b44d50_0 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = *(ptr_u *)&g_14a922bd8;
    local_9c = a3;
    local_9d = 0;
    v2 = sub_140b44d50(v1, a1);
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = sub_143338d40(a2);
    if (v3 == 0) {
        return 0 & 1;
    }
    v4 = (uint64_t)local_79 & 0xfffffffffffffff0;
    *(uint128_t *)local_98 = 0;
    if (v4 != 0) {
        *(ptr_u *)v4 = local_98;
        *(ptr_u *)(v4 + 8) = &local_9c;
        *(ptr_u *)(v4 + 16) = &local_9d;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_143ea4fe0;
    *(ptr_u *)&local_79[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_142eb7360(v2, v3, local_88);
    v5 = *(uint64_u *)&local_79[81];
    if (v5 != 0) {
        ((fn_t)v5)(v4);
    }
    sub_1420a0ad0(local_98, a4);
    *(uint32_u *)&local_98[4] = 0;
    v6 = *(uint64_u *)&local_98[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return local_9d & 1;
}
