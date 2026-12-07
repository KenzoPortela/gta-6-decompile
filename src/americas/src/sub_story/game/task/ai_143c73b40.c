#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c73b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_143c73b40(struct s_143c73b40_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v5, v11;
    struct s_143c73b40_32 *v2;
    struct s_143c73b40_33 *v3;
    void *v4;
    uint32_t v6;
    bool v7;
    struct s_143c73b40_34 *v8;
    struct s_143c73b40_35 *v9;
    int32_t v10;
    struct s_143c73b40_36 *v12;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_143c73b40_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_143c73b40_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (void *)v3 + 64;
    v5 = sub_144db6280(v3->f0x8_64);
    v6 = 0;
    for (;;) {
        v7 = v6 == (uint32_t)v5;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v7;
        if (v7) break;
        v8 = (struct s_143c73b40_34 *)sub_144db6390(v4, v6);
        if ((((void *)v8 == a1) | (v8 == NULL)) != 0) goto continue_b16;
        v9 = (struct s_143c73b40_35 *)sub_144da10f0(v8->f0x9c_32);
        if (v9 == NULL || (v9->f0x3c3_8 & 8) == 0) goto continue_b16;
        v10 = v9->f0x3b8_32;
        if (v10 < 1) goto continue_b16;
        v11 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)((void *)v9 + (v11 << 2) + 850) << 16 == 0x19b0000) break;
            v11 = v11 + 1;
            if ((uint64_t)v10 == v11) goto continue_b16;
        }
        v12 = (struct s_143c73b40_36 *)sub_144f3ea40(v9->f0x650_64, 411);
        if (v12 != NULL && ((v12->f0x1cc_8 & 4) != 0 || (v12->f0xd0_32 & 0x1fc0000) == 0x140000)) break;
    continue_b16:
        v6 = v6 + 1;
    }
    return v1;
}
