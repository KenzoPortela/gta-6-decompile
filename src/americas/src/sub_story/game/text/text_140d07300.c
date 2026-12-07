#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d07300.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

int8_t sub_140d07300(struct s_140d07300_0 *a1, struct s_140d07300_1 *a2, struct s_140d07300_2 *a3, struct s_140d09600_0 *a4, uint8_t a5)
{
    uint8_t v1, v4;
    struct s_140d07300_32 *v2;
    uint64_t v3, v6, v13;
    void *v5, *v8, *v9, *v12;
    struct s_140d09320_0 *v7;
    uint32_t v10, v15;
    struct class_14663bde0 *v11;
    struct s_140d07710_0 *v14;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint64_t local_60;

    a3->f0x0_64 = 0;
    a3->f0x10_64 = 0;
    a3->f0x8_64 = (uint64_t)a4;
    if (a1 == NULL) {
        return 0;
    }
    v1 = a5;
    v2 = NULL;
    for (;;) {
        v3 = a3->f0x0_64;
        if ((a1->f0x88_8 & 0x10) == 0) break;
        v4 = 1;
        if (v3 != 0 || a3->f0x10_64 != 0) {
            return v4;
        }
        v5 = (void *)a1->f0x0_64;
        local_88 = (uint64_t)a3;
        *(ptr_u *)&local_78[16] = a1;
        VTCALL(v5, 6)(a1, &local_80, 1);
        *(uint128_t *)local_78 = 0;
        if (v1 == 0) {
            sub_140d074e0(&local_60, *(uint64_u *)local_80);
            v6 = sub_140d097d0(a4, local_78, &local_60);
        } else {
            v7 = *(ptr_u *)(a2->f0x300_64 + 16);
            sub_140d074e0(&local_60, *(uint64_u *)local_80);
            v6 = sub_140d09320(v7, a4, local_78, &local_60);
        }
        v8 = (void *)(local_60 & 0xfffffffffffffffc);
        v9 = v8 + 8;
        v10 = atomic_add32((uint64_t)v9, 0xffffffff);
        if (v10 == 1) {
            v11 = *(ptr_u *)&g_14abcc310;
            v11->vt->vf12__purecall(v11, v8);
        }
        if ((uint8_t)v6 != 0) {
            v12 = *(ptr_u *)local_78;
            v13 = VCALL(v12, 2)(v12);
            v14 = *(ptr_u *)local_78;
            a3 = (struct s_140d07300_2 *)local_88;
            *(ptr_u *)((void *)a3 + ((uint32_t)((int16_t)v13 > -1) << 4)) = v14;
            a3->f0x8_64 = *(uint64_u *)(*(uint64_u *)&local_78[8] + 64);
            a1 = *(ptr_u *)&local_78[16];
        } else {
            v14 = *(ptr_u *)local_78;
            a1 = *(ptr_u *)(*(uint64_u *)&local_78[16] + 168);
            a3 = (struct s_140d07300_2 *)local_88;
        }
        if (v14 != NULL) {
            sub_140d07710(v14);
            a3 = (struct s_140d07300_2 *)local_88;
        }
        v2 = (struct s_140d07300_32 *)local_80;
        v15 = v2->f0x18_32;
        v2->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v2, a2,   &v2);
            a3 = (struct s_140d07300_2 *)local_88;
        }
        if (a1 == NULL) {
            v3 = a3->f0x0_64;
            break;
        }
    }
    if (v3 != 0) {
        v4 = 1;
    } else {
        v4 = a3->f0x10_64 != 0;
    }
    return v4;
}
