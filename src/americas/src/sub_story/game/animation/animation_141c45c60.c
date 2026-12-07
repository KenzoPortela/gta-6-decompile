#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c45c60.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/scene/scene_142a481b0.h"
#include "americas/src/sub_story/game/scene/scene_142a4a4c0.h"
#include "americas/src/sub_story/game/animation/animation_142a528e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a620.h"

void sub_141c45c60(struct s_141c45c60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141c45c60_32 *v3;

    v1 = a1->f0x514_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x518_64 + (v2 << 3));
        if (v3 != NULL) {
            sub_141c45cd0(a1, v3);
            VCALL(v3, 4)(v3, 1);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    a1->f0x514_32 = 0;
    return;
}

void sub_141c45cd0(struct s_141c45cd0_0 *a1, struct s_141c45cd0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v12, v14, v19;
    void *v2, *v11, *v15, *v20;
    uint64_t v6, v7, v9, v10, v17;
    bool v13;
    uint16_t v16, v18;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    v1 = a1->f0x50_32;
    v2 = (void *)a1->f0x58_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1680;
    v7 = (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf) * 104;
    if (v7 == v6) {
        return;
    }
    v8 = a2->f0x8_32;
    v9 = v6 + 16;
    v10 = v7 + 16;
    for (;;) {
        v11 = v2 + v10;
        if (*(uint32_u *)(v11 + 96) == v8) break;
        if (v4 != v3) {
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 1680 + (v12 & 0xf)))) goto L_b10;
                v12 = v12 + 1;
            }
            v12 = v3;
        } else {
            v12 = v3;
        }
    L_b10:
        v10 = (uint64_t)(v12 >> 4) * 1680 + (v12 & 0xf) * 104 + 16;
        if (v10 == v9) {
            return;
        }
        v4 = v12;
    }
    v14 = local_2c;
    if (v14 == 0xa28747b0) {
        *(uint16_u *)(v11 + 76) = 5;
    } else {
        v15 = v11 + 8;
        if (v14 == 0x4c8ec844) {
            v16 = a2->f0x10_16;
            if ((uint8_t)sub_142a4a9a0(*(uint16_u *)(v11 + 74), (uint8_t)v16) == 0) {
                return;
            }
            v17 = v16;
        } else {
            if (v14 != 0x4e9f57fc) {
                return;
            }
            v18 = a2->f0x14_16;
            v19 = a2->f0x10_32;
            v20 = v11 + 16;
            if ((uint8_t)sub_145b5a620(*(uint32_u *)v15, *(uint64_u *)v20, v18, v19) == 0) {
                return;
            }
            sub_142a481b0(*(uint32_u *)v15, *(uint64_u *)v20, v18, v19);
            if (a2->f0x16_8 != 1) {
                return;
            }
            if ((uint32_t)sub_142a528e0(*(uint32_u *)v15, *(uint64_u *)v20, v18) != 0) {
                return;
            }
            v17 = v18;
        }
        sub_14052faa0(v15, v17);
    }
    return;
}
