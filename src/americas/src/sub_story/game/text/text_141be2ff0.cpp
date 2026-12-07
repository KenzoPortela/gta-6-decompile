#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be2ff0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/text/text_1414a51a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5290.h"
#include "americas/src/sub_story/game/task/ai_141958c80.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/text/text_141be32c0.h"
#include "americas/src/sub_story/game/task/ai_141f8a0d0.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void sub_141be2ff0(void)
{
    uint64_t v1, v2;
    void *v3;

    if (*(uint16_u *)&g_14a9e88b0 == 0) {
        *(uint16_u *)&g_14a9e88b0 = 0;
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(*(uint64_u *)&g_14a9e88a8 + v1);
        if (*(uint8_t *)(((char *)(v3)) + 8) != 1) {
            sub_141be32c0(v3);
        } else {
            sub_141be3060(*(uint64_u *)v3);
            sub_141be30f0(v3);
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
        if (v2 >= *(uint16_u *)&g_14a9e88b0) break;
    }
    *(uint16_u *)&g_14a9e88b0 = 0;
    return;
}

int16_t sub_141be3060(uint64_t a1)
{
    uint16_t v1, v6;
    void *v2;
    uint64_t v3, v5;
    struct s_141be3060_32 *v4;
    struct s_141be3060_33 *v7;
    uint64_t local_20;

    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1492496d8;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4->f0x0_64 == a1) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return v1;
        }
    }
    if (v4->f0x8_32 == 0) {
        return v1;
    }
    v5 = 0;
    v6 = v1;
    do {
        v7 = ((struct s_141be3060_33 *)(*(ptr_u *)(((char *)(v2)) + (v5 << 3))));
        if ((void *)v7 == v4 || (v7->f0x28_8 & 1) == 0) goto continue_b11;
        if (v7->f0x8_32 == v4->f0x8_32) {
            local_20 = v7->f0x0_64;
            sub_141be32c0(&local_20);
            v6 = *(uint16_u *)&g_1492496e0;
            v2 = *(ptr_u *)&g_1492496d8;
        }
    continue_b11:
        v5 = v5 + 1;
    } while (v5 < v6);
    return v6;
}

void sub_141be30f0(void *a1)
{
    uint16_t v1, v11, v13, v19;
    uint64_t v2, v5, v6, v12, v21;
    struct s_141958c80_0 *v3;
    void *v4, *v14, *v15, *v20;
    struct s_141be30f0_32 *v7, *v17;
    struct s_141be30f0_33 *v8;
    uint32_t v9, v10, v16;
    int32_t v18;
    uint8_t local_278[40];
    uint8_t local_250[8];
    uint8_t local_248[516];

    if ((uint8_t)sub_143a6e880(*(uint64_u *)a1) == 0) {
        return;
    }
    sub_1409dad30(((struct s_140054df0_0 *)(local_250)), 8, 1);
    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 == 0) {
        sub_1409daae0(((struct s_140063cc0_0 *)(local_250)));
        return;
    }
    v2 = *(uint64_u *)&g_14a9e8898;
    v3 = ((struct s_141958c80_0 *)(*(ptr_u *)&g_1491f9190));
    v4 = *(ptr_u *)&g_1492496d8;
    v5 = *(uint64_u *)a1;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_141be30f0_32 *)(*(ptr_u *)(((char *)(v4)) + (v6 << 3))));
        if (v7->f0x0_64 == v5) break;
        v6 = v6 + 1;
        if (v1 == v6) {
            sub_1409daae0(((struct s_140063cc0_0 *)(local_250)));
            return;
        }
    }
    v8 = (struct s_141be30f0_33 *)sub_1414a5290(v5);
    if (v8 == NULL) {
        sub_1409daae0(((struct s_140063cc0_0 *)(local_250)));
        return;
    }
    if (v8->f0x20_16 != 0) {
        sub_1409daae0(((struct s_140063cc0_0 *)(local_250)));
        return;
    }
    v9 = v7->f0x28_32;
    if (((uint8_t)v9 & 1) != 0) {
        v10 = v9;
    } else {
        v11 = v7->f0x20_16;
        if (v11 == 0) {
            v10 = v9;
        } else {
            *(uint64_u *)&local_278[32] = v2;
            v12 = 0;
            v13 = v11;
            do {
                v14 = (void *)v7->f0x18_64;
                *(uint32_u *)&local_248[512] = 0;
                v15 = ((char *)(v14)) + (v12 << 4);
                v16 = *(uint32_u *)v15;
                if ((uint32_t)sub_143a6e8d0(v16, ((struct s_140198c50_33 *)(local_248))) == 0) {
                    v17 = NULL;
                } else {
                    v18 = *(uint32_u *)&local_248[512];
                    *(uint32_u *)&local_248[512] = v18 + 1;
                    *(ptr_u *)(local_278 + ((int64_t)v18 << 3) + 48) = v7;
                    v17 = (struct s_141be30f0_32 *)sub_1414a51a0(((struct s_1405bd8b0_32 *)(local_248)));
                    if (v17 == NULL) goto continue_b21;
                    v19 = v17->f0x20_16;
                    if (v19 != 0) {
                        v20 = (void *)v17->f0x18_64;
                        v21 = v19;
                        while (*(uint32_u *)v20 != v16) {
                            if (v21 == 1) goto L_b20;
                            v20 = ((char *)(v20)) + 16;
                            v21 = v21 - 1;
                        }
                        v15 = v20;
                    }
                }
            L_b20:
                sub_1409eb250(v16);
                sub_1409eaf40(*(uint32_u *)v15);
                sub_141f8a0d0(((struct class_1461fd2b0 *)(*(uint64_u *)&local_278[32])), *(uint32_u *)v15, *(uint32_u *)(((char *)(v15)) + 4));
                sub_141958c80(((struct class_1461fd4e0 *)(v3)), *(uint32_u *)v15, *(uint32_u *)(((char *)(v15)) + 8));
                ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_143aa42d0(*(uint64_u *)(v17 == NULL ? (uint64_t)v7 : (uint64_t)v17), *(uint32_u *)v15);
                v13 = v7->f0x20_16;
            continue_b21:
                v12 = v12 + 1;
            } while (v12 < v13);
            v10 = v7->f0x28_32;
        }
    }
    v7->f0x28_32 = v10 | 1;
    sub_1413d5bb0(a1);
    sub_1409daae0(((struct s_140063cc0_0 *)(local_250)));
    return;
}
