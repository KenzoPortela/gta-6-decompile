#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14377ccb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/renderer/renderer_142056bf0.h"
#include "americas/src/sub_story/game/audio/audio_14376cd60.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void *sub_14377ccb0(uint64_t a1, struct class_1463e47f0 *a2)
{
    struct s_14377ccb0_32 *v1;
    uint32_t v2, v5, v6, v9, v13, v14, v15, v16, v22;
    uint64_t v3, v17, v18, v19, v20, v23;
    void *v4, *v8, *v24;
    uint8_t v7;
    struct class_146501de0 *v10, *v11;
    bool v12, v21;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0458));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                v7 = 0;
                goto L_b7;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 != v2) {
        v8 = (void *)v1->f0x0_64;
        v9 = v1->f0x8_32;
        v10 = NULL;
        v7 = 0;
        do {
            v11 = ((struct class_146501de0 *)(((char *)(v8)) + v9 * (uint32_t)v3));
            v12 = *(uint64_u *)(((char *)((void *)v11)) + 96) == a1;
            v10 = v12 ? v11 : v10;
            if (v12) {
                v10 = v11;
                v7 = 1;
                goto L_b14;
            }
            v13 = v3 + 1;
            v7 = v7 | v12;
            v14 = v2 > v13 ? v2 : v13;
            v15 = v14 - 1;
            for (;;) {
                if (v15 == (uint32_t)v3) {
                    v3 = v14;
                    break;
                }
                v16 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v16;
                    break;
                }
                v3 = v16;
            }
        } while ((uint32_t)v3 != v2);
        if (v10 != NULL) goto L_b14;
    } else {
        v7 = 0;
    }
L_b7:
    v17 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v1->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v1->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v23 = v1->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v1->f0x30_32;
            v24 = (void *)v1->f0x0_64;
            if (v24 == NULL) break;
            v10 = ((struct class_146501de0 *)(((char *)(v24)) + v1->f0x8_32 * (uint32_t)v17));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146501de0 *)(v10))->ctor_2();
            v10->vt = ((struct class_146501de0_vtbl *)((void *)&g_146505580));
            *(uint64_u *)(((char *)((void *)v10)) + 192) = 0x3fffff003fffff;
            *(uint64_u *)(((char *)((void *)v10)) + 200) = 0x3fffff;
            *(uint64_u *)(((char *)((void *)v10)) + 96) = a1;
            ((struct class_146505580 *)((struct class_146505580 *)v10))->vf1();
            goto L_b14;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
L_b14:
    sub_140d39500(v10, a2);
    v10->f0x52_8 = v10->f0x52_8 | 2;
    if ((v7 & 1) == 0) {
        if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v10))) == 0) {
            v10->vt->vf11(v10);
            v10->vt->vf0(v10, 1);
            v10 = NULL;
        }
    }
    return (void *)v10;
}
