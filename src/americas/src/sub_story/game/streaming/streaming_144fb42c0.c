#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb43e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/network/network_14502fd80.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"

void *sub_144fb42c0(void *a1, struct s_144fb42c0_1 *a2)
{
    struct s_144fb42c0_32 *v1;
    void *v2, *v12;
    uint64_t v3, v9;
    uint32_t v4, v6, v8;
    struct s_144fb4770_0 *v5;
    bool v7;
    uint8_t v10;
    struct s_144fb42c0_33 *v11;
    struct s_144fb42c0_34 *v13;

    v1 = *(ptr_u *)a1;
    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return (void *)v1 + 20;
    }
    v2 = (void *)a2->f0x20_64;
    if (v2 == NULL) {
        return (void *)v1 + 20;
    }
    if (v1->f0x8_32 == 0x8451f94f) {
        return (void *)v1 + 20;
    }
    v3 = sub_14502fdc0(a2);
    v4 = *(uint32_u *)*(uint64_u *)a2->f0x28_64;
    v5 = (struct s_144fb4770_0 *)sub_14502fd00(v2);
    v6 = v1->f0x24_32;
    v7 = v3 == 0;
    if (v7) {
        v8 = v1->f0xc_32;
        v9 = sub_14502fd80(v2, v6, 0);
        v10 = 0;
    } else {
        v8 = v1->f0xc_32;
        v9 = sub_14502fd80(v2, v6, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + 4));
        v11 = *(ptr_u *)v3;
        v10 = v11->f0x0_32 != *(uint32_u *)v11->f0x10_64;
    }
    if ((uint8_t)v9 != 0 || v8 == 1 || v10 != 0) {
        v12 = (void *)sub_144fb4770(v5, *(uint64_u *)a1, v4);
        if (v12 != NULL) {
            return v12;
        }
    }
    if (v7) {
        v13 = NULL;
    } else {
        v13 = *(ptr_u *)(*(uint64_u *)v3 + 16);
    }
    return sub_144fb43e0(*(uint64_u *)a1, a2->f0x8_64, v13);
}
