#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334170.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea610.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"

uint64_t sub_140334170(uint64_t a1, int32_t a2)
{
    return sub_140334180((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2);
}

uint64_t sub_140334180(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4, v7;
    uint32_t v5;
    uint64_t v6, v8, v9, v10, v11;
    struct s_140334180_33 *v12;

    v1 = *(uint32_u *)&g_1499f704c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = v3 >= a2 ? a2 : v3;
    v5 = (v3 > a2) + (uint32_t)v2;
    if (v5 == 0) {
        return (uint32_t)v2;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = v4 + v2 * a2;
    v8 = ((int64_t)v7 << 3) + *(uint64_u *)&g_1499f7050;
    v9 = 0;
    v10 = (uint32_t)v7;
    v11 = (uint32_t)a2;
    do {
        v12 = (struct s_140334180_33 *)sub_14528ee90(*(uint32_u *)(*(uint64_u *)(v8 + v9) + 156));
        if (v12 != NULL) {
            v12 = (struct s_140334180_33 *)sub_1450ea610(v12->f0x8_64, v10, v11);
            v10 = __clobbered_rdx;
            v11 = __clobbered_r8;
        }
        v9 = v9 + 8;
    } while (v6 != v9);
    return (uint64_t)v12;
}
