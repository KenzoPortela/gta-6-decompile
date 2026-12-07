#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141091410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/physics/physics_140653770.h"
#include "americas/src/sub_story/game/physics/physics_1406537f0.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/system/system_140c4c0a0.h"
#include "americas/src/sub_story/game/animation/animation_142bc46f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145177890.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/task/ai_14572cec0.h"

int32_t sub_141091410(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v16, v20, v21, v24;
    bool v8;
    uint64_t v10, v15, v18, v23, v25;
    uint16_t v14;
    void *v17, *v22, *v26, *v27;
    struct class_14633cd10 *v19;
    uint16_t local_36;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (a1 & 0xffffffffffff0000) | 0xffff;
    if ((~(uint32_t)a1 & 0xfffffff) == 0) {
        return v1;
    }
    for (;;) {
        if (*(uint32_u *)&g_147bdf01c == *(uint32_u *)&g_147bdf020) break;
        v2 = *(uint32_u *)&g_147bdf018;
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_147bdf01c;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_147bdf028 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&g_147bdf01c, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (v4 != v7) continue;
            v10 = v9 & v3;
            v11 = *(uint16_u *)(*(uint64_u *)&g_147bdf030 + (v10 << 1));
            *(uint32_u *)(*(uint64_u *)&g_147bdf028 + (v10 << 2)) = v4 + v2;
            v12 = v11 & 0x3ff;
            v13 = (v11 >> 10) + 1;
            v14 = (uint16_t)(((uint8_t)v13 & 0x3f) != 0 ? v13 << 10 : 1024) | (uint16_t)v12;
            if (v14 == 0) {
                return v1;
            }
            sub_1406537b0(&local_2c, (uint32_t)a1);
            v15 = sub_1406537f0((uint32_t)a1);
            v16 = local_2c;
            if ((uint32_t)v15 != 0) {
                v17 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_147bdf118)), v16);
                if (v17 == NULL) goto L_b22;
                v18 = *(uint64_u *)v17;
                sub_141091660(((struct class_146306520 *)(&g_147bdf118)), &local_34, v16);
                v19 = (struct class_14633cd10 *)sub_144f97130(32);
                if (v19 != NULL) {
                    v20 = local_34;
                    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v19))->ctor_2();
                    v19->f0x10_32 = v20;
                    v19->vt = ((struct class_14633cd10_vtbl *)((void *)&g_14633cd10));
                    v19->f0x18_64 = v18;
                    v19->f0x14_32 = 1;
                    v21 = atomic_add32((uint64_t)&v19->f0x8_32, 1);
                }
            } else {
                v22 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_147bdf040)), v16);
                if (v22 == NULL) goto L_b22;
                v23 = *(uint64_u *)v22;
                sub_141091660(((struct class_146306520 *)(&g_147bdf040)), &local_30, v16);
                v19 = (struct class_14633cd10 *)sub_144f97130(200);
                if (v19 != NULL) {
                    ((struct class_14633a4f0 *)((struct class_14633a4f0 *)v19))->ctor(local_30, v23);
                    v19->vt->vf1(v19);
                }
            }
            if (v19 != NULL) {
                if (v19->f0x14_32 == 2) {
                    local_36 = v14;
                    sub_14572cec0(&local_36);
                    v24 = ((uint64_t)v12 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v25 = *(uint64_u *)&g_147bdf010 + (v12 << 4);
                    *(uint16_u *)v25 = v14;
                    v26 = (void *)(v25 + 8);
                    if (*(uint64_u *)v26 == (uint64_t)v19) {
                        v24 = v12;
                    } else {
                        v19->vt->vf1(v19);
                        v27 = *(ptr_u *)v26;
                        if (v27 != NULL) {
                            VCALL(v27, 2)(v27);
                        }
                        *(ptr_u *)v26 = v19;
                        v24 = v12;
                    }
                }
                v19->vt->vf2_deleting_dtor(v19);
                return v24;
            }
        L_b22:
            local_36 = v14;
            sub_14572cec0(&local_36);
            v24 = ((uint64_t)v12 & 0xffffffffffff0000) | 0xffff;
            return v24;
        } while (v5 <= v6);
    }
    return v1;
}

void sub_141091660(struct s_14003b530_0 *a1, void *a2, uint32_t a3)
{
    struct s_141091660_32 *v1;
    uint32_t v2;

    v1 = (struct s_141091660_32 *)sub_14003b530(a1, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

struct class_14633a4f0 *class_14633a4f0::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->f0x10_32 = a2;
    this->f0x14_32 = 0;
    this->vt = ((struct class_14633a4f0_vtbl *)((void *)&g_14633a4f0));
    this->f0x18_64 = a3;
    this->f0x54_64 = 0xfffffff0fffffff;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0xfffffff;
    this->f0x99_8 = this->f0x99_8 & 0xfc;
    this->f0xa0_64 = 0;
    this->f0xa8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_8 = 0;
    sub_145177890(this, 1);
    this->sub_142bc46f0();
    return this;
}
