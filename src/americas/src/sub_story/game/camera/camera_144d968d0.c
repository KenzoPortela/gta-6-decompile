#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d968d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"

void sub_144d968d0(struct s_144d968d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v8, v10, v11, v12, v15, v17, v18;
    void *v2, *v4, *v7, *v9;
    struct s_144d968d0_33 *v13;
    uint32_t v14;
    uint64_t v16;
    uint32_t local_40;
    uint32_t local_3c;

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
        sub_142bae1e0(&local_3c, *(uint32_u *)v2);
        v5 = local_3c;
        v6 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v5 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v6 == -1) goto continue_b17;
        v7 = *(ptr_u *)&g_14ab3ce78;
        v8 = v6;
        for (;;) {
            v9 = v7 + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v5) break;
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 == -1) goto continue_b17;
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 4);
        if (v11 == -1) goto continue_b17;
        v12 = v11 & 0x3fffff;
        if (v12 == 0x3fffff) goto continue_b17;
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_40, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v12);
        v13 = *(ptr_u *)a2;
        v14 = v13->f0x4_32;
        if (v14 >= 1) {
            v15 = local_40 & 0xfffffff;
            v16 = 0;
            do {
                v17 = *(uint32_u *)((void *)v13 + (v16 << 2) + 8) & 0xfffffff;
                if ((uint8_t)(v15 != 0xfffffff ? (uint32_t)((v17 == v15) & (v17 != 0xfffffff)) : (uint32_t)(v17 == 0xfffffff)) != 0) goto continue_b17;
                v16 = v16 + 1;
            } while ((uint64_t)v14 != v16);
        }
        if ((uint32_t)v14 != v13->f0x0_32) {
            v18 = local_40;
            v13->f0x4_32 = v14 + 1;
            *(uint32_u *)((void *)v13 + ((uint64_t)(uint32_t)v14 << 2) + 8) = v18;
        }
    continue_b17:
        v2 = v2 + 4;
    } while (v2 != v4);
    return;
}
