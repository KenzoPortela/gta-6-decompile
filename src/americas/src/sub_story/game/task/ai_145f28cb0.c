#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145f28cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_145f28cb0(struct class_146663950 *a1)
{
    struct s_145f28cb0_33 *v1;
    uint32_t v2, v7;
    struct s_144db62b0_0 *v3;
    uint64_t v4, v8, v10;
    void *v5, *v6, *v9;

    if ((a1->f0x1ce_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_145f28cb0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0xac8_32 != -1) {
        return 0;
    }
    v2 = v1->f0xabc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144db62b0_0 *)sub_1450fb340(a1->f0x140_32);
    v4 = v1->f0xac0_64 + (uint64_t)(v2 - 1) * 288;
    v5 = (void *)(v4 + 268);
    if (*(uint32_u *)v5 == 0) {
        return 0;
    }
    sub_141ab3970(a1, *(uint32_u *)(v4 + 248));
    v6 = (void *)(v4 + 272);
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v8 = *(uint64_u *)v6 + (uint64_t)(*(uint32_u *)v5 - 1) * 112;
    if (*(uint32_u *)(v8 + 104) != 1) {
        return v7;
    }
    v9 = (void *)sub_1450e1790(v3, a1->f0x310_32);
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else {
        v10 = (uint32_t)sub_1450e1760(v9, 0, *(uint32_u *)(v8 + 56));
    }
    sub_14210dd90(a1, v10);
    sub_141ab3840(a1, *(uint32_u *)(*(uint64_u *)v6 + (uint64_t)(*(uint32_u *)v5 - 1) * 112 + 56));
    return v7;
}
