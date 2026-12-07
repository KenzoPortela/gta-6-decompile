#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f8bf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/scene/scene_1407427e0.h"

uint64_t sub_1418f8bf0(struct s_1418f8bf0_0 *a1, uint64_t a2, struct s_1418f8bf0_2 *a3)
{
    uint32_t v1, v5, v7;
    void *v2, *v4, *v9;
    uint64_t v3;
    struct s_1418f8bf0_33 *v6;
    struct s_1418f8bf0_32 *v8;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = a3->f0x0_32;
    v2 = (void *)a3->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_1418f8c1b;
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = a1->f0x8_32;
        for (;;) {
            v6 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (*(uint32_u *)(v6->f0x18_64 + 8) == v5) {
                v6->f0xb8_8 = v6->f0xb8_8 & 0xef;
                return v1;
            }
            for (;;) {
                v7 = (uint32_t)v3 + 1;
                if (v7 >= v1) {
                    if (v1 == v7) goto L_1418f8c1b;
                    v3 = v7;
                } else {
                    if (*(uint64_u *)(v2 + ((uint64_t)v7 << 4)) != 0) break;
                    v3 = v7;
                }
            }
            v3 = v7;
        }
    }
L_1418f8c1b:
    v8 = (struct s_1418f8bf0_32 *)VCALL(a1, 2)(a1, a2, a3, v2);
    local_38 = v8->f0x98_64;
    sub_1407427e0(a3, local_30, &local_38);
    v9 = *(ptr_u *)local_30;
    *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v8;
    return (uint64_t)v9;
}
