#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141536340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/text/text_1415361b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

void sub_141536340(struct s_141536340_0 *a1, struct s_141536340_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146544870 *)((struct class_146544870 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_141536390(struct s_141536390_0 *a1, uint64_t a2)
{
    struct s_141536390_33 *v1;
    struct s_141536390_34 *v2;
    struct s_141536390_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 198) {
        return;
    }
    v1 = ((struct s_141536390_33 *)(*(ptr_u *)(a1->f0x8_64 + 1576)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141536390_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9970));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_141536390_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void class_146544870::vf2()
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13;
    struct s_141536450_33 *v2;
    void *v5, *v10, *v14, *v15, *v16;
    struct s_141536450_32 *v7;
    uint64_t v12;

    v1 = this->f0x50_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
                    this->f0x50_32 = 0x1ffff;
                }
            }
        }
    }
    v6 = this->f0x54_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v10)) + v8 * v7->f0x8_32)));
                    this->f0x54_32 = 0x1ffff;
                }
            }
        }
    }
    this->f0x18_64 = 0;
    v11 = this->f0x24_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(this->f0x28_64 + (v12 << 3));
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v13 = this->f0x24_32;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    this->f0x24_32 = 0;
    v15 = ((char *)((void *)this)) + 48;
    v16 = (void *)this->f0x28_64;
    if (v15 != v16 && v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x28_64 = (uint64_t)v15;
    this->f0x20_32 = 4;
    return;
}
