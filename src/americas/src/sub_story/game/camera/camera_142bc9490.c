#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc9490.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/peds/peds_142bc5900.h"

void sub_142bc9490(struct class_14633aab0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v9, v11, v13, v21, v22;
    struct s_142bc9490_32 *v3;
    uint64_t v4, v8, v12, v14, v18, v19;
    uint8_t v5;
    void *v10, *v17, *v23;
    struct s_142bc9490_33 *v15, *v16;
    struct s_142bc9490_34 *v20;
    struct s_142bc9490_35 *v24, *v25;

    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x1a8_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x1a0_64 + ((uint64_t)(v1 % v2) << 3));
        if (v3 == NULL) {
            if (*(uint32_u *)a2 == 0) {
                return;
            }
        } else {
            for (;;) {
                if (v1 == v3->f0x0_32) goto L_b27;
                v3 = (struct s_142bc9490_32 *)v3->f0x18_64;
                if (v3 == NULL) {
                    if (*(uint32_u *)a2 == 0) {
                        return;
                    }
                    if (v2 != 0) break;
                    goto L_b9;
                }
            }
        }
        v4 = v2;
        v5 = a1->f0x1b7_8 == 0;
        goto L_b15;
    }
    if (*(uint32_u *)a2 == 0) {
        return;
    }
L_b9:
    v6 = (uint32_t)sub_1400f6200(10);
    a1->f0x1a8_32 = v6;
    a1->f0x1a0_64 = sub_1401379f0((uint64_t)v6 << 3);
    v7 = a1->f0x1a8_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x1a0_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while (v7 != v8);
    }
    a1->f0x1b7_8 = 1;
    v4 = v7;
    v5 = 0;
L_b15:
    v9 = a1->f0x1b0_32 + 1;
    a1->f0x1b0_32 = v9;
    if (v9 != (uint32_t)v4 || v5 != 0) {
        v10 = (void *)a1->f0x1a0_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v4);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_1401379f0(v12);
        memset(v10, 0, v12);
        v13 = a1->f0x1a8_32;
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = *(ptr_u *)(a1->f0x1a0_64 + (v14 << 3));
                while (v15 != NULL) {
                    v16 = (struct s_142bc9490_33 *)v15->f0x18_64;
                    v17 = v10 + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x18_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v13);
        }
        a1->f0x1a8_32 = v11;
        sub_140018ce0(a1->f0x1a0_64);
        a1->f0x1a0_64 = (uint64_t)v10;
        v4 = a1->f0x1a8_32;
    }
    v18 = (uint64_t)(*(uint32_u *)a3 % (uint32_t)v4) << 3;
    v19 = *(uint64_u *)(v10 + v18);
    v20 = (struct s_142bc9490_34 *)sub_1401379f0(32);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a3;
        *(uint128_u *)((void *)v20 + 8) = 0;
        v20->f0x18_64 = v19;
    }
    *(ptr_u *)(a1->f0x1a0_64 + v18) = v20;
    v3 = *(ptr_u *)(a1->f0x1a0_64 + v18);
L_b27:
    sub_142bc5900((void *)v3 + 8, *(uint32_u *)a2);
    if (*(uint32_u *)a2 != 0) {
        return;
    }
    v21 = a1->f0x1a8_32;
    if (v21 == 0) {
        return;
    }
    v22 = *(uint32_u *)a3;
    v23 = (void *)(a1->f0x1a0_64 + ((uint64_t)(v22 % v21) << 3));
    v24 = *(ptr_u *)v23;
    if (v24 == NULL) {
        return;
    }
    if (v22 != v24->f0x0_32) {
        for (;;) {
            v25 = (struct s_142bc9490_35 *)v24->f0x18_64;
            if (v25 == NULL) {
                return;
            }
            if (v22 != v25->f0x0_32) {
                v24 = v25;
            } else {
                break;
            }
        }
        v23 = (void *)v24 + 24;
        v24 = v25;
    }
    *(uint64_u *)v23 = v24->f0x18_64;
    sub_140018d40((void *)v24 + 8);
    sub_140018ce0(v24);
    a1->f0x1b0_32 = a1->f0x1b0_32 - 1;
    return;
}
