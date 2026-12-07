#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140530f80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_1405311d0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146396d00::vf2(struct s_140530f80_1 *a2)
{
    struct s_140530f80_32 *v1, *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[49];

    v1 = (struct s_140530f80_32 *)a2->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   == 0) {
        return;
    }
    sub_1405310e0(this, ((struct class_146396a60 *)(a2->f0x8_64)));
    *(ptr_u *)&local_98[8] = local_88;
    *(uint64_u *)local_98 = 1;
    *(ptr_u *)&local_88[24] = local_68;
    *(uint32_u *)&local_88[16] = 1;
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_68[48] = 0;
    v2 = (struct s_140530f80_32 *)a2->f0x8_64;
    *(uint32_u *)&local_88[20] = 1;
    *(uint128_u *)local_68 = *(uint128_u *)(((char *)((void *)v2)) + 32);
    sub_140531240(this, ((struct s_140001440_32 *)(this->vt->vf20(this))), a2, ((struct s_140531240_3 *)(local_98)));
    sub_1405346d0(((struct s_140003fc0_0 *)(&local_68[32])));
    v3 = *(uint64_u *)&local_68[40];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&local_68[40] = 0;
    *(uint32_u *)&local_68[20] = 0;
    v4 = *(uint64_u *)&local_68[24];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_88[20] = 0;
    v5 = *(uint64_u *)&local_88[24];
    if (((v5 == 0) | ((uint64_t)local_68 == v5)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_88[16] = 1;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_98[4] = 0;
    v6 = *(uint64_u *)&local_98[8];
    if (((v6 == 0) | ((uint64_t)local_88 == v6)) == 0) {
        sub_144d9c130(v6);
    }
    return;
}

void sub_1405310e0(struct class_146396d00 *a1, struct s_1405311d0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v12;
    uint32_t v2;
    uint64_t v3, v7, v9, v10, v11;
    bool v5;

    v1 = (void *)a1->f0x228_64;
    v2 = a1->f0x224_32;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    v5 = v2 == 0;
    if (v5) {
        v6 = v1;
    } else {
        v7 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v7) == (uint64_t)a2) {
                v6 = (void *)1;
                break;
            }
            v7 = v7 + 8;
            if (v3 == v7) {
                v6 = v4;
                break;
            }
        }
    }
    if (v6 == NULL) {
        if (a2 == NULL) {
            return;
        }
        sub_1405311d0(((void *)(a1->f0x8_64)), a2); return;
    }
    if (v5) {
        v8 = v1;
    } else {
        v9 = v3 - 8;
        v10 = 0;
        for (;;) {
            v8 = ((char *)(v1)) + v10;
            if (*(uint64_u *)v8 == (uint64_t)a2) break;
            v10 = v10 + 8;
            if (v3 == v10) {
                if (a2 == NULL) {
                    return;
                }
                sub_1405311d0(((void *)(a1->f0x8_64)), a2); return;
            }
        }
        if (v9 != v10) {
            v11 = v10 + 8;
            do {
                v12 = *(ptr_u *)(((char *)(v1)) + v11);
                if (v12 != a2) {
                    *(ptr_u *)v8 = v12;
                    v8 = ((char *)(v8)) + 8;
                }
                v11 = v11 + 8;
            } while (v3 != v11);
        }
    }
    if (v8 != v4) {
        memmove(v8, v4, v3 + a1->f0x228_64 - (uint64_t)v4);
        a1->f0x224_32 = a1->f0x224_32 - (uint32_t)(((uint64_t)v4 - (uint64_t)v8) >> 3);
    }
    if (a2 == NULL) {
        return;
    }
    sub_1405311d0(((void *)(a1->f0x8_64)), a2); return;
}
