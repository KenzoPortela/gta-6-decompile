#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144c251b0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d19290.h"
#include "americas/src/sub_story/game/weapons/weapons_142146a70.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"

int8_t sub_144c251b0(struct s_144c251b0_0 *a1, struct s_144c251b0_1 *a2, struct s_144c251b0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5;
    struct s_144c251b0_32 *v2;
    uint64_t v3, v10, v11;
    struct s_144c251b0_34 *v4;
    uint32_t v6, v7, v8, v12, v13, v14;
    struct s_144c251b0_35 *v9;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (void *)a5;
    sub_142146a70(a1, &local_38, a2);
    v2 = (struct s_144c251b0_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (v2->f0x158_8 & 1);
    }
    v4 = (struct s_144c251b0_34 *)local_38;
    v5 = (void *)a6;
    *(uint32_u *)a4 = *(uint32_u *)(a3->f0x8_64 + 76);
    v6 = *(uint32_u *)(a1->f0x8_64 + 56) * 9;
    v7 = ((v6 >> 11) ^ v6) * 0x8001;
    *(uint32_u *)v1 = v7;
    if (a3->f0x84_32 != 0x800eaec7) {
        if (v4 == NULL) {
            if ((uint8_t)v3 == 0) {
                v8 = v7;
                if (*(uint32_u *)a4 == 0) {
                    return 0;
                }
                return v8 != 0;
            }
            v9 = (struct s_144c251b0_35 *)a1->f0x8_64;
            v10 = *(uint32_u *)a4;
            v11 = a2->f0x5c_32;
        } else {
            v12 = *(uint32_u *)(v4->f0x8_64 + 60);
            *(uint32_u *)a4 = v12;
            v9 = (struct s_144c251b0_35 *)a1->f0x8_64;
            v10 = v12;
            v11 = a2->f0x5c_32;
        }
        ((void (*)(FD_ANYARGS))sub_1424436c0)(&local_3c, v10, v9->f0x38_32, v11, v5,   &v3);
        v13 = local_3c;
        *(uint32_u *)v1 = v13;
        v8 = v13;
        if (*(uint32_u *)a4 == 0) {
            return 0;
        }
        return v8 != 0;
    }
    sub_1424436c0(&local_3c, *(uint32_u *)a4, *(uint32_u *)(a1->f0x8_64 + 56), 0, v5);
    v14 = local_3c;
    *(uint32_u *)v1 = v14;
    *(uint8_t *)v5 = 0;
    return (v14 != 0) & (*(uint32_u *)a4 != 0);
}
