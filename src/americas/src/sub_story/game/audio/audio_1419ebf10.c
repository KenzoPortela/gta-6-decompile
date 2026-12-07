#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ebf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/task/ai_1416a37e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_142037260.h"
#include "americas/src/sub_story/game/animation/animation_1435ff140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

void sub_1419ebf10(struct s_1419ebf10_0 *a1, struct s_1419ebf10_1 *a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1419ebf10_32 *v1;
    struct s_1419ebf10_33 *v2;
    uint32_t v3, v5, v7, v9, v11, v12;
    uint8_t v4, v14;
    struct s_1419ebf10_34 *v6;
    void *v8, *v13, *v15;
    struct s_1419ebf10_35 *v10;
    uint8_t local_70[20];
    uint8_t local_58[32];

    if (((a3 > 3) | (a2 == NULL)) != 0) {
        return;
    }
    sub_140004b40(&g_148ef8320);
    v1 = (struct s_1419ebf10_32 *)sub_140b68a70(a1, a2, 0xffffffff, -1.0f);
    if (v1 == NULL) {
        if (a2->f0x30_8 == 3) {
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) goto L_1419ebfbf;
        }
        v2 = (struct s_1419ebf10_33 *)sub_1408fc670(a1, a3);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
                sub_144d9dab0(&g_148ef8320);
                return;
            }
        }
    } else {
        v3 = v1->f0x4_32;
        if ((int32_t)v3 >= (int32_t)a3) {
            if (v3 > a3) {
                sub_144d9dab0(&g_148ef8320);
                return;
            }
        } else {
            sub_142037260(a1, v3);
        }
    }
L_1419ebfbf:
    v4 = a2->f0x30_8;
    v5 = a5;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = (void *)a1 + (uint64_t)a3 * 20;
    *(uint32_u *)(v8 + 260) = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)(v8 + 264) = a3;
    *(uint32_u *)(v8 + 268) = *(uint32_u *)&g_14abbef40;
    *(float_u *)(v8 + 272) = a4;
    *(uint32_u *)(v8 + 276) = v5;
    v9 = a1->f0xf8_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            sub_144d9dab0(&g_148ef8320);
            return;
        }
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            sub_144d9dab0(&g_148ef8320);
            return;
        }
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) {
            sub_144d9dab0(&g_148ef8320);
            return;
        }
        v14 = a7;
        v15 = v13 + v11 * v10->f0x8_32;
        if (a6 != 0) {
            sub_1416a37e0(v15);
        }
        if (v14 != 0) {
            *(ptr_u *)local_58 = local_70;
            *(ptr_u *)&local_58[8] = (void *)sub_1435ff140;
            *(ptr_u *)local_70 = v15;
            *(ptr_u *)&local_70[8] = a2;
            *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_70[16] = a3;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_58);
        }
    }
    sub_144d9dab0(&g_148ef8320);
    return;
}
