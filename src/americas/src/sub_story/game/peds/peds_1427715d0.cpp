#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427715d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_141e03c40.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1462eadb0::dtor()
{
    uint64_t v1, v4, v7;
    struct s_14139b230_0 *v2;
    uint32_t v3, v6;
    struct s_14139b230_0 *v5;
    uint16_t v8;

    this->vt = ((struct class_1462eadb0_vtbl *)((void *)&g_1462eadb0));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (struct s_14139b230_0 *)this->f0x38_64;
    v3 = this->f0x34_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        do {
            sub_14139b230(v2);
            v2 = ((struct s_14139b230_0 *)(((char *)((void *)v2)) + 12));
            v4 = v4 - 12;
        } while (v4 != 0);
        v2 = (struct s_14139b230_0 *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v5 = (struct s_14139b230_0 *)this->f0x28_64;
    v6 = this->f0x24_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        do {
            sub_14139b230(v5);
            v5 = ((struct s_14139b230_0 *)(((char *)((void *)v5)) + 12));
            v7 = v7 - 12;
        } while (v7 != 0);
        v5 = (struct s_14139b230_0 *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v8 = this->f0x1a_16;
    if (v8 == 0) {
        return;
    }
    sub_141e03c40(((void *)(this->f0x10_64)), v8); return;
}

void class_1462eadb0__vf0(uint64_t a1, struct s_1427716c0_1 *a2)
{
    uint32_t v1, v4, v11;
    int16_t v2, v9;
    struct s_1427716c0_32 *v3, *v6;
    uint64_t v5, v8, v12, v15;
    int64_t v7, v14;
    void *v10, *v13;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    if (!(v1 == 515)) {
        if (v1 != 89) {
            return;
        }
        v9 = *(uint16_u *)&g_1478aba18;
        if (v9 == 0) {
            return;
        }
        v10 = *(ptr_u *)&g_1478aba10;
        v11 = a2->f0xb0_32;
        v12 = v9;
        v13 = v10;
        v14 = v9;
        do {
            v12 = v12 >> 1;
            v15 = v12 * 2376;
            if (*(uint32_u *)(((char *)(v13)) + v15) < v11) {
                v12 = ~v12 + v14;
                v13 = ((char *)(v13)) + 2376 + v15;
            }
            v14 = v12;
        } while (v14 > 0);
        if ((uint64_t)v13 != (uint64_t)v10 + (uint64_t)v9 * 2376 && *(uint32_u *)v13 == v11) {
            sub_141aaa6d0(v11); return;
        }
    } else {
        v2 = *(uint16_u *)&g_1478aba18;
        if (v2 == 0) {
            return;
        }
        v3 = ((struct s_1427716c0_32 *)(*(ptr_u *)&g_1478aba10));
        v4 = a2->f0xb0_32;
        v5 = v2;
        v6 = v3;
        v7 = v2;
        do {
            v5 = v5 >> 1;
            v8 = v5 * 2376;
            if (*(uint32_u *)(((char *)((void *)v6)) + v8) < v4) {
                v5 = ~v5 + v7;
                v6 = ((struct s_1427716c0_32 *)(((char *)((void *)v6)) + 2376 + v8));
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 2376 && v6->f0x0_32 == v4) {
            v6->f0x928_8 = a2->f0xb8_8 == 0;
        }
    }
    return;
}

struct class_1462eadb0 *class_1462eadb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
