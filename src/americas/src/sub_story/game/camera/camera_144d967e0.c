#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d967e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"

void sub_144d967e0(struct s_144d967e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v8, v10, v11, v12;
    void *v2, *v4, *v7, *v9;
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    if ((v1 & 0x3f800000) < 0x1800000) {
        v2 = (void *)a1 + 4;
    } else {
        v2 = (void *)(((uint64_t)a1->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
    }
    v3 = (v1 >> 23) & 0x7f;
    if (v3 == 0) {
        return;
    }
    v4 = v2 + ((uint64_t)v3 << 2);
    do {
        sub_142bae1e0(&local_2c, *(uint32_u *)v2);
        v5 = local_2c;
        v6 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v5 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v6 == -1) goto continue_b12;
        v7 = *(ptr_u *)&g_14ab3ce78;
        v8 = v6;
        for (;;) {
            v9 = v7 + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v5) break;
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 == -1) goto continue_b12;
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 4);
        if (v11 == -1) goto continue_b12;
        v12 = v11 & 0x3fffff;
        if (v12 == 0x3fffff) goto continue_b12;
        if ((int32_t)sub_14503f4f0(*(uint32_u *)&g_14ab3ce00, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v12) > 1) {
            *(uint8_t *)a2 = 1;
            break;
        }
    continue_b12:
        v2 = v2 + 4;
    } while (v2 != v4);
    return;
}
