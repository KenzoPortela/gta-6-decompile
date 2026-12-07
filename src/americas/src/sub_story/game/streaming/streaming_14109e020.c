#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e1d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_14109e020(struct s_14109e020_0 *a1, struct s_14109e020_1 *a2)
{
    struct s_14109e020_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v18;
    struct s_14109e020_33 *v3;
    void *v7, *v8;
    uint64_t v10, v11, v12, v13, v16, v17, v20, v21, v22;
    struct s_14109e020_34 *v14;
    int32_t v15;
    struct s_14109e020_35 *v19;
    uint8_t local_2068[40];
    uint8_t local_2040[8196];

    __chkstk();
    v1 = (struct s_14109e020_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x660_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                v6 = v5 & 0x7fe0000;
                if (v6 == (v2 & 0xfffe0000)) {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 != NULL) {
                        v8 = v7 + v4 * v3->f0x8_32;
                        v9 = *(uint32_u *)(v8 + 156);
                        if ((uint8_t)sub_144fb28c0(v9) != 0) {
                            v10 = sub_145226dc0(v9);
                            if (v10 != 0) {
                                v11 = a2->f0x0_64;
                                v12 = a2->f0x8_64;
                                if (v11 == 0) {
                                    v13 = ((fn_t)v12)(v8, v10, v6);
                                } else {
                                    v13 = ((fn_t)v12)(v11, v8, v10);
                                }
                                v14 = (uint8_t)v13 != 0 ? (struct s_14109e020_34 *)v8 : NULL;
                                if ((uint8_t)v13 != 0) {
                                    return (void *)v14;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_2040[8192] = 0;
    sub_14109e1d0(local_2040, a1, 0);
    v15 = *(uint32_u *)&local_2040[8192];
    if (v15 == 0) {
        return NULL;
    }
    v16 = (int64_t)v15 << 3;
    v17 = 0;
    for (;;) {
        v14 = *(ptr_u *)(local_2068 + v17 + 40);
        if (v14 != NULL) {
            v18 = v14->f0x9c_32;
            if ((uint8_t)sub_144fb28c0(v18) != 0) {
                v19 = (struct s_14109e020_35 *)sub_145226dc0(v18);
                if (v19 != NULL) {
                    if ((uint8_t)sub_1439a4d80(v19->f0x8_64, v19->f0x680_32, a1) != 0) {
                        v20 = a2->f0x0_64;
                        v21 = a2->f0x8_64;
                        if (v20 == 0) {
                            v22 = ((fn_t)v21)(v14, v19, a1);
                        } else {
                            v22 = ((fn_t)v21)(v20, v14, v19);
                        }
                        if ((uint8_t)v22 != 0) {
                            return (void *)v14;
                        }
                    }
                }
            }
        }
        v17 = v17 + 8;
        if (v16 == v17) break;
    }
    return NULL;
}
