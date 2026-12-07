#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e99bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_141742aa0.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0a20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea240.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/peds/peds_145cb85f0.h"
#include "americas/src/sub_story/game/task/ai_145d0e400.h"
#include "americas/src/sub_story/game/network/network_145dc3530.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"

void sub_143e99bc0(void *a1)
{
    void *v1, *v6, *v7, *v8;
    uint32_t v2, v4, v5, v9, v10, v12;
    struct s_143e99bc0_32 *v3;
    struct s_143e99bc0_33 *v11;
    uint32_t local_19c;
    uint8_t local_198[260];

    v1 = ((char *)(a1)) + 8;
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_198))->ctor_2();
    ((struct class_1463b72e0 *)(local_198))->sub_145bb2d70(((struct s_145bb2d70_1 *)(v1)));
    v2 = *(uint32_u *)&local_198[256];
    if (v2 == 0x1ffff) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = *(uint32_u *)v8;
    if ((uint8_t)sub_144da28f0(v9) != 0) {
        sub_145cb85f0(((struct class_1463b7340 *)(local_198)));
        v10 = *(uint32_u *)v8;
    } else {
        v10 = v9;
    }
    if ((uint8_t)sub_144e238f0(v10) != 0) {
        sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
        return;
    }
    if ((uint8_t)sub_144fd55e0(v10) == 0) {
        v11 = (struct s_143e99bc0_33 *)sub_145d0e400(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)));
        if (v11 != NULL) {
            v11->f0xcc64_8 = v11->f0xcc64_8 | 2;
        }
        v12 = *(uint32_u *)v8;
        if ((uint8_t)sub_1452cbad0(v12) != 0) {
            v10 = v12;
        } else {
            local_19c = 0xb94fc338;
            sub_141742aa0(((struct s_1400016d0_33 *)(v7)), &local_19c, 0);
            v10 = *(uint32_u *)v8;
        }
    }
    if ((uint8_t)sub_1450ea240(v10) == 0) {
        sub_145dc3530(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)));
    }
    sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
    return;
}
