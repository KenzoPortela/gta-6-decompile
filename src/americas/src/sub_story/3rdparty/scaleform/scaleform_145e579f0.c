#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e579f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141906550.h"
#include "americas/src/sub_story/game/frontend/frontend_141b934d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b93580.h"

void sub_145e579f0(struct s_141b934d0_0 *a1, struct s_145e579f0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v15, v16, v18, v20, v23, v25, v28, v31, v32, v33,
        v39, v43;
    uint64_t v3, v10, v12, v21, v29, v34;
    void *v5, *v19, *v22, *v30, *v37, *v38, *v41, *v42;
    uint16_t v9, v26, v27, v35;
    uint8_t v17, v24;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v44;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    a2->f0x29_8 = 0;
    v1 = a2->f0x4c_32;
    v2 = a2->f0x50_32;
    if ((int32_t)(v2 - v1) < 2) {
        sub_1407d6ce0(a2, 2);
        v3 = a2->f0x4c_32;
        v4 = a2->f0x50_32;
    } else {
        v3 = v1;
        v4 = v2;
    }
    v5 = (void *)a2->f0x60_64;
    v6 = (uint32_t)v3 + 2;
    v7 = *(uint8_t *)(v5 + (uint32_t)(v3 + 1));
    v8 = *(uint8_t *)(v5 + (uint32_t)v3);
    a2->f0x4c_32 = v6;
    v9 = (v7 << 8) | v8;
    if (v9 < 266) {
        v10 = v6;
        v11 = 0;
    } else {
        a2->f0x29_8 = 0;
        if ((int32_t)(v4 - v6) < 4) {
            sub_1407d6ce0(a2, 4);
            v12 = a2->f0x4c_32;
            v5 = (void *)a2->f0x60_64;
            v4 = a2->f0x50_32;
        } else {
            v12 = v6;
        }
        v13 = ((uint32_t)*(uint8_t *)(v5 + (uint32_t)(v12 + 2)) << 16) | (((uint32_t)*(uint8_t *)(v5 + (uint32_t)(v12 + 1)) << 8) | *(uint8_t *)(v5 + (uint32_t)v12));
        v14 = (uint32_t)v12 + 4;
        v15 = *(uint8_t *)(v5 + (uint32_t)(v12 + 3));
        a2->f0x4c_32 = v14;
        v10 = v14;
        v11 = (v15 << 24) | v13;
    }
    a2->f0x29_8 = 0;
    if ((int32_t)(v4 - (uint32_t)v10) < 2) {
        sub_1407d6ce0(a2, 2);
        v10 = a2->f0x4c_32;
        v5 = (void *)a2->f0x60_64;
    }
    v16 = *(uint8_t *)(v5 + (uint32_t)(v10 + 1));
    v17 = *(uint8_t *)(v5 + (uint32_t)v10);
    a2->f0x4c_32 = (uint32_t)v10 + 2;
    v18 = (v16 << 8) | v17;
    ((void * (*)(FD_ANYARGS))sub_140ebb920)(&local_60, v17);
    sub_140ebb920(&local_68);
    sub_141906550(a2, &local_60);
    sub_141906550(a2, &local_68);
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    if (v9 < 1025) {
        v19 = NULL;
    } else {
        a2->f0x29_8 = 0;
        v20 = a2->f0x4c_32;
        if ((int32_t)(a2->f0x50_32 - v20) < 2) {
            sub_1407d6ce0(a2, 2);
            v21 = a2->f0x4c_32;
        } else {
            v21 = v20;
        }
        v22 = (void *)a2->f0x60_64;
        v23 = *(uint8_t *)(v22 + (uint32_t)(v21 + 1));
        v24 = *(uint8_t *)(v22 + (uint32_t)v21);
        a2->f0x4c_32 = (uint32_t)v21 + 2;
        v25 = v23 << 8;
        v26 = (uint16_t)v25 | v24;
        v27 = v26;
        if (v26 != 0) {
            local_70 = 0;
            for (;;) {
                a2->f0x29_8 = 0;
                v28 = a2->f0x4c_32;
                if ((int32_t)(a2->f0x50_32 - v28) > 3) {
                    v29 = v28;
                } else {
                    sub_1407d6ce0(a2, 4);
                    v29 = a2->f0x4c_32;
                }
                v30 = (void *)a2->f0x60_64;
                v31 = ((uint32_t)*(uint8_t *)(v30 + (uint32_t)(v29 + 2)) << 16) | (((uint32_t)*(uint8_t *)(v30 + (uint32_t)(v29 + 1)) << 8) | *(uint8_t *)(v30 + (uint32_t)v29));
                v32 = *(uint8_t *)(v30 + (uint32_t)(v29 + 3));
                a2->f0x4c_32 = (uint32_t)v29 + 4;
                v33 = (v32 << 24) | v31;
                sub_141b93580(local_58, local_70 + 1);
                v34 = *(uint64_u *)&local_58[8];
                v19 = *(ptr_u *)local_58;
                v35 = v27 - 1;
                local_70 = v34;
                *(uint32_u *)(v19 + (v34 << 2) - 4) = v33;
                if (v27 == 1) break;
                v27 = v35;
            }
        } else {
            v19 = NULL;
        }
    }
    sub_141b934d0(a1, v9, v18, (local_68 & 0xfffffffffffffffc) + 12, (local_60 & 0xfffffffffffffffc) + 12, v11, local_58);
    if (v19 != NULL) {
        v36 = *(ptr_u *)&g_14abcc310;
        v36->vt->vf12__purecall(v36, v19);
    }
    v37 = (void *)(local_68 & 0xfffffffffffffffc);
    v38 = v37 + 8;
    v39 = atomic_add32((uint64_t)v38, 0xffffffff);
    if (v39 == 1) {
        v40 = *(ptr_u *)&g_14abcc310;
        v40->vt->vf12__purecall(v40, v37);
    }
    v41 = (void *)(local_60 & 0xfffffffffffffffc);
    v42 = v41 + 8;
    v43 = atomic_add32((uint64_t)v42, 0xffffffff);
    if (v43 == 1) {
        v44 = *(ptr_u *)&g_14abcc310;
        v44->vt->vf12__purecall(v44, v41);
    }
    return;
}
