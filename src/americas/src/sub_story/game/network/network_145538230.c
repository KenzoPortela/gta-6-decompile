#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145538230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/camera/camera_14127c560.h"
#include "americas/src/sub_story/game/camera/camera_14127c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14173cd90.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145538230(struct s_145538230_0 *a1)
{
    uint64_t v1, v8, v14, v15, v16, v17, v20, v23, v24, v25, v29, v30;
    struct s_145538230_32 *v2;
    uint32_t v3, v4, v7, v10, v11, v13, v22, v26, v28, v32, v33, v34;
    struct s_145538230_33 *v5;
    void *v6, *v9, *v12, *v18;
    struct s_145538230_34 *v19;
    struct s_145538230_35 *v21;
    struct s_145538230_36 *v27;
    struct s_145538230_37 *v31;
    uint32_t local_60;
    uint8_t local_5c[28];

    v1 = a1->f0x10_64;
    v2 = (struct s_145538230_32 *)a1->f0x18_64;
    if (a1->f0x47_8 != 0) {
        v3 = *(uint32_u *)&g_149272c2c;
        if (v3 == 0) {
            return;
        }
        v4 = v3;
        v5 = (struct s_145538230_33 *)&g_149272c28;
    } else {
        v5 = (struct s_145538230_33 *)a1->f0x20_64;
        v4 = v5->f0x4_32;
    }
    if (v2->f0x4_32 == 0) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
    v7 = v5->f0x4_32;
    if (v7 != 0) {
        *(ptr_u *)&local_5c[12] = a1;
        v8 = (uint64_t)v5 + ((uint64_t)v7 << 3) + 8;
        *(uint64_u *)&local_5c[20] = v1;
        v9 = (void *)v5 + 8;
        v10 = 0;
        do {
            v11 = v2->f0x4_32;
            if (v11 == 0) goto continue_b10;
            v12 = (void *)v2->f0x8_64;
            v13 = *(uint32_u *)v9;
            v14 = (uint64_t)v11 << 2;
            v15 = 0;
            do {
                if (*(uint32_u *)(v12 + v15) != v13) goto continue_1455382c9;
                v16 = v10;
                if (v10 == v4) {
                    v17 = (v10 > 1 ? v10 >> 1 : 1) + v10;
                    *(uint64_u *)&local_5c[4] = v17;
                    v18 = (void *)sub_144d9c140(4, v17 << 2);
                    if (v10 != 0) {
                        memcpy(v18, v6, v16 << 2);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(v6);
                    }
                    v6 = v18;
                    v4 = *(uint64_u *)&local_5c[4];
                }
                *(uint32_u *)(v6 + (v16 << 2)) = v13;
                v10 = v10 + 1;
                break;
            continue_1455382c9:
                v15 = v15 + 4;
            } while (v14 != v15);
        continue_b10:
            v9 = v9 + 8;
        } while ((uint64_t)v9 != v8);
        if (v10 != 0) {
            v19 = *(ptr_u *)&local_5c[12];
            v20 = sub_14190e890(v19->f0x0_32, v19->f0x4c_32);
            *(uint32_u *)local_5c = 0xffffffff;
            if ((uint8_t)v20 != 0) {
                v21 = *(ptr_u *)&local_5c[20];
                v22 = v21->f0x0_32;
                v23 = 1;
                v24 = v21->f0x4_32;
                for (;;) {
                    v25 = sub_1401a3430(*(uint32_u *)(v6 + (v23 << 2) - 4));
                    if (v25 != 0) {
                        v26 = v24 + 1;
                        v21->f0x4_32 = v26;
                        *(uint64_u *)((void *)v21 + ((uint64_t)(uint32_t)v24 << 3) + 8) = v25;
                        v24 = v26;
                    }
                    if ((uint32_t)v24 > 63 || (uint32_t)v24 == v22) {
                        sub_144d9c130(v6);
                        return;
                    }
                    if (v23 >= v10) {
                        sub_144d9c130(v6);
                        return;
                    }
                    v23 = v23 + 1;
                }
            }
            v27 = *(ptr_u *)&local_5c[12];
            v28 = 0;
            do {
                sub_14127c560(local_5c, v10);
                v29 = sub_1401a3430(*(uint32_u *)(v6 + ((uint64_t)*(uint32_u *)local_5c << 2)));
                if (v29 == 0) goto continue_b38;
                v27->f0x30_64 = v29;
                v30 = *(uint64_u *)v29;
                local_60 = 0x3fffff;
                sub_1400bf810(v30, &local_60, 0);
                v27->f0x40_32 = local_60;
                v27->f0x46_8 = 0;
                v27->f0x44_8 = 1;
                if ((uint8_t)sub_14127c5b0(v27) == 0) goto continue_b38;
                v31 = *(ptr_u *)&local_5c[20];
                v32 = v31->f0x4_32;
                v33 = v32 + 1;
                v31->f0x4_32 = v33;
                *(uint64_u *)((void *)v31 + ((uint64_t)v32 << 3) + 8) = v29;
                if (v33 > 63 || v33 == v31->f0x0_32) {
                    sub_144d9c130(v6);
                    return;
                }
            continue_b38:
                v34 = v28 + 1;
                v28 = v34;
            } while (v28 < v10);
            sub_144d9c130(v6);
            return;
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
        return;
    }
    return;
}
