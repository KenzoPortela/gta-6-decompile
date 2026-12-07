#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4540.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/task/ai_140ed1640.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e43e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463df6d0 *class_1463e6310::vf4()
{
    struct class_1463df6d0 *v1;
    struct s_1432e4540_32 *v2;
    struct class_1463e6380 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15;
    uint64_t v5, v9, v12, v13, v17, v18;
    void *v6, *v16, *v19;

    v1 = (struct class_1463df6d0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463df6d0 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568198));
    if (v2 == NULL) {
        v3 = (struct class_1463e6380 *)sub_144f97130(48);
        if (v3 != NULL) {
            v3->f0x8_32 = 0x487c9eb0;
            v3->vt = ((struct class_1463e6380_vtbl *)((void *)&g_1463e6380));
            *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x28_64 = 0;
            v3->f0x21_32 = 0x10000;
            *(ptr_u *)&g_148568198 = v3;
            v3->f0x20_8 = 1;
        }
        v4 = *(uint32_u *)&g_14a4a030c;
        if (v4 != *(uint32_u *)&g_14a4a0308) {
            v5 = v4;
            v6 = *(ptr_u *)&g_14a4a0310;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = *(uint32_u *)&g_14a4a030c;
            if (v8 != 0) {
                memcpy(v6, ((void *)(*(uint64_u *)&g_14a4a0310)), (uint64_t)v8 << 3);
            }
            v9 = *(uint64_u *)&g_14a4a0310;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_14a4a0310 = v6;
            *(uint32_u *)&g_14a4a0308 = v7;
            v5 = *(uint32_u *)&g_14a4a030c;
        }
        *(uint32_u *)&g_14a4a030c = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
        v2 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3))));
        *(ptr_u *)&g_148568198 = v2;
    }
    v10 = v2->f0x14_32;
    v11 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v10 != v2->f0x10_32) {
        v12 = v10;
        v13 = v2->f0x18_64;
    } else {
        v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v13 = sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v2->f0x14_32;
        v16 = (void *)v2->f0x18_64;
        if (v15 != 0) {
            v17 = (uint64_t)v15 << 2;
            v18 = 0;
            do {
                v19 = (void *)(v13 + v18);
                if (v19 != NULL) {
                    *(uint32_u *)v19 = *(uint32_u *)(((char *)(v16)) + v18);
                }
                v18 = v18 + 4;
            } while (v17 != v18);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v2->f0x18_64 = v13;
        v2->f0x10_32 = v14;
        v12 = v2->f0x14_32;
    }
    v2->f0x14_32 = v12 + 1;
    if (v13 != 0) {
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v11;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return v1;
}

void class_1463e6310::vf6()
{
    struct s_1432e4730_32 *v1;
    uint64_t v2, v7, v8, v14, v15, v18, v19, v20, v21;
    uint8_t v3;
    uint32_t v4, v9, v11, v12, v16, v17, v23;
    void *v5, *v6, *v22;
    struct s_1432e4730_33 *v10;
    int32_t v13;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568198));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x20_8;
    if (v3 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140ed1640_33 *)(((char *)(v6)) + v9));
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v2) {
                v11 = v4;
                break;
            }
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    } else {
        v12 = v1->f0x14_32;
        v13 = v12 - 1;
        if (v13 < 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v13;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140ed1640_33 *)(((char *)(v6)) + v17));
            v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v2) {
                v11 = v12;
                break;
            }
            if (v18 > v2) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return;
    }
    if (v11 == 0) {
        VCALL(v10, 0)(v10, 1); return;
    }
    v19 = (uint64_t)v11 << 2;
    v20 = v19 - 4;
    v21 = 0;
    for (;;) {
        v22 = ((char *)(v5)) + v21;
        v23 = *(uint32_u *)v22;
        if ((v23 == 0 ? (uint64_t)v23 : (uint64_t)v6 + v23) == (uint64_t)v10) break;
        v21 = v21 + 4;
        if (v19 == v21) {
            VCALL(v10, 0)(v10, 1); return;
        }
    }
    if (v20 != v21) {
        memmove(v22, ((char *)(v22)) + 4, v19 - v21 - 4);
        v11 = v1->f0x14_32;
    }
    v1->f0x14_32 = v11 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v3;
    VCALL(v10, 0)(v10, 1); return;
}

struct class_14659e650 *class_1463e6310__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ae1b88));
}

struct class_1463df6d0 *class_1463df6d0::ctor(struct class_1463e6310 *a2)
{
    uint64_t v1;

    v1 = a2->f0x8_64;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_64 = v1;
    this->vt = ((struct class_1463df6d0_vtbl *)((void *)&g_1463df6d0));
    return this;
}

struct class_1463e6380 *class_1463e6380::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e6380_vtbl *)((void *)&g_1463e6380));
    if (*(uint64_u *)&g_148568198 == (uint64_t)this) {
        *(uint64_u *)&g_148568198 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
