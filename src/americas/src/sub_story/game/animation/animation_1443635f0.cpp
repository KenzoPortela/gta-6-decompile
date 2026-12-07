#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443635f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

void sub_1443635f0(void *a1, struct s_1443635f0_1 *a2)
{
    uint16_t v1, v30, v31, v33;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v27, v28, v34;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v35, *v36;
    struct class_1466d09d0 *v24;
    struct class_14633d7c0 *v25;
    struct s_1443635f0_34 *v26;
    struct s_1443635f0_33 *v29;
    uint64_t v32;
    uint16_t local_22;

    VCALL(a1, 14)(a1, &local_22);
    v1 = local_22;
    if (v1 == 0) {
        return;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v2 = a2->f0x4_32;
        v3 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2)) = 0x451b04bc;
    }
    if (((uint8_t)v1 & 2) != 0) {
        v4 = a2->f0x4_32;
        v5 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = 0x18d5fa97;
    }
    if (((uint8_t)v1 & 4) != 0) {
        v6 = a2->f0x4_32;
        v7 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v6 + 1;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2)) = 0xdc8fb3e9;
    }
    if (((uint8_t)v1 & 8) != 0) {
        v8 = a2->f0x4_32;
        v9 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v8 + 1;
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)v8 << 2)) = 0xbe5b8969;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        v10 = a2->f0x4_32;
        v11 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 0x39d5c192;
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        v12 = a2->f0x4_32;
        v13 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v12 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2)) = 0x33431399;
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        v14 = a2->f0x4_32;
        v15 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v14 + 1;
        *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2)) = 0xc6e9a5c5;
    }
    if ((int8_t)v1 <= -1) {
        v16 = a2->f0x4_32;
        v17 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v16 + 1;
        *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = 0xb7bbd827;
    }
    if ((v1 >> 8) & 1) {
        v18 = a2->f0x4_32;
        v19 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v18 + 1;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)v18 << 2)) = 0xd49321d4;
    }
    if ((v1 >> 9) & 1) {
        v20 = a2->f0x4_32;
        v21 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v20 + 1;
        *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2)) = 0xdce4bb7d;
    }
    if ((v1 >> 10) & 1) {
        v22 = a2->f0x4_32;
        v23 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v22 + 1;
        *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 2)) = 0x5c4c5883;
    }
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v24 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (v24 != NULL) {
                ((struct class_1466d09d0 *)(v24))->ctor();
                v25 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v25 != NULL) {
                    v25->f0x8_64 = 0x100000001;
                    v25->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v25->f0x10_64 = (uint64_t)v24;
                }
            } else {
                v25 = NULL;
            }
            v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 1)(v26);
                    v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                    if (v28 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v24;
            *(ptr_u *)&g_14abcdcb0 = v25;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v29 = ((struct s_140080e00_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    v30 = v29->f0x28_16;
    if (v30 == 0) {
        return;
    }
    v31 = local_22;
    v32 = 0;
    v33 = v30;
    do {
        if (((uint32_t)v31 >> ((uint32_t)(uint8_t)(v32 + 11) & 0xf)) & 1) {
            v34 = a2->f0x4_32;
            v35 = (void *)v29->f0x20_64;
            v36 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v34 + 1;
            *(uint32_u *)(((char *)(v36)) + ((uint64_t)v34 << 2)) = *(uint32_u *)(((char *)(v35)) + (v32 << 2));
            v33 = v29->f0x28_16;
        }
        v32 = v32 + 1;
    } while (v32 < v33);
    return;
}
