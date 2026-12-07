#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac830.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/network/network_14502fd80.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"

void *sub_1456ac830(struct s_1456ac830_0 *a1, struct s_1456ac830_1 *a2)
{
    void *v1, *v11;
    uint64_t v2, v8;
    uint32_t v3, v5, v7;
    struct s_144fb4770_0 *v4;
    bool v6;
    uint8_t v9;
    struct s_1456ac830_32 *v10;
    struct s_1456ac830_33 *v12;

    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return (void *)a1 + 20;
    }
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return (void *)a1 + 20;
    }
    if (a1->f0x8_32 == 0x8451f94f) {
        return (void *)a1 + 20;
    }
    v2 = sub_14502fdc0(a2);
    v3 = *(uint32_u *)*(uint64_u *)a2->f0x28_64;
    v4 = (struct s_144fb4770_0 *)sub_14502fd00(v1);
    v5 = a1->f0x24_32;
    v6 = v2 == 0;
    if (v6) {
        v7 = a1->f0xc_32;
        v8 = sub_14502fd80(v1, v5, 0);
        v9 = 0;
    } else {
        v7 = a1->f0xc_32;
        v8 = sub_14502fd80(v1, v5, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v2 + 16) + 4));
        v10 = *(ptr_u *)v2;
        v9 = v10->f0x0_32 != *(uint32_u *)v10->f0x10_64;
    }
    if ((uint8_t)v8 != 0 || v7 == 1 || v9 != 0) {
        v11 = (void *)sub_144fb4770(v4, a1, v3);
        if (v11 != NULL) {
            return v11;
        }
    }
    if (v6) {
        v12 = NULL;
    } else {
        v12 = *(ptr_u *)(*(uint64_u *)v2 + 16);
    }
    return sub_144eca090(a1, a2->f0x8_64, v12);
}
