#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f10f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/text/text_1426f9f80.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/text/text_1444f1350.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

void sub_1444f10f0(struct s_1444f10f0_0 *a1, struct s_1444f10f0_1 *a2)
{
    struct s_1454164a0_2 *v1;
    struct s_1444f10f0_34 *v2;
    struct s_1444f10f0_35 *v3;
    uint32_t v4, v7, v8, v10, v18, v22, v23;
    void *v5;
    uint64_t v6, v11, v13, v15, v16, v17, v19;
    struct s_1444f10f0_36 *v9;
    uint8_t v12;
    struct s_1444f10f0_33 *v14;
    struct s_1426f9f80_2 *v20;
    struct s_1444f10f0_37 *v21;
    struct class_1462b03e0 *v24;
    uint32_t local_23c;
    uint8_t local_238[15];
    uint8_t local_229[249];
    uint8_t local_130[15];
    uint8_t local_121[249];

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = (struct s_1454164a0_2 *)sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), a2->f0x8_32, ((char *)((void *)a1)) + 24);
    v2 = ((struct s_1400b1780_35 *)(*(ptr_u *)(a1->f0x10_64 + 16)));
    v3 = (struct s_1444f10f0_35 *)sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), v1);
    if (v3 != NULL) {
        sub_141794cb0(((struct class_146396d00 *)(a1->f0x10_64 + 400)), &local_23c, v3, 1, 0x7f13eb4a);
        v4 = local_23c;
        if (v4 != *(uint32_u *)&g_14ab3cd80) {
            v5 = (void *)v3->f0x38_64;
            v6 = a1->f0x0_64;
            v7 = *(uint32_u *)(v5 != NULL ? (uint64_t)v5 + 8 : (uint64_t)&g_14671a1d0);
            if (v6 == 0) {
                v8 = 0x1ffff;
            } else {
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = (uint32_t)((v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            }
            v11 = (uint64_t)local_229 & 0xfffffffffffffff0;
            if (v11 != 0) {
                v12 = a1->f0x1c_8;
                *(uint32_u *)v11 = v8;
                *(uint32_u *)(v11 + 4) = v7;
                *(uint8_t *)(v11 + 8) = v12;
            }
            *(ptr_u *)&local_229[225] = (void *)sub_1444f1350;
            *(ptr_u *)&local_229[233] = (void *)sub_142c14400;
            *(ptr_u *)&local_229[241] = (void *)sub_140004380;
            v13 = (uint64_t)local_121 & 0xfffffffffffffff0;
            v14 = (struct s_1444f10f0_33 *)a1->f0x10_64;
            if (v13 == 0) {
                v15 = (uint64_t)sub_1444f1350;
                v16 = (uint64_t)sub_140004380;
            } else {
                *(uint32_u *)v13 = *(uint32_u *)v11;
                *(uint8_t *)(v13 + 8) = *(uint8_t *)(v11 + 8);
                *(uint32_u *)(v13 + 4) = *(uint32_u *)(v11 + 4);
                v15 = *(uint64_u *)&local_229[225];
                v16 = *(uint64_u *)&local_229[241];
            }
            *(uint64_u *)&local_121[225] = v15;
            *(ptr_u *)&local_121[233] = (void *)sub_142c14400;
            *(uint64_u *)&local_121[241] = v16;
            sub_1413b3e70(((struct s_1404dd080_0 *)(v14->f0x10_64)), v4, ((struct s_1413b3e70_2 *)(local_130)));
            v17 = *(uint64_u *)&local_229[241];
            if (v17 != 0) {
                ((fn_t)v17)(v11);
            }
        }
    }
    v18 = a1->f0x8_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v20 = NULL;
        } else {
            v22 = v21->f0x30_32;
            v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
            v20 = (struct s_1426f9f80_2 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64 : 0);
        }
    }
    v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146230a40 *)((struct class_146230a40 *)local_238))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)&g_14ab56e38)), v20, 1, ((uint64_t)(v1)), a1->f0x18_32);
    v24->vt->vf1(v24, local_238, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_238))->dtor();
    return;
}
