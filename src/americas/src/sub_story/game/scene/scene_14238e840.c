#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238e840.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

int8_t class_1461cbf80__vf1(uint64_t a1, uint32_t a2)
{
    struct s_14238e840_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6, *v8;
    struct s_14238e840_33 *v4;
    uint64_t v7, v9;

    v1 = *(ptr_u *)&g_149dc62b8;
    v2 = v1->f0x50_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x48_64;
        v4 = *(ptr_u *)(v3 + ((uint64_t)(a2 % v2) << 3));
        for (;;) {
            if (v4 == NULL) break;
            if (v4->f0x0_32 != a2) goto continue_14238e86f;
            v5 = (void *)sub_140504440(v3, v2, a2);
            if (v5 == NULL) break;
            v6 = *(ptr_u *)v5;
            v7 = VTCALL(v6, 16)(v5, v6, a2);
            if ((uint8_t)v7 == 0) break;
            return 1;
        continue_14238e86f:
            v4 = (struct s_14238e840_33 *)v4->f0x10_64;
        }
    }
    v8 = (void *)sub_14238e960(a2);
    if (v8 == NULL) {
        return 0;
    }
    v9 = VCALL(v8, 16)(v8, 0);
    return (uint32_t)v9 != 0;
}

uint64_t class_1461cbf80__vf2(uint64_t a1, uint32_t a2)
{
    struct s_14238e8d0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v7;
    struct s_14238e8d0_33 *v5;
    struct s_14238e8d0_34 *v6;

    v1 = *(ptr_u *)&g_149dc62b8;
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x48_64;
        v5 = *(ptr_u *)(v4 + ((uint64_t)(a2 % v2) << 3));
        if (v5 == NULL) {
            v3 = 0;
        } else {
            while (v5->f0x0_32 != a2) {
                v5 = (struct s_14238e8d0_33 *)v5->f0x10_64;
                if (v5 == NULL) {
                    v3 = 0;
                    goto L_b8;
                }
            }
            v6 = (struct s_14238e8d0_34 *)sub_140504440(v4, v2, a2);
            if (v6 == NULL) {
                v3 = 0;
            } else {
                v3 = (v6->f0x20_8 & 4) >> 2;
            }
        }
    }
L_b8:
    v7 = (void *)sub_14238e960(a2);
    if (v7 == NULL) {
        return v3;
    }
    return VCALL(v7, 23)(v7);
}

uint64_t sub_14238e960(uint32_t a1)
{
    return sub_141228130(*(uint64_u *)&g_149dc62b8, a1);
}
