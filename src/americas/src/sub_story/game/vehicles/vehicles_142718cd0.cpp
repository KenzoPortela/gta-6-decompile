#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142718cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_141fa4d70.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142718cd0(void *a1, uint16_t a2, struct s_142718cd0_2 *a3)
{
    void *v1, *v2, *v7, *v10;
    uint64_t v3, v4;
    uint32_t v5;
    struct s_142718cd0_32 *v6;
    struct s_144ef3fe0_0 *v8;
    struct s_144ef3fe0_0 *v9;
    struct class_1462b03e0 *v11;
    v256_t v12, v13;
    uint8_t local_1cc[4];
    uint8_t local_1c8[80];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[240];

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)((void *)a3)) + 32;
    v2 = ((char *)((void *)a3)) + 16;
    v3 = (uint32_t)a2 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(a1)) + v4);
        v6 = (struct s_142718cd0_32 *)sub_144f1f810(v5);
        if (v6 == NULL) goto continue_b15;
        *(uint8_t *)&local_1c8[72] = 0;
        local_148 = *(uint128_t *)v1;
        v7 = (void *)v6->f0x18_64;
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, &local_148)   != 0) {
                *(uint8_t *)&local_1c8[72] = 1;
                goto L_142718d95;
            }
        }
        local_158 = *(uint128_t *)v1;
        local_168 = *(uint128_t *)v2;
        if ((uint8_t)sub_140410810(((void *)(v6->f0x18_64)), ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), local_1cc) == 0) goto continue_b15;
    L_142718d95:
        *(uint32_u *)&local_1c8[68] = v5;
        *(uint128_t *)&local_1c8[32] = *(uint128_t *)v2;
        *(uint128_t *)&local_1c8[48] = *(uint128_t *)v1;
        *(uint32_u *)&local_1c8[64] = a3->f0x30_32;
        *(uint8_t *)&local_1c8[75] = a3->f0x36_8;
        *(uint8_t *)&local_1c8[74] = a3->f0x35_8;
        *(uint8_t *)&local_1c8[73] = a3->f0x34_8;
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        v8 = (struct s_144ef3fe0_0 *)a3->f0x0_64;
        if (v8 != NULL) {
            sub_1402a6520(v8, ((struct s_14007c4d0_32 *)(local_1c8)), 2);
        }
        v9 = (struct s_144ef3fe0_0 *)a3->f0x8_64;
        if (v9 != NULL) {
            sub_1402a6520(v9, ((struct s_14007c4d0_32 *)(&local_1c8[16])), 0);
        }
        local_178 = *(uint128_t *)v1;
        v10 = (void *)v6->f0x18_64;
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, &local_178)   != 0) {
                *(uint8_t *)&local_1c8[72] = 1;
            }
        }
        v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_138))->ctor();
        v12 = *(v256_u *)local_1c8;
        v13 = *(v256_u *)&local_1c8[48];
        *(v256_u *)&local_138[192] = *(v256_u *)&local_1c8[32];
        *(v256_u *)&local_138[160] = v12;
        *(v256_u *)&local_138[208] = v13;
        *(uint32_u *)&local_138[16] = 456;
        *(ptr_u *)local_138 = (void *)&g_1462b56b0;
        v11->vt->vf1(v11, local_138, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
    continue_b15:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

struct class_1462b56b0 *class_1462b56b0::vf1()
{
    struct class_1462b56b0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462b56b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b56b0_vtbl *)((void *)&g_1462b5b20));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
        v1->f0x10_32 = 456;
        v1->vt = ((struct class_1462b56b0_vtbl *)((void *)&g_1462b56b0));
    }
    return v1;
}

struct class_1462b5b20 *class_1462b5b20::vf1()
{
    struct class_1462b5b20 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462b5b20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b5b20_vtbl *)((void *)&g_1462b5b20));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
        v1->f0x10_32 = 456;
    }
    return v1;
}
