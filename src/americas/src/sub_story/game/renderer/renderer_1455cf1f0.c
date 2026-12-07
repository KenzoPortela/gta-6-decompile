#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455cf1f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_1455cf1f0(struct s_1455cf1f0_0 *a1, struct s_1455cf1f0_1 *a2)
{
    void *v1, *v3, *v6, *v11, *v12;
    int32_t v2;
    struct s_1455cf1f0_32 *v4;
    uint8_t v5;
    struct s_1455cf1f0_33 *v7;
    uint32_t v8, v10;
    struct class_14663bde0 *v9;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x3c_8 != 1) {
        return;
    }
    v1 = (void *)a1 + ((uint32_t)((uint64_t)*(uint8_t *)((void *)a1 + a2->f0x38_8 + 0x52a4) * 3) << 5);
    if ((*(uint8_t *)(v1 + 0x4cf1) & 1) == 0) {
        return;
    }
    v2 = a2->f0x10_32;
    if (v2 < 0 || v2 >= *(int32_u *)(v1 + 0x4cb0)) {
        return;
    }
    v3 = v1 + 0x4cc8;
    v4 = *(ptr_u *)v3;
    v5 = 1;
    v6 = *(ptr_u *)(*(uint64_u *)(v1 + 0x4ca8) + ((int64_t)v2 << 3));
    if (v4 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_1455cf1f0_33 *)v4->f0x8_64;
        if (v7 == NULL) {
            v8 = v4->f0x0_32;
            v4->f0x0_32 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14abcc310;
                v9->vt->vf12__purecall(v9, v4, (int64_t)v2);
            }
            *(uint64_u *)v3 = 0;
            v7 = NULL;
        } else {
            v10 = v7->f0x8_32;
            if (v10 == 0) {
                v7 = NULL;
            } else {
                v7->f0x8_32 = v10 + 1;
                v5 = 0;
            }
        }
    }
    if (v7 != v6) {
        *(uint32_u *)(v1 + 0x4cd8) = a2->f0x30_32;
        *(uint128_t *)(v1 + 0x4ce0) = *(uint128_t *)((void *)a2 + 32);
        sub_1445bf2b0(a1, v6, a2->f0x38_8, 2, a2);
    }
    if (v6 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 83))(v6)   == 4) {
            v11 = v1 + 0x4cf0;
            if (*(uint8_t *)v11 == 1) {
                a1->f0x52b4_8 = 1;
            }
            *(uint8_t *)v11 = 0;
            if (v5 != 0) {
                return;
            }
            sub_145189ef0(v7); return;
        }
    }
    v12 = v1 + 0x4cf0;
    if (*(uint8_t *)v12 == 0) {
        a1->f0x52b4_8 = 1;
    }
    *(uint8_t *)v12 = 1;
    if (v5 == 0) {
        sub_145189ef0(v7); return;
    }
    return;
}
