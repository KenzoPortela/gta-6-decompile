#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/system/system_141bb4aa0.h"
#include "americas/src/sub_story/game/peds/peds_143989ee0.h"
#include "americas/src/sub_story/game/peds/peds_143989f30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void *sub_145247300(struct s_145247300_0 *a1)
{
    uint64_t r9;
    struct s_145247300_33 *v1, *v6, *v8, *v14, *v24;
    uint64_t v2, v7, v25, v27;
    struct s_145247300_32 *v3;
    uint32_t v4, v10, v16, v18, v19, v22, v28;
    uint16_t v5, v23;
    struct s_145247300_34 *v9, *v15, *v17, *v26;
    uint8_t v11;
    int32_t v12, v13;
    struct s_145247300_36 *v20;
    struct s_143989f30_1 *v21;

    v1 = (struct s_145247300_33 *)a1->f0x220_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(ptr_u *)(v2 + 32);
    v4 = v3->f0x238_32;
    if (v4 != 0) {
        v5 = *(uint16_u *)&g_14abbef10;
        if (v5 == 0) {
            r9 = v5;
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abbef08;
            v7 = v5;
            while (v6->f0x0_32 != v4) {
                r9 = v7 - 1;
                if (v7 == 1) {
                    v6 = NULL;
                    goto L_b4;
                }
                v6 = (void *)v6 + 144;
                v7 = r9;
            }
            r9 = v7;
        }
    } else {
        v6 = NULL;
    }
L_b4:
    v8 = *(ptr_u *)&g_14abbef18;
    v1 = v6 == NULL ? v8 : v6;
    a1->f0x220_64 = (uint64_t)v1;
    if (v8 != v1) {
        v9 = (struct s_145247300_34 *)v1->f0x18_64;
        if (v9 != NULL) {
            v10 = ~v9->f0x0_32;
            v11 = ((v9->f0x4_32 ^ 3) | v10) != 0;
            goto L_b8;
        }
        v12 = v1->f0x88_32;
        v13 = 0;
        v14 = v1;
        for (;;) {
            if (v13 >= v12) break;
            v14 = (struct s_145247300_33 *)v14->f0x80_64;
            if (v14 == NULL) break;
            v15 = (struct s_145247300_34 *)v14->f0x18_64;
            v13 = v13 + 1;
            if (v15 != NULL) {
                v16 = ~v15->f0x0_32;
                v11 = ((v15->f0x4_32 ^ 3) | v16) != 0;
                goto L_b8;
            }
        }
        v17 = (struct s_145247300_34 *)v8->f0x18_64;
        r9 = (uint32_t)v12;
    } else {
        v17 = (struct s_145247300_34 *)v1->f0x18_64;
    }
    if (v17 == NULL) {
        v11 = 1;
    } else {
        v18 = ~v17->f0x0_32;
        v11 = ((v17->f0x4_32 ^ 3) | v18) != 0;
    }
L_b8:
    a1->f0x228_8 = v11;
    if (v4 != 0x52dfa8d8 && v11 != 0) {
        return (void *)v1;
    }
    v19 = *(uint32_u *)(v2 + 156);
    if ((*(uint8_t *)(sub_144e59150(v19) + 43) & 2) != 0) {
        v20 = (struct s_145247300_36 *)sub_144e63d10(v19);
        if (v20 == NULL) {
            v21 = NULL;
        } else {
            v21 = (struct s_143989f30_1 *)v20->f0x928_64;
        }
        v22 = (uint32_t)sub_143989f30(v3, v21);
        if (v22 == 0) {
            return (void *)v1;
        }
        v23 = *(uint16_u *)&g_14abbef10;
        if (v23 == 0) {
            v24 = NULL;
        } else {
            v24 = *(ptr_u *)&g_14abbef08;
            v25 = v23;
            while (v24->f0x0_32 != v22) {
                if (v25 == 1) {
                    v24 = NULL;
                    break;
                }
                v24 = (void *)v24 + 144;
                v25 = v25 - 1;
            }
        }
        v1 = v24 == NULL ? v8 : v24;
        a1->f0x220_64 = (uint64_t)v1;
        if (v8 == v1) {
            v26 = (struct s_145247300_34 *)v1->f0x18_64;
            if (v26 == NULL) {
                v27 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            } else {
                v28 = (v26->f0x4_32 ^ 3) | ~v26->f0x0_32;
                v27 = ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)(v28 != 0);
            }
        } else {
            v27 = sub_143989ee0(v1, v1->f0x88_32);
        }
        a1->f0x228_8 = v27;
    }
    return (void *)v1;
}
