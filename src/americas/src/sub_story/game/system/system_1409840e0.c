#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409840e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cd20.h"

int8_t sub_1409840e0(void)
{
    struct s_144de8380_0 *v1;
    struct s_14528cd20_0 *v2;
    struct s_1409840e0_32 *v3;
    uint64_t v4, v5, v6, v9, v10;
    uint32_t v7, v8;

    v1 = *(ptr_u *)&g_1474f8af8;
    v2 = *(ptr_u *)&g_14999abe0;
    sub_144de8380(v1);
    v3 = *(ptr_u *)&g_14999abd8;
    v4 = v3->f0x8_64;
    if (sub_144de8620() != v4) {
        VCALL(v3, 7)(v3);
        v5 = sub_144de8620();
        v6 = atomic_cas64((uint64_t)&v3->f0x8_64, 0xffffffffffffffff, v5);
    }
    v7 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    sub_140984180(v2);
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    if (v8 == 1) {
        v9 = sub_144de8620();
        v10 = atomic_cas64((uint64_t)&v3->f0x8_64, v9, 0xffffffffffffffff);
        VCALL(v3, 8)(v3);
    }
    sub_1450f2820(v1);
    return 1;
}

void sub_140984180(struct s_14528cd20_0 *a1)
{
    uint128_t xmm0;

    sub_14528cd20(a1, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab73148), 0, 32)); return;
}
