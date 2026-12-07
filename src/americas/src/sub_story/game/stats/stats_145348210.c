#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145348210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_145348210(struct s_145348210_0 *a1)
{
    uint32_t v1, v4, v10, v14, v15, v16, v19, v20, v29, v32;
    void *v2, *v3, *v6, *v18, *v22;
    uint64_t v5, v7, v21, v23, v26;
    struct s_145348210_34 *v8;
    struct s_145348210_35 *v9;
    struct s_145348210_37 *v11;
    struct s_145348210_38 *v12;
    struct s_145348210_39 *v13;
    struct s_145348210_40 *v17;
    struct s_145348210_43 *v24;
    struct s_145348210_44 *v25;
    float v27, v31;
    struct s_145348210_47 *v28;
    struct s_145348210_45 *v30;
    uint8_t local_9c[28];
    uint8_t local_7c[36];

    if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x64_8) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    *(uint64_u *)&local_9c[20] = sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    do {
        v4 = *(uint32_u *)(*(uint64_u *)&local_9c[20] + 44);
        if (v4 == 0) goto continue_b25;
        v5 = (uint64_t)v4 << 3;
        v6 = *(ptr_u *)(*(uint64_u *)&local_9c[20] + 48);
        *(uint64_u *)&local_9c[12] = *(uint64_u *)v2;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            v9 = (struct s_145348210_35 *)v8->f0xe0_64;
            if ((int32_t)v9->f0xf0_32 >= 0) goto continue_b6;
            v10 = v9->f0xa0_32;
            *(ptr_u *)&local_7c[20] = v8;
            sub_14061c470(a1, local_9c, v10);
            v11 = *(ptr_u *)&local_7c[20];
            if (*(uint32_u *)local_9c != *(uint32_u *)(*(uint64_u *)&local_9c[12] + 40)) goto continue_b6;
            v12 = (struct s_145348210_38 *)v11->f0xe0_64;
            v13 = *(ptr_u *)&local_9c[12];
            v12->f0xec_32 = 0;
            *(ptr_u *)&local_9c[4] = v12;
            v14 = v12->f0xf0_32 | 0x2000800;
            v12->f0xf0_32 = v14;
            v15 = v13->f0x1c_32;
            if (v15 == 0) {
                v16 = v14;
            } else {
                v17 = *(ptr_u *)&local_9c[12];
                *(ptr_u *)&local_7c[4] = v3;
                *(ptr_u *)&local_7c[12] = v2;
                v18 = (void *)v17->f0x20_64;
                *(ptr_u *)&local_7c[28] = v18 + ((uint64_t)v15 << 2);
                do {
                    v19 = *(uint32_u *)(*(uint64_u *)&local_9c[20] + 44);
                    if (v19 == 0) goto continue_b16;
                    v20 = *(uint32_u *)v18;
                    v21 = (uint64_t)v19 << 3;
                    v22 = *(ptr_u *)(*(uint64_u *)&local_9c[20] + 48);
                    v23 = 0;
                    do {
                        v24 = *(ptr_u *)(v22 + v23);
                        v25 = (struct s_145348210_44 *)v24->f0xe0_64;
                        if ((int32_t)v25->f0xf0_32 < 0) goto continue_b15;
                        sub_14061c470(a1, local_7c, v25->f0xa0_32);
                        if (*(uint32_u *)local_7c != v20) goto continue_b15;
                        v26 = *(uint64_u *)&local_7c[20];
                        v25->f0xfc_32 = *(uint32_u *)(*(uint64_u *)&local_9c[12] + 20);
                        sub_14061c2c0(v24, v26);
                        v27 = v25->f0xec_f32;
                        if (v27 == 0.0f || (v25->f0xf3_8 & 2) != 0) break;
                        v28 = *(ptr_u *)&local_9c[4];
                        v28->f0xec_32 = 0x3f800000;
                        v29 = v28->f0xf0_32;
                        v28->f0xf0_32 = v29 & 0xfdffffff;
                        if ((v25->f0xf1_8 & 8) != 0) break;
                        *(uint32_u *)(*(uint64_u *)&local_9c[4] + 240) = v29 & 0xfdfff7ff;
                        break;
                    continue_b15:
                        v23 = v23 + 8;
                    } while (v21 != v23);
                continue_b16:
                    v18 = v18 + 4;
                } while ((uint64_t)v18 != *(uint64_u *)&local_7c[28]);
                v30 = *(ptr_u *)&local_9c[4];
                v31 = v30->f0xec_f32;
                v32 = v30->f0xf0_32;
                if (v31 != 0.0f) {
                    v2 = *(ptr_u *)&local_7c[12];
                    v3 = *(ptr_u *)&local_7c[4];
                    if ((v32 & 0x2000000) == 0) goto continue_b25;
                    v16 = v32;
                } else {
                    v16 = v32;
                    v2 = *(ptr_u *)&local_7c[12];
                    v3 = *(ptr_u *)&local_7c[4];
                }
            }
            *(uint32_u *)(*(uint64_u *)&local_9c[4] + 240) = v16 & 0xfffff7ff;
            goto continue_b25;
        continue_b6:
            v7 = v7 + 8;
        } while (v5 != v7);
    continue_b25:
        v2 = v2 + 8;
    } while (v2 != v3);
    return;
}
