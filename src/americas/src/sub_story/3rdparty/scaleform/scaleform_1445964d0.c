#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445964d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1445964d0(struct s_1445964d0_0 *a1, struct s_1445964d0_1 *a2)
{
    struct s_1445964d0_32 *v1, *v2, *v3, *v13, *v15, *v17, *v19;
    uint32_t v4, v7, v8, v10;
    uint64_t v5, v14, v16, v18;
    void *v6, *v11, *v12;
    struct s_14503e5b0_0 *v9;
    uint32_t local_6c;
    uint8_t local_68[36];

    v1 = (struct s_1445964d0_32 *)a1->f0x418_64;
    v2 = (void *)a1 + 80;
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)(v3->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(v3, 2);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v7 = *(uint8_t *)(v6 + (uint32_t)(v5 + 1));
    v8 = *(uint8_t *)(v6 + (uint32_t)v5);
    v3->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = *(ptr_u *)(a1->f0x18_64 + 48);
    v10 = (v7 << 8) | v8;
    if (v9 == NULL) {
        local_6c = v10;
        sub_14459e000(a1, &local_6c, 0);
    } else {
        sub_14503e5b0(v9);
        v11 = (void *)sub_144590bd0((void *)v9 + 24, 2);
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v13 = (struct s_1445964d0_32 *)a1->f0x418_64;
            sub_14459e5e0(v13 == NULL ? (uint64_t)v2 : (uint64_t)v13);
            v14 = a1->f0x360_64;
            if (v14 == 0) {
                *(uint32_u *)local_68 = 0;
                *(uint128_u *)&local_68[16] = 0;
                *(uint32_u *)&local_68[32] = 0;
                *(uint64_u *)&local_68[8] = *(uint64_u *)(a1->f0x38_64 + 56);
                v15 = (struct s_1445964d0_32 *)a1->f0x418_64;
                v16 = (int64_t)(int32_t)a2->f0x8_32 - 2;
                v17 = v15 != NULL ? v15 : v2;
                sub_14459e5e0(v17);
                v17->f0x58_8 = 1;
                v18 = (uint64_t)local_68;
                v14 = 0;
            } else {
                *(uint32_u *)local_68 = 0;
                *(uint128_u *)&local_68[16] = 0;
                *(uint32_u *)&local_68[32] = 0;
                *(uint64_u *)&local_68[8] = *(uint64_u *)(a1->f0x38_64 + 56);
                v19 = (struct s_1445964d0_32 *)a1->f0x418_64;
                v16 = (int64_t)(int32_t)a2->f0x8_32 - 2;
                v17 = v19 != NULL ? v19 : v2;
                sub_14459e5e0(v17);
                v17->f0x58_8 = 1;
                v18 = (uint64_t)local_68;
            }
            v12 = (void *)VCALL(v11, 7)(v11, v17->f0x20_64, v18, v14, v16, 0);
        }
        sub_14503e5c0(v9);
        local_6c = v10;
        sub_14459e000(a1, &local_6c, v12);
        if (v12 != NULL) {
            VCALL(v12, 2)(v12);
        }
    }
    return;
}
