#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6e750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_141d6e750(struct s_141d6e750_0 *a1, struct s_141d6e750_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v7;
    uint32_t v4, v8;

    if (a2->f0x8_64 == 0) {
        v1 = a1->f0x58_16;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x50_64;
            v4 = a2->f0x10_32;
            v5 = (uint64_t)((uint32_t)v1 << 3) * 3;
            v6 = 0;
            do {
                if (*(uint32_u *)(v3 + v6 + 16) == v4) {
                    return (uint64_t)a1;
                }
                v6 = v6 + 24;
            } while (v5 != v6);
            if (v1 > 99) {
                return (uint64_t)a1;
            }
            v2 = v1;
        }
    } else {
        v2 = a1->f0x58_16;
    }
    if ((uint16_t)v2 == a1->f0x5a_16) {
        sub_141d6e810((void *)a1 + 80, (uint64_t)(uint16_t)v2 + 16, (uint16_t)v2);
        v2 = a1->f0x58_16;
    }
    a1->f0x58_16 = v2 + 1;
    v7 = (void *)(((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 3) + a1->f0x50_64);
    if (v7 != a2) {
        sub_140a41210(v7, a2->f0x8_64);
    }
    v8 = a2->f0x10_32;
    *(uint32_u *)(v7 + 19) = a2->f0x13_32;
    *(uint32_u *)(v7 + 16) = v8;
    a1 = (struct s_141d6e750_0 *)(uint64_t)v8;
    return (uint64_t)a1;
}

void sub_141d6e810(struct s_141d6e810_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v12, v14;
    void *v2, *v9;
    struct s_141d6e810_32 *v7;
    struct s_1450caf90_0 *v10;
    uint32_t v11;
    struct s_141d6e810_33 *v13;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = (struct s_141d6e810_32 *)(v4 + 8);
        v8 = 16;
        for (;;) {
            if ((uint64_t)v7 == 8) goto continue_b6;
            v9 = v2 + v8;
            v10 = *(ptr_u *)(v9 - 8);
            v7->f0x0_64 = (uint64_t)v10;
            if (v10 != NULL) {
                *(uint16_u *)((void *)v7 - 8) = (uint16_t)sub_1450caf90(v10, v7);
            }
            v11 = *(uint32_u *)v9;
            v7->f0xb_32 = *(uint32_u *)(v9 + 3);
            v7->f0x8_32 = v11;
        continue_b6:
            if (v8 - v6 != -8) {
                v7 = (void *)v7 + 24;
                v8 = v8 + 24;
            } else {
                break;
            }
        }
    }
    if (a3 != a2) {
        v12 = (v5 << 3) + (v5 << 4);
        v13 = (struct s_141d6e810_33 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x8_64 = 0;
                v13->f0x10_32 = 0xffffffff;
                v13->f0x14_16 = 256;
                v13->f0x16_8 = 1;
            }
            v13 = (void *)v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    sub_141d6e930(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

void sub_141d6e930(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    do {
        v4 = a1 + v3;
        v5 = v4 + 8;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)v4);
        }
        *(uint64_u *)v5 = 0;
        v3 = v3 + 24;
    } while (v2 != v3);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
