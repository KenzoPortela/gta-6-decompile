#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14515bec0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/network/network_14515bfa0.h"

struct class_146638f90 *class_146638f90__vf3(void *a1, struct s_14515bec0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v6, *v10;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct s_14515bec0_32 *v7, *v8;
    uint8_t v9;
    struct class_14663bde0 *v11;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    if (v1 != (uint64_t)class_146638f90__deleting_dtor) {
        ((fn_t)v1)(a1, 0);
    } else {
        *(ptr_u *)a1 = (void *)&g_146638f90;
        v2 = *(uint64_u *)(a1 + 144);
        if (((uint8_t)v2 & 1) != 0) {
            v3 = (void *)(v2 & 0xfffffffffffffffe);
            v4 = atomic_add32((uint64_t)v3, 0xffffffff);
            if (v4 == 1) {
                v5 = *(ptr_u *)&g_14abcc310;
                v5->vt->vf12__purecall(v5, v3);
            }
        }
        *(ptr_u *)a1 = (void *)&g_14663fbb0;
        v6 = a1 + 64;
        if (*(uint64_u *)v6 != 0) {
            sub_14515bfa0(v6);
        }
    }
    v7 = (struct s_14515bec0_32 *)a2->f0x0_64;
    if (v7 != NULL) {
        do {
            v8 = (struct s_14515bec0_32 *)v7->f0x6f20_64;
            v9 = ((uint64_t)&v7->f0x6f20_64 > (uint64_t)a1) & ((uint64_t)v7 <= (uint64_t)a1);
            v7 = v8;
        } while (((v7 != NULL) & (v9 ^ 1)) != 0);
        if (v9 != 0) {
            v10 = (void *)a2->f0x18_64;
            *(ptr_u *)a1 = v10;
            a2->f0x18_64 = (uint64_t)a1;
            return (struct class_146638f90 *)v10;
        }
    }
    v11 = *(ptr_u *)&g_14abcc310;
    return v11->vt->vf12__purecall(v11, a1);
}
