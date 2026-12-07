#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143611180.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_142038130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"

struct class_146477010 *class_146477010::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1465304f0 *)((struct class_1465304f0 *)this))->ctor();
    this->vt = ((struct class_146477010_vtbl *)((void *)&g_146477010));
    this->f0x8_64 = a2;
    this->f0x10_64 = a3;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x18_64 = (uint64_t)&g_1466dff70;
    return this;
}

void sub_1436111e0(struct class_146477010 *a1, uint64_t a2)
{
    void *v1, *v9, *v14;
    struct s_1436111e0_32 *v2;
    uint16_t v3, v10;
    uint64_t v4, v5, v6, v11, v12, v13, v15, v16;
    uint32_t v7;
    struct s_14542dfb0_0 *v8;

    v1 = ((char *)((void *)a1)) + 24;
    if (a1->f0x30_64 != 0) {
        v2 = (struct s_1436111e0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
        if (v2 != NULL) {
            v3 = a1->f0x28_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(a1->f0x20_64 + (v4 << 2)), a1->f0x30_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    a1->f0x28_16 = 0;
    a1->f0x38_64 = a2;
    a1->f0x30_64 = (uint64_t)a1;
    if (a1->f0x2a_16 == 0) {
        v5 = a1->f0x20_64;
        v6 = sub_144d9c140(4, 4);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x2a_16 = 1;
        a1->f0x20_64 = v6;
        if (a1->f0x30_64 == 0) {
            return;
        }
    }
    v7 = *(uint32_u *)a1->f0x8_64;
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
    if (v8 == NULL) {
        return;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x28_16;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 2;
        v12 = 0;
        do {
            if (*(uint32_u *)(((char *)(v9)) + v12) == v7) {
                return;
            }
            v12 = v12 + 4;
        } while (v11 != v12);
    }
    if (v10 == a1->f0x2a_16) {
        v13 = (uint64_t)v10 << 2;
        v14 = (void *)sub_144d9c140(4, v13 + 64);
        if (v10 != 0) {
            memcpy(v14, v9, v13);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x2a_16 = v10 + 16;
        a1->f0x20_64 = (uint64_t)v14;
        v15 = a1->f0x28_16;
        v9 = v14;
        v16 = v15;
    } else {
        v15 = v10;
        v16 = v10;
    }
    a1->f0x28_16 = (uint32_t)v15 + 1;
    *(uint32_u *)(((char *)(v9)) + (v16 << 2)) = v7;
    sub_1453b9a10(v8, v7, a1->f0x30_64); return;
}

struct class_146477010 *class_146477010::deleting_dtor(uint32_t a2)
{
    struct s_143611370_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146477010_vtbl *)((void *)&g_146477010));
    this->f0x18_64 = (uint64_t)&g_1466dff70;
    if (this->f0x30_64 != 0) {
        v1 = (struct s_143611370_32 *)((uint64_t (*)(FD_ANYARGS))sub_1453b9a20)(((char *)((void *)this)) + 24, 112);
        if (v1 != NULL) {
            v2 = this->f0x28_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x20_64 + (v3 << 2)), this->f0x30_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x28_16 = 0;
    this->f0x38_64 = 0;
    this->f0x18_64 = (uint64_t)&g_146187b70;
    if (this->f0x2a_16 != 0) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
