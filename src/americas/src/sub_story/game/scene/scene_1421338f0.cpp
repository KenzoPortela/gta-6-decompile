#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421338f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

uint64_t class_1466a92e0::vf138()
{
    uint64_t v1, v6, v8, v10;
    struct s_1421338f0_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v13, v14, v15, v16;
    bool v11;
    struct s_1421338f0_33 *v12;

    v1 = this->f0x308_64;
    if (v1 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a0206d0));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
        this->f0x308_64 = 0;
    }
    v12 = (struct s_1421338f0_33 *)this->f0x10_64;
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v12 = (struct s_1421338f0_33 *)sub_144e24670(v12->f0x9c_32);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v13 = *(uint32_u *)(((char *)((void *)v12)) + 20);
    if (((uint8_t)v13 & 0x20) != 0) {
        v14 = v13 & 0xffffffdf;
        *(uint32_u *)(((char *)((void *)v12)) + 20) = v14;
        if ((*(uint64_u *)(((char *)((void *)v12)) + 48) | *(uint64_u *)(((char *)((void *)v12)) + 32)) == 0) {
            v15 = v14;
        } else {
            ((fn_t)*(uint64_u *)(((char *)((void *)v12)) + 56))(((char *)((void *)v12)) + 32, 37);
            v15 = *(uint32_u *)(((char *)((void *)v12)) + 20);
        }
    } else {
        v15 = v13;
    }
    if ((v15 >> 12) & 1) {
        *(uint32_u *)(((char *)((void *)v12)) + 20) = v15 & 0xffffefff;
        if ((*(uint64_u *)(((char *)((void *)v12)) + 48) | *(uint64_u *)(((char *)((void *)v12)) + 32)) != 0) {
            ((fn_t)*(uint64_u *)(((char *)((void *)v12)) + 56))(((char *)((void *)v12)) + 32, 44);
        }
    }
    v16 = *(uint32_u *)(((char *)((void *)v12)) + 24);
    if (((uint8_t)v16 & 0x20) != 0) {
        *(uint32_u *)(((char *)((void *)v12)) + 24) = v16 & 0xffffffdf;
        if ((*(uint64_u *)(((char *)((void *)v12)) + 48) | *(uint64_u *)(((char *)((void *)v12)) + 32)) != 0) {
            return ((fn_t)*(uint64_u *)(((char *)((void *)v12)) + 56))(((char *)((void *)v12)) + 32, 69);
        }
    }
    return (uint64_t)v12;
}
