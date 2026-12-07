#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_145030c60.h"
#include "americas/src/sub_story/game/peds/peds_145030d30.h"

void sub_140a357a0(struct s_140a357c0_0 *a1)
{
    sub_140a357c0(a1);
    *(uint64_u *)&g_14a95ddf8 = 0;
    return;
}

void sub_140a357c0(struct s_140a357c0_0 *a1)
{
    uint64_t rdi;
    struct s_145030c60_0 *v1;
    struct s_145030c60_0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    struct s_145030d30_0 *v7;

    sub_145030d30((void *)a1 + 40);
    if (a1->f0x2a94_32 != 0) {
        sub_145030d30((void *)a1 + 1960);
    }
    if (*(uint8_t *)&g_14a95dea8 != 1 || (a1->f0x20bac_8 & 2) != 0) {
        return;
    }
    sub_1406cc030();
    v1 = (struct s_145030c60_0 *)a1->f0x20b10_64;
    if ((uint64_t)v1 + 1 >= 2) {
        sub_145030d30(v1);
        sub_145030c60(a1->f0x20b10_64);
    }
    v2 = (struct s_145030c60_0 *)a1->f0x20b28_64;
    if ((uint64_t)v2 + 1 >= 2) {
        sub_145030d30(v2);
        sub_145030c60(a1->f0x20b28_64);
    }
    v3 = a1->f0x1254_32;
    if (v3 == 0) {
        return;
    }
    v4 = (rdi & 0xffffffffffff0000) | 1;
    v5 = v3;
    for (;;) {
        v6 = a1->f0x1260_64 + ((uint32_t)((uint64_t)(uint16_t)(v4 - 1) * 9) << 4) + 88;
        v7 = *(ptr_u *)v6;
        if ((uint64_t)v7 + 1 >= 2) {
            sub_145030d30(v7);
            sub_145030c60(*(uint64_u *)v6);
            v5 = a1->f0x1254_32;
        }
        if (v5 > (uint16_t)v4) {
            v4 = (uint32_t)v4 + 1;
        } else {
            break;
        }
    }
    return;
}
