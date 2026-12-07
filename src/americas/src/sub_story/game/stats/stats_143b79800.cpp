#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"

void class_14652f650__vf1(uint64_t a1, struct s_143b79800_1 *a2, struct s_143b79800_2 *a3)
{
    struct s_143b79890_1 *v1;
    struct s_143b79890_0 *v2;
    void *v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = (struct s_143b79890_1 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b79890_0 *)a3->f0x8a8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1415502d0(a2->f0xb8_32);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   != 2) {
        return;
    }
    if (sub_143b79890(v2, v1) == 0) {
        return;
    }
    if (a3->f0x868_32 != 0) {
        a3->f0x868_32 = 0;
    }
    sub_145760340(&local_1c, 0);
    v4 = local_1c & 0xfffeffff;
    if (v4 != 0) {
        a3->f0x868_32 = v4;
    }
    return;
}

uint64_t sub_143b79890(struct s_143b79890_0 *a1, struct s_143b79890_1 *a2)
{
    struct s_143b79890_33 *v1;
    uint64_t v2, v5, v10, v11, v12, v13, v16;
    uint32_t v3, v4, v7, v8, v15, v21, v24;
    struct s_143b79890_34 *v6;
    struct s_143b79890_35 *v9;
    bool v14;
    void *v17, *v18, *v22;
    uint8_t v19;
    struct s_143b79890_36 *v20;
    uint128_t v23;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    if ((uint8_t)sub_143b79b00(a2->f0x30_8, a2->f0x9c_32) == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0xffffffff;
    do {
        v1 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 4408)));
        if (v1 == NULL) {
            v3 = (int32_t)v3 < 0 ? (uint32_t)v2 : v3;
        } else {
            v4 = v1->f0x10_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b10;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b10;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) goto continue_b10;
            if ((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
                return (uint64_t)v1;
            }
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 != 64);
    if (v3 == -1) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
        return (uint64_t)v1;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977c0));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v1 = ((struct s_140003340_34 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v1);
            }
            *(ptr_u *)v1 = (void *)&g_14652e5d0;
            v18 = ((char *)((void *)v1)) + 16;
            *(uint32_u *)v18 = 0x1ffff;
            v19 = a2->f0x30_8;
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            v22 = ((char *)((void *)v1)) + 32;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v22))->ctor((uint64_t)(0));
            *(ptr_u *)v22 = (void *)&g_14652e540;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(((char *)((void *)v1)) + 48) = 0;
            }
            *(uint8_t *)(((char *)((void *)v1)) + 52) = 0;
            ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(((char *)((void *)v1)) + 64,   &v23);
            *(uint8_t *)(((char *)((void *)v1)) + 128) = 0;
            *(uint32_u *)(((char *)((void *)v1)) + 132) = 0;
            *(uint64_u *)(((char *)((void *)v1)) + 152) = 0xffffffffffffffff;
            *(uint128_u *)(((char *)((void *)v1)) + 136) = v_eq32x4(v23, v23);
            *(uint32_u *)(((char *)((void *)v1)) + 160) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            v24 = a1->f0x133c_32;
            a1->f0x133c_32 = v24 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v24 << 2) + 4928) = v3;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 4408) = v1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
            return (uint64_t)v1;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

int8_t sub_143b79b00(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != 3) {
        v1 = 0;
    } else {
        v2 = sub_144e3fa30(a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

struct class_14652e5d0 *class_14652e5d0::vf0(uint32_t a2)
{
    struct s_143b79b20_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_14652e5d0_vtbl *)((void *)&g_14652e5d0));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)this + 32)))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
