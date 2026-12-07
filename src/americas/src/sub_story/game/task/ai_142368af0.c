#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142368af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/peds/peds_1409b1ba0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/peds/peds_140e4f470.h"

void sub_142368af0(struct s_142368af0_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_142368af0_32 *v2;
    void *v5;
    struct s_142368af0_33 *v6;
    struct s_142368af0_34 *v8;
    int32_t v9;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142368af0_33 *)sub_140d01e10(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x4_32 < (int32_t)v6->f0x5f84_32) {
        sub_1409b1ba0(v6, 1);
        sub_140e4f470(v6, a1->f0x4_32, 0, 1);
    }
    sub_140019da0(v6->f0xcc00_32, &local_1c);
    v7 = *(uint32_u *)sub_140081740(v6, local_1c);
    v8 = (struct s_142368af0_34 *)sub_140e4f370(v7, 0);
    if (v8 != NULL) {
        v9 = a1->f0x4_32;
        if (v9 < (int32_t)v8->f0xb268_32) {
            v8->f0xb268_32 = v9;
        }
    }
    return;
}
