#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14094ca00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

int8_t sub_14094ca00(void)
{
    sub_14094ca10();
    return 1;
}

void sub_14094ca10(void)
{
    int32_t v1, v17, v25;
    uint64_t v2, v3, v5;
    uint32_t v4, v7, v8, v16, v18, v20, v24, v26;
    struct s_14094ca10_32 *v6;
    void *v9, *v10;
    struct s_14094ca10_33 *v11;
    struct s_14094ca10_34 *v12;
    struct s_14094ca10_35 *v13;
    uint8_t v14, v22;
    struct s_14094ca10_36 *v15;
    struct s_14094ca10_37 *v19;
    struct s_14094ca10_38 *v21;
    struct s_14094ca10_39 *v23;

    v1 = *(uint32_u *)&g_147b94400;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(g_147b943e0 + v3);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b9;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_b9;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b9;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_b9;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b9;
            v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
            sub_14094cc20(v10, 0);
            v11 = *(ptr_u *)(v10 + 40);
            if (v11 != NULL) {
                v11->f0x11b_8 = 0;
            }
        continue_b9:
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_147b94400 = 0;
    if ((uint8_t)sub_145073a20() != 0) {
        return;
    }
    v12 = *(ptr_u *)&g_14ab56e38;
    v13 = (struct s_14094ca10_35 *)v12->f0x28_64;
    if (v13 != NULL && *(uint32_u *)&g_147b94400 != 8) {
        v13->f0x11b_8 = 8;
        sub_14094cc20(v12, 1);
        v14 = v12->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = *(uint32_u *)&g_147b94400;
        v18 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000;
        *(uint32_u *)&g_147b94400 = v17 + 1;
        *(uint32_u *)(g_147b943e0 + ((int64_t)v17 << 2)) = (((uint32_t)v14 & 0x1f) << 17) | v16 | v18;
    }
    v19 = (struct s_14094ca10_37 *)sub_144f99da0(v12->f0x9c_32);
    if (v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)&g_147b94400;
    do {
        v21 = (struct s_14094ca10_38 *)v19->f0x28_64;
        if (v21 != NULL && v20 != 8) {
            v21->f0x11b_8 = 8;
            sub_14094cc20(v19, 1);
            v22 = v19->f0x30_8;
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
            v24 = (uint32_t)(((uint64_t)v19 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v25 = *(uint32_u *)&g_147b94400;
            v26 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000;
            *(uint32_u *)&g_147b94400 = v25 + 1;
            *(uint32_u *)(g_147b943e0 + ((int64_t)v25 << 2)) = (((uint32_t)v22 & 0x1f) << 17) | v24 | v26;
            v20 = *(uint32_u *)&g_147b94400;
        }
        v19 = (struct s_14094ca10_37 *)sub_144f99dc0(v19->f0x9c_32);
    } while (v19 != NULL);
    return;
}
