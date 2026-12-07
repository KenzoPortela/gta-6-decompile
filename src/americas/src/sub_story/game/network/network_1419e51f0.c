#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e51f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1160.h"

void sub_1419e51f0(struct s_1419e51f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v8;
    struct s_1419e51f0_32 *v5;
    struct s_1419e51f0_33 *v6, *v7;

    v1 = (void *)a1->f0x128_64;
    v2 = a1->f0x124_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 == NULL) goto continue_b6;
            v6 = (struct s_1419e51f0_33 *)v5->f0x110_64;
            v7 = (struct s_1419e51f0_33 *)v5->f0x118_64;
            if ((void *)v6 != a1) {
                if (v6 == NULL || (void *)v7 != a1) goto L_1419e5253;
                v8 = *(uint32_u *)(*(uint64_u *)(v6->f0x118_64 + 48) + ((uint64_t)v5->f0x120_32 << 2));
                *(uint64_u *)(*(uint64_u *)(v6->f0x138_64 + (v8 << 3)) + 96) = *(uint64_u *)&g_149e52030;
                v5->f0x118_64 = 0;
                v5->f0x124_32 = 0xffffffff;
            } else {
                if (v7 == NULL) goto L_1419e5253;
                v8 = *(uint32_u *)(*(uint64_u *)(v7->f0x118_64 + 48) + ((uint64_t)v5->f0x124_32 << 2));
                *(uint64_u *)(*(uint64_u *)(v7->f0x138_64 + (v8 << 3)) + 96) = *(uint64_u *)&g_149e52030;
                sub_1419e5380(v5);
                v6 = v7;
            }
            sub_1419e5350(v6, v8);
            goto continue_b6;
        L_1419e5253:
            sub_140337310(v5, 0, 0, 0, 0, 0);
            sub_1450df6c0(v5, 0);
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x3fd_8 = a1->f0x3fd_8 & 0xfb;
    return;
}

void sub_1419e5350(struct s_1419e5350_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1451a1160(a1, a2) ^ 1;
    sub_140fa4330(*(uint64_u *)(a1->f0x138_64 + ((uint64_t)a2 << 3)), v1); return;
}

void sub_1419e5380(struct s_1419e5380_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x118_64;
    if (v1 != 0) {
        a1->f0x110_64 = v1;
        a1->f0x120_32 = a1->f0x124_32;
        a1->f0x118_64 = 0;
        a1->f0x124_32 = 0xffffffff;
    }
    return;
}
