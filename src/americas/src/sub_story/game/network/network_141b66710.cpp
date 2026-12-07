#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b66710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecfd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

int32_t class_1465ee240::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141b66710_32 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_141b66710_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_1450e1520(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1406ecfd0(&local_2c, v3, 0);
        v5 = sub_1406ecf60(local_2c, this->f0x14_32);
        v6 = ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return v6;
        }
        sub_1406ecfd0(&local_30, v3, 1);
        if ((uint8_t)sub_1406ecf60(local_30, this->f0x14_32) != 0) {
            return v6;
        }
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)this->sub_141b667c0((uint32_t)v4) != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t class_1465ee240::sub_141b667c0(uint32_t a2)
{
    struct s_141b667c0_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5, v6, v8;
    struct s_141b667c0_33 *v7;

    v1 = (struct s_141b667c0_32 *)sub_144fbf8e0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = ((char *)((void *)this)) + 20;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct class_146400770 *)(*(ptr_u *)(((char *)(v3)) + v6)));
        if ((v7->f0xfc_8 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v7) == 0) goto continue_b5;
        }
        v8 = sub_141b66840(((struct s_141b66840_0 *)(v7)), v4);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    continue_b5:
        v6 = v6 + 8;
        if (v5 == v6) {
            return 0;
        }
    }
}

int32_t sub_141b66840(struct s_141b66840_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v11;
    struct s_141b66840_33 *v2;
    struct s_141b66840_32 *v3;
    void *v6;
    uint8_t v7, v9;
    struct s_141b66840_34 *v8;
    bool v10;
    uint64_t v12;
    uint32_t local_34;

    v1 = a1->f0xc0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            v2 = ((struct s_141b66840_33 *)(((char *)(v6)) + v4 * v3->f0x8_32));
            if (v6 != NULL) {
                v7 = 0;
                goto L_b14;
            }
        }
    }
    v8 = (struct s_141b66840_34 *)a1->f0x18_64;
    if (v8 == NULL) {
        v9 = v2 == NULL;
        goto L_b8;
    }
    v7 = v8->f0x18_32 == 0;
L_b14:
    v10 = v2 == NULL;
    v9 = v10;
    if (v10 || v7 != 0) {
    L_b8:
        v11 = *(uint32_u *)a2;
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)(a1->f0x10_64 + 4) == v11) {
            return rsi;
        }
        v12 = a1->f0xe0_64;
        if (v12 != 0) {
            local_34 = 0x3fffff;
            sub_1400bf810(v12, &local_34, 0);
            if ((uint8_t)sub_1406ecf60(local_34, v11) != 0) {
                return rsi;
            }
        }
        if (v9 != 0) {
            rsi = 0;
            return rsi;
        }
    }
    if ((uint8_t)sub_1406ecf60(*(uint32_u *)(v2->f0x20_64 + 92), *(uint32_u *)a2) != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    rsi = 0;
    return rsi;
}
