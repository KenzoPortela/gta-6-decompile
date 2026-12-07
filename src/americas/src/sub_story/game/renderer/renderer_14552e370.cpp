#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e370.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_140be4b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141739950.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_1457bc4c0.h"

void *sub_14552e370(struct s_14552e370_0 *a1, uint32_t a2, struct s_14552e370_2 *a3, struct s_14552e370_3 *a4)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v12, v14, v15, v21, v23, v24, v25, v26, v27, v29, v32, v35,
        v36, v38, v39, v41;
    struct class_1461d1f80 *v2;
    uint64_t v7, v11, v18, v19, v28, v30, v40;
    void *v8, *v13, *v17, *v20, *v31;
    uint16_t v16;
    bool v22, v33, v37;
    uint8_t v34;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a2 & 0x3fffff;
        if (v3 == 0x3fffff) {
            v2 = NULL;
        } else {
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = a1->f0x8_64;
            v8 = (void *)(v7 + ((uint64_t)(((v6 >> 16) ^ v6) & v4) << 4));
            v9 = *(uint32_u *)v8 & 0x3fffff;
            if (v9 == 0x3fffff) {
                v2 = NULL;
            } else {
                v10 = v9;
                for (;;) {
                    v11 = (uint64_t)v8 - v7;
                    if (v3 != v10) goto continue_14552e401;
                    v12 = v11 >> 4;
                    if (v1 == (uint32_t)(v11 >> 4)) {
                        v2 = NULL;
                        break;
                    }
                    for (;;) {
                        v13 = (void *)(v7 + ((uint64_t)v12 << 4));
                        if ((~*(uint32_u *)v13 & 0x3fffff) != 0) break;
                        v14 = v12 + 1;
                        if (v1 == v14) {
                            v2 = NULL;
                            goto break_b6;
                        }
                        v12 = v14;
                    }
                    if (v12 != v1) {
                        v2 = ((struct class_1461d1f80 *)(*(ptr_u *)(((char *)(v13)) + 8)));
                        break;
                    }
                    v2 = NULL;
                    break;
                continue_14552e401:
                    v8 = (void *)(v7 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v4) << 4));
                    v15 = *(uint32_u *)v8 & 0x3fffff;
                    if (v15 == 0x3fffff) {
                        v2 = NULL;
                        break;
                    }
                    v10 = v15;
                }
            }
        }
    }
break_b6:
    if (a3 == NULL || v2 != NULL) {
        return (void *)v2;
    }
    v16 = a3->f0x8_16;
    if (v16 == 0) {
        v2 = NULL;
    } else {
        v17 = (void *)a3->f0x0_64;
        v18 = (uint32_t)v16 << 4;
        v19 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)(v17)) + v19 + 12) == 0) break;
            v19 = v19 + 16;
            if (v18 == v19) {
                return NULL;
            }
        }
        v2 = (struct class_1461d1f80 *)sub_144e96700(((struct s_141035750_0 *)(&g_147528c90)));
        if (v2 == NULL) {
            v2 = (struct class_1461d1f80 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
            if (v2 == NULL) goto L_b13;
        }
        v20 = (void *)a4->f0x0_64;
        ((struct class_1461d1f88 *)((struct class_1461d1f88 *)v2))->ctor(v20, ((struct s_140040120_33 *)(((char *)(v20)) + 112)), a4->f0x8_32);
        v2->vt = ((struct class_1461d1f80_vtbl *)((void *)&g_1461d1f80));
    L_b13:
        v21 = a2 & 0x3fffff;
        v22 = v21 != 0x3fffff;
        v23 = v22 ? v21 : 0xffffffff;
        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        for (;;) {
            v27 = a1->f0x0_32;
            if (v27 == 0) goto continue_b33;
            v28 = a1->f0x8_64;
            v29 = v27 - 1;
            v30 = v26 & v29;
            v31 = (void *)(v28 + (v30 << 4));
            v32 = *(uint32_u *)v31 & 0x3fffff;
            v33 = v32 == 0x3fffff;
            v34 = v33;
            v35 = v21 == 0x3fffff;
            if ((uint8_t)(v33 ? v35 : (uint32_t)((v21 == v32) & v22)) == 0) {
                while ((v34 & 1) == 0) {
                    v30 = (uint32_t)(((uint64_t)v31 - v28 + 16) >> 4) & v29;
                    v31 = (void *)(v28 + (v30 << 4));
                    v36 = *(uint32_u *)v31 & 0x3fffff;
                    v37 = v36 == 0x3fffff;
                    if ((uint8_t)(v37 ? v35 : (uint32_t)((v21 == v36) & v22)) != 0) goto L_b36;
                    v34 = v37;
                }
                if (a1->f0x4_32 == v27 * 75 / 100) goto continue_b33;
                *(uint32_u *)v31 = a2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v28 = a1->f0x8_64;
                v38 = (uint32_t)(((uint64_t)v31 - v28) >> 4);
                v39 = a1->f0x0_32;
                if (v39 == v38) {
                    v40 = v38;
                    break;
                }
                v40 = v38;
                for (;;) {
                    if ((~*(uint32_u *)(v28 + ((uint64_t)(uint32_t)v40 << 4)) & 0x3fffff) != 0) goto break_b23;
                    v41 = (uint32_t)v40 + 1;
                    if (v39 == v41) {
                        v40 = v39;
                        goto break_b23;
                    }
                    v40 = v41;
                }
            }
            for (;;) {
            L_b36:
                if (v27 == (uint32_t)v30) break;
                v40 = (uint32_t)v30;
                if ((~*(uint32_u *)(v28 + (v40 << 4)) & 0x3fffff) != 0) goto break_b23;
                v30 = (uint32_t)v30 + 1;
            }
            v40 = v27;
            break;
        continue_b33:
            sub_1457bc4c0(a1, v27 << 1);
        }
    break_b23:
        *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v40 << 4) + 8) = v2;
        sub_140847700(((struct s_140847700_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140847700_1 *)(v2)));
    }
    return (void *)v2;
}
