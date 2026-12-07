#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c204a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14333fed0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/renderer/renderer_143344dc0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_144c204a0(struct s_144c204a0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t r15;
    struct s_144c204a0_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v22, v34, v35;
    uint32_t v3, v8, v15, v16, v17, v19, v30, v32;
    void *v4, *v5, *v11, *v12, *v20, *v21, *v28, *v29;
    struct s_144c204a0_33 *v9;
    int32_t v10, v23, v31;
    uint8_t v18;
    uint128_t v24;
    struct s_14546b690_1 *v25;
    struct s_143341ca0_0 *v26;
    struct s_144c204a0_35 *v27;
    struct s_144c204a0_36 *v33;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_98[18];
    uint8_t local_80[9];
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    v2 = a2;
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_b19;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_144c204a0_33 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) goto L_b16;
                v7 = v7 + 4;
                if (v6 == v7) break;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) goto L_b19;
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            do {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_144c204a0_33 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) goto L_b16;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
            } while ((int32_t)v13 <= (int32_t)v14);
        }
        goto L_b19;
    L_b16:
        if (v9 != NULL && v9->f0x19_8 == 1) {
            sub_1404bed70(*(uint32_u *)(v9->f0x10_64 + 16), ((struct s_140019090_34 *)(v9->f0x28_64)), &local_b4);
            v2 = local_b4;
        }
    }
L_b19:
    if (sub_1417896e0(v2) == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v18 = a6;
    v19 = (r15 & 0xffffffffffffff00) | v18;
    if (v18 != 0) {
        if (sub_140a54d90() != 0) {
            v20 = (void *)sub_140a54d90();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 29))(v20)   == 0) {
                *(uint128_u *)a1 = 0;
                return;
            }
        }
    }
    v21 = (void *)a10;
    v22 = a7;
    v23 = a4 & 0xfffffffe;
    *(uint16_u *)&local_98[16] = 0;
    *(uint64_u *)local_80 = 0;
    *(uint8_t *)&local_80[8] = 255;
    *(uint128_t *)local_98 = 0;
    v24 = *(uint128_u *)v21;
    if (v24 != 0) {
        *(uint64_u *)local_b0 = v24;
        *(uint64_u *)&local_b0[8] = (uint64_t)(v24 >> 64);
        if ((uint64_t)v24 != 0) {
            v25 = (struct s_14546b690_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_b0)));
            if (v25 != NULL) {
                sub_14546b690(local_80, v25);
            }
        }
    }
    v26 = ((struct s_143341ca0_0 *)(*(ptr_u *)&g_14aad4508));
    local_58 = 0;
    local_68 = *(uint128_t *)a3;
    v27 = (struct s_144c204a0_35 *)sub_143341ca0(v26, a2, &local_68, &local_58, (int64_t)v23, v22, ((uint64_t)(local_98)));
    if (v27 != NULL) {
        v27->f0x110_32 = a9;
        v28 = (void *)sub_140a54d90();
        v29 = ((char *)((void *)v27)) + 64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 16))(v28, v29, v19, 1, 0)   == 0) {
            sub_14333fed0(((struct s_140d668d0_0 *)(*(uint64_u *)&g_14aad4508)), v27);
        } else {
            v30 = a8;
            v31 = a5;
            if (v31 >= 0) {
                sub_143344ae0(v27, (uint16_t)v31);
            }
            v32 = a11;
            if (v30 != 0) {
                v27->f0x108_32 = v30;
            }
            if (v32 != 0) {
                sub_143344dc0(v27, v32);
            }
            v33 = (struct s_144c204a0_36 *)((struct class_1466fe010 *)((struct class_1466fe010 *)v29))->sub_140cb5fc0();
            if (v33 != NULL) {
                v33->f0x24_8 = v33->f0x24_8 | 1;
                sub_140cb5fd0(((struct s_1404b3460_1 *)(local_b0)), ((struct s_1404b3460_1 *)(((char *)(((struct class_1466fe010 *)((struct class_1466fe010 *)v29))->sub_140cb5fc0())) + 8)));
                v34 = *(uint64_u *)local_b0;
                v35 = *(uint64_u *)&local_b0[8];
                a1->f0x0_32 = v34;
                a1->f0x4_32 = (uint32_t)(v34 >> 32);
                a1->f0x8_32 = v35;
                a1->f0xc_32 = (uint32_t)(v35 >> 32);
                v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
                if (v36 == NULL) {
                    return;
                }
                sub_1450cb0e0(v36, local_80);
                return;
            }
        }
    }
    v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
    if (v37 != NULL) {
        sub_1450cb0e0(v37, local_80);
    }
    *(uint128_u *)a1 = 0;
    return;
}
