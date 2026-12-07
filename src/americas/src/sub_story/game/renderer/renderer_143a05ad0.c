#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05ad0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/network/network_141a5a3d0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"

uint64_t sub_143a05ad0(void *a1)
{
    struct s_143a05ad0_32 *v1, *v2, *v4;
    uint64_t v3, v5, v7, v8, v11, v13, v18;
    struct s_143a05ad0_33 *v6;
    bool v9;
    struct s_143a05ad0_34 *v10, *v14, *v15;
    int32_t v12;
    uint32_t v16, v17, v19;
    uint8_t local_20[9];

    sub_141a9b770(local_20, &g_14ab4e8d0, 1);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 != NULL) {
        v2 = NULL;
        do {
            v3 = v1->f0x20_64;
            if (v3 < (uint64_t)a1 || (v3 <= (uint64_t)a1 && (int32_t)v1->f0x28_32 <= -2)) {
                v1 = (struct s_143a05ad0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v1;
                v1 = (struct s_143a05ad0_32 *)v1->f0x10_64;
            }
        } while (v1 != NULL);
        if (v2 == NULL) {
            v4 = NULL;
        } else {
            v5 = v2->f0x20_64;
            if (v5 > (uint64_t)a1) {
                v4 = NULL;
            } else {
                v4 = (struct s_143a05ad0_32 *)(v5 < (uint64_t)a1 ? (uint64_t)v2 : ((int32_t)v2->f0x28_32 < 0 ? (uint64_t)v2 : 0));
            }
        }
    } else {
        v4 = NULL;
    }
    if (*(uint8_t *)&local_20[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_20);
    }
    if (v4 != NULL) {
        return (uint64_t)v4;
    }
    sub_1400fd6e0(&g_14ab4e8d0);
    v6 = *(ptr_u *)&g_14ab4e8f8;
    if (v6 != NULL) {
        v4 = NULL;
        do {
            v7 = v6->f0x20_64;
            if (v7 < (uint64_t)a1 || (v7 <= (uint64_t)a1 && (int32_t)v6->f0x28_32 <= -2)) {
                v6 = (struct s_143a05ad0_33 *)(v6->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v4 = (struct s_143a05ad0_32 *)v6;
                v6 = (struct s_143a05ad0_33 *)v6->f0x10_64;
            }
        } while (v6 != NULL);
        if (v4 != NULL) {
            v8 = v4->f0x20_64;
            v9 = v8 < (uint64_t)a1;
            if (v8 <= (uint64_t)a1 && (v9 || (int32_t)v4->f0x28_32 < 0)) {
                sub_140522430(&g_14ab4e8d0);
                return (uint64_t)v4;
            }
        }
    }
    v4 = (struct s_143a05ad0_32 *)sub_140d6a590(&g_14ab4e7d0);
    if (v4 == NULL) {
        sub_140522430(&g_14ab4e8d0);
        return (uint64_t)v4;
    }
    sub_143a01870(v4);
    sub_141a5a3d0(v4, a1, 0xffffffff);
    sub_1400fd6e0(&g_14ab4e8d0);
    v10 = *(ptr_u *)&g_14ab4e8f8;
    if (v10 == NULL) {
        *(ptr_u *)&g_14ab4e8f8 = v4;
    } else {
        for (;;) {
            v11 = v10->f0x20_64;
            if (v11 <= (uint64_t)a1) {
                if (v11 >= (uint64_t)a1) {
                    v12 = v10->f0x28_32;
                    if (v12 > -1) goto L_143a05ba7;
                    if (v12 == -1) goto L_b21;
                }
                v13 = v10->f0x8_64;
                v14 = (struct s_143a05ad0_34 *)(v13 & 0xfffffffffffffffe);
                if (v14 != NULL) {
                    v10 = v14;
                    goto continue_b16;
                }
                v10->f0x8_64 = v13 | (uint64_t)v4;
                break;
            }
        L_143a05ba7:
            v15 = (struct s_143a05ad0_34 *)v10->f0x10_64;
            if (v15 == NULL) {
                v10->f0x10_64 = (uint64_t)v4;
                break;
            }
            v10 = v15;
        continue_b16:
            if (v10 == NULL) goto L_b21;
        }
        *(ptr_u *)((void *)v4 + 24) = v10;
    }
    *(uint8_t *)&v4->f0x8_64 = *(uint8_t *)&v4->f0x8_64 | 1;
    sub_141b91200(&g_14ab4e8f8, v4);
    v4->f0x20_64 = (uint64_t)a1;
    v4->f0x28_32 = 0xffffffff;
    *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
L_b21:
    sub_1404fa330(&g_14ab4e8d0, 1);
    v16 = (uint32_t)(((uint64_t)v4 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
    v17 = *(uint32_u *)&g_14ab4e800 > v16 ? v16 : 0xffffffff;
    v18 = *(uint64_u *)&g_14ab4e7e8 + ((uint64_t)(v17 >> 5) << 2);
    v19 = atomic_or32(v18, (uint32_t)1 << ((uint8_t)v17 & 0x1f));
    sub_140522430(&g_14ab4e8d0);
    return (uint64_t)v4;
}
