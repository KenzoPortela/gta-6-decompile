#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413318f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/script/script_140aebb70.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_1457520b0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

void sub_1413318f0(void)
{
    struct class_1462b03e0 *v1;
    struct class_1462b0640 *v2;
    struct class_1462b0490 *v3;
    struct class_1462b0740 *v4;
    struct class_1462b07f0 *v5;
    struct class_1462b0840 *v6;
    struct class_1462b0490 *v7;
    struct class_1462b0540 *v8;
    struct class_1462b0740 *v9;
    int32_t v10, v13;
    void *v11, *v14, *v15, *v17;
    int64_t v12, v16;

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if ((v1->f0x1434_32 | v1->f0xa0c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1->vt->vf7(v1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v2 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
    if ((v2->f0x8cd4_32 | v2->f0x465c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v2->vt->vf7(v2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v3 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
    if ((v3->f0x1434_32 | v3->f0xa0c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v3->vt->vf8(v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v4 = ((struct class_1462b0740 *)(*(ptr_u *)&g_149df7880));
    if ((v4->f0xd4_32 | v4->f0x5c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v4->vt->vf7(v4);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v5 = ((struct class_1462b07f0 *)(*(ptr_u *)&g_149df7888));
    if (v5 == NULL) {
        sub_145bd9120();
        v5 = ((struct class_1462b07f0 *)(*(ptr_u *)&g_149df7888));
    }
    if ((v5->f0xd4_32 | v5->f0x5c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        ((struct class_1462b07f0 *)(v5))->vf7();
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v6 = ((struct class_1462b0840 *)(*(ptr_u *)&g_149df7890));
    if (v6 == NULL) {
        sub_145bd9160();
        v6 = ((struct class_1462b0840 *)(*(ptr_u *)&g_149df7890));
    }
    if ((v6->f0xa34_32 | v6->f0x50c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v6->vt->vf7(v6);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v7 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
    if (v7 == NULL) {
        sub_145bd91a0();
        v7 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
    }
    if ((v7->f0x1434_32 | v7->f0xa0c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v7->vt->vf7(v7);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v8 = ((struct class_1462b0540 *)(*(ptr_u *)&g_149df78a0));
    if ((v8->f0x534_32 | v8->f0x28c_32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v8->vt->vf7(v8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    v9 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    if (v9 == NULL) {
        sub_145bd9220();
        v9 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    }
    if ((v9->f0xd4_32 | v9->f0x5c_32) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v10 = v9->f0x5c_32;
    if (v10 >= 1) {
        v11 = ((char *)((void *)v9)) + 8;
        v12 = 0;
        v13 = v10;
        do {
            v14 = *(ptr_u *)(((char *)(v11)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v12 << 1) + 84) << 4) + 8);
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = v9->f0x5c_32;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v9->f0x5c_32 = 0;
    v9->f0x48_64 = 0x3000200010000;
    v9->f0x50_16 = 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v15 = ((char *)((void *)v9)) + 216;
    sub_140004b40(((struct s_140004b40_0 *)(v15)));
    if ((int32_t)v9->f0xd4_32 > 0) {
        v16 = 0;
        for (;;) {
            v17 = *(ptr_u *)(((char *)((void *)v9)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v9)) + (v16 << 1) + 204) << 4) + 136);
            if (v17 != NULL) {
                if (v9->vt->vf1(v9, v17, 1)   != (uint64_t)v17) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            v16 = v16 + 1;
            if (v16 >= (int32_t)v9->f0xd4_32) break;
        }
    }
    v9->f0xd4_32 = 0;
    v9->f0xc0_64 = 0x3000200010000;
    v9->f0xc8_16 = 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(v15)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}
