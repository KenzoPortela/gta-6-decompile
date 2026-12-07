#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518ac50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc540.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/physics/physics_14518b140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_14518ac50(struct s_14518b140_0 *a1, struct s_14518ac50_1 *a2, uint8_t a3)
{
    uint32_t v1, v14;
    struct s_140ea9560_0 *v2;
    void *v3, *v4, *v5, *v8, *v9, *v10, *v12;
    uint64_t v6, v11;
    struct s_140ea9560_0 *v7;
    struct s_14518ac50_34 *v13;
    struct s_14503e5c0_0 *v15;
    uint128_t local_e0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[32];
    uint8_t local_98[100];

    sub_14518ae00(local_b8);
    sub_14538eaf0(local_98);
    *(uint128_t *)&local_98[32] = 0;
    *(uint32_u *)&local_98[48] = 0x40000;
    *(uint64_u *)&local_98[56] = 0;
    *(uint64_u *)&local_98[61] = 0;
    *(uint8_t *)&local_98[69] = 1;
    sub_14518b140(a1, local_b8, a3);
    v1 = *(uint32_u *)&local_98[96];
    if (v1 != 1) {
        if (v1 != 0) {
            if (v1 != 2) goto L_b2;
            v2 = (struct s_140ea9560_0 *)sub_1402bc540(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24));
            v3 = *(ptr_u *)&local_98[88];
            if (v3 != NULL) {
                v4 = (void *)sub_140ea9360(v2, v3);
                v5 = v4 + 24;
            } else {
                v5 = (void *)v2 + 96;
                v4 = (void *)v2 + 72;
            }
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            local_c8 = (uint64_t)v4;
            VCALL(a2, 125)(a2, local_b8, &local_c8, local_c0);
            v6 = (uint64_t)&local_c8;
        } else {
            v7 = (struct s_140ea9560_0 *)sub_1402bc540(*(uint64_u *)(*(uint64_u *)(a2->f0x20_64 + 16) + 24));
            v8 = *(ptr_u *)&local_98[88];
            if (v8 != NULL) {
                v9 = (void *)sub_140ea9360(v7, v8);
                v10 = v9 + 24;
            } else {
                v10 = (void *)v7 + 96;
                v9 = (void *)v7 + 72;
            }
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
            local_c8 = (uint64_t)v9;
            v11 = *(uint64_u *)&local_98[80];
            v12 = (void *)a2->f0x0_64;
            local_e0 = 0;
            VTCALL(v12, 120)(a2, local_b8, &local_c8, v11, 0, 0xffffffff, 4);
            v6 = (uint64_t)&local_c8;
        }
        v13 = *(ptr_u *)v6;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_140d0a190(v13, __noarg);
        }
    } else {
        sub_14518ae40(a2, local_b8);
    }
L_b2:
    v15 = *(ptr_u *)&local_98[32];
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    return;
}
