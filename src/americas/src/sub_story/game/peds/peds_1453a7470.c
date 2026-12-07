#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a7470.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f680.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

void sub_1453a7470(struct s_1453a7470_0 *a1, uint64_t a2, struct s_140b225f0_0 *a3, void *a4, uint64_t a5)
{
    void *v1, *v21;
    uint64_t v2, v3, v20;
    uint8_t v4, v5, v18, v19;
    struct s_145247300_0 *v6;
    struct s_1453a7470_32 *v7, *v8, *v10, *v11, *v13, *v16;
    int32_t v9, v12, v15;
    struct s_140b22650_1 *v14, *v17;
    struct s_14072f6f0_2 *v22;

    v1 = (void *)a5;
    v2 = (uint32_t)a2;
    v3 = (uint64_t)a1 + v2 + 2715;
    v4 = *(uint8_t *)v3;
    v5 = a1->f0x5fb_8 & 2;
    if (v4 != v5 >> 1) {
        if (v5 == 0) {
            ((int32_t (*)(FD_ANYARGS))sub_140b225f0)(a3,   &v6);
        } else {
            v7 = *(ptr_u *)a4;
            if (v7 == NULL) {
                v6 = (struct s_145247300_0 *)sub_144f12500(*(uint32_u *)(a1->f0x6b0_64 + 156));
                if (v6 == NULL) goto L_b15;
                v7 = (struct s_1453a7470_32 *)sub_145247300(v6);
                *(ptr_u *)a4 = v7;
                a2 = v2;
            }
            v8 = *(ptr_u *)&g_14abbef18;
            if (v8 != v7) {
                v9 = v7->f0x88_32;
                v10 = (struct s_1453a7470_32 *)v7->f0x78_64;
                v11 = v7;
                v12 = 0;
                while (v10 == NULL) {
                    v11 = (struct s_1453a7470_32 *)v11->f0x80_64;
                    if (((v11 == NULL) | (v12 >= v9)) == 1) {
                        v13 = (struct s_1453a7470_32 *)v8->f0x78_64;
                        v10 = v13 != NULL ? v13 : (struct s_1453a7470_32 *)&g_14abbeef8;
                        goto L_b21;
                    }
                    v10 = (struct s_1453a7470_32 *)v11->f0x78_64;
                    v12 = v12 + 1;
                }
            L_b21:
                v14 = (struct s_140b22650_1 *)v7->f0x70_64;
                if (v14 == NULL) {
                    v15 = 0;
                    for (;;) {
                        if (v15 < v9) {
                            v7 = (struct s_1453a7470_32 *)v7->f0x80_64;
                            if (v7 != NULL) {
                                v14 = (struct s_140b22650_1 *)v7->f0x70_64;
                                v15 = v15 + 1;
                                if (v14 != NULL) break;
                                continue;
                            }
                        }
                        v7 = v8;
                        goto L_b13;
                    }
                }
                goto L_b14;
            }
            v16 = (struct s_1453a7470_32 *)v7->f0x78_64;
            v10 = v16 != NULL ? v16 : (struct s_1453a7470_32 *)&g_14abbeef8;
        L_b13:
            v17 = (struct s_140b22650_1 *)v7->f0x70_64;
            v14 = v17 != NULL ? v17 : (struct s_140b22650_1 *)&g_14abbef60;
        L_b14:
            ((void * (*)(FD_ANYARGS))sub_140b22650)(a3, v14, v10, (uint32_t)a2 == 1,   &v6);
        }
    L_b15:
        v18 = (a1->f0x5fb_8 >> 1) & 1;
        *(uint8_t *)v3 = v18;
        v19 = v18;
    } else {
        v19 = v4;
    }
    if (v19 == 0) {
        return;
    }
    v20 = (uint64_t)v1 + (v2 << 3) + 6208;
    v21 = *(ptr_u *)v20;
    if (v21 != NULL) {
        sub_14072f680(a3, *(uint64_u *)(v1 + 6080), v21);
        sub_14072f680(a3, *(uint64_u *)(v1 + 6088), *(uint64_u *)v20);
        if (a1->f0x6c0_64 != 0) {
            v22 = *(ptr_u *)(v1 + 6200);
            if (v22 != NULL) {
                sub_14072f680(a3, v22, *(uint64_u *)v20); return;
            }
        }
    }
    return;
}
