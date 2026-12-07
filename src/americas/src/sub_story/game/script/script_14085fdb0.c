#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14085fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_14085fdb0(struct s_14085fdb0_0 *a1)
{
    uint8_t v1, v4, v5, v12;
    struct s_14085fdb0_32 *v2;
    bool v3;
    struct s_14085fdb0_34 *v6;
    uint32_t v7, v9, v10;
    struct s_14085fdb0_35 *v8;
    struct s_14085fdb0_33 *v11;

    v1 = a1->f0x2a6_8 & 0xfe;
    a1->f0x2a6_8 = v1;
    v2 = (struct s_14085fdb0_32 *)sub_1450fb340(a1->f0x29c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (v2->f0xe8_32 & 0x380000) == 0x180000;
    a1->f0x2a6_8 = v3 | v1;
    if (v3) {
        return;
    }
    v4 = v2->f0x30_8;
    if (v4 != 2) {
        if (v4 != 3) {
            v5 = 0;
            a1->f0x2a6_8 = v1 | v5;
            return;
        }
        v6 = (struct s_14085fdb0_34 *)sub_144f03110(v2->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
            a1->f0x2a6_8 = v1 | v5;
            return;
        }
        v7 = v6->f0x50_32;
        if (v7 == 0x1ffff) {
            v5 = 0;
            a1->f0x2a6_8 = v1 | v5;
            return;
        }
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v5 = 0;
            a1->f0x2a6_8 = v1 | v5;
            return;
        }
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v5 = 0;
            a1->f0x2a6_8 = v1 | v5;
            return;
        }
        v11 = (struct s_14085fdb0_33 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
    } else {
        v11 = (struct s_14085fdb0_33 *)sub_144eb3750(v2->f0x9c_32);
    }
    if (v11 == NULL) {
        v5 = 0;
        a1->f0x2a6_8 = v1 | v5;
        return;
    }
    v12 = (v11->f0xe8_32 & 0x380000) == 0x180000;
    a1->f0x2a6_8 = v1 | v12;
    return;
}
