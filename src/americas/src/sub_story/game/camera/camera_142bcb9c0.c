#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcb9c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_141dfffa0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_142bcb9c0(void *a1)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11, v13, v15, v16, v17, v18, v19, v21, v22, v25, v27, v29, v36,
        v37;
    struct s_142bcb9c0_32 *v3;
    uint64_t v4, v9, v24, v30, v32, v39;
    struct s_142bcb9c0_33 *v8;
    void *v12, *v14, *v28, *v31, *v35, *v38;
    struct s_142bcb9c0_34 *v20;
    int32_t v23;
    uint8_t v26;
    struct s_142bcb9c0_37 *v33, *v34;
    struct s_142bcb9c0_38 *v40;
    uint32_t local_34;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147bdf760;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(v1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v1 == v3->f0x0_32) {
                v4 = v3->f0x8_64 + 4;
                v5 = atomic_add32(v4, 1);
                return;
            }
        }
    }
    sub_140004b40(&g_147bdf770);
    v6 = *(uint32_u *)&g_147bdf760;
    v7 = *(uint32_u *)a1;
    if (v6 != 0) {
        v8 = *(ptr_u *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(v7 % v6) << 3));
        for (; v8 != NULL; v8 = v8->f0x10_64) {
            if (v7 == v8->f0x0_32) {
                v9 = v8->f0x8_64 + 4;
                v10 = atomic_add32(v9, 1);
                sub_144d9dab0(&g_147bdf770); return;
            }
        }
    }
    v11 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(v7 % *(uint32_u *)&g_14a02de10) << 2));
    if (v11 == -1) {
        sub_144d9dab0(&g_147bdf770); return;
    }
    v12 = *(ptr_u *)&g_14a02ddf8;
    v13 = v11;
    for (;;) {
        v14 = v12 + (uint64_t)v13 * 12;
        if (*(uint32_u *)v14 == v7) break;
        v15 = *(uint32_u *)(v14 + 8);
        if (v15 == -1) {
            sub_144d9dab0(&g_147bdf770); return;
        }
        v13 = v15;
    }
    v16 = *(uint32_u *)(v14 + 4);
    if (v16 == -1) {
        sub_144d9dab0(&g_147bdf770); return;
    }
    v17 = v16 & 0x3fffff;
    if (v17 == 0x3fffff) {
        sub_144d9dab0(&g_147bdf770); return;
    }
    v18 = *(uint32_u *)&g_14a02dd84;
    v19 = ((v18 & 0x3f) << 22) | v17;
    v20 = (struct s_142bcb9c0_34 *)sub_144f97130(12);
    v20->f0x0_64 = 0xfffffff;
    v20->f0x8_8 = 0;
    v21 = atomic_add32((uint64_t)&v20->f0x4_32, 1);
    sub_1451d0a60(&local_34, v19, v18);
    sub_144fefc40(v20, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 16);
    v22 = *(uint32_u *)&g_147bdf760;
    if (v22 == 0) {
        v23 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147bdf760 = v23;
        *(uint64_u *)&g_147bdf758 = sub_144f97130(v23 > -1 ? (uint64_t)(uint32_t)v23 << 3 : 0xffffffffffffffff);
        if (v23 != 0) {
            v24 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bdf758 + (v24 << 3)) = 0;
                v24 = v24 + 1;
            } while ((uint32_t)v23 != v24);
        }
        *(uint8_t *)&g_147bdf76f = 1;
        v25 = v23;
        v26 = 0;
    } else {
        v25 = v22;
        v26 = *(uint8_t *)&g_147bdf76f == 0;
    }
    v27 = *(uint32_u *)&g_147bdf768 + 1;
    *(uint32_u *)&g_147bdf768 = v27;
    if (v27 != v25 || v26 != 0) {
        v28 = *(ptr_u *)&g_147bdf758;
    } else {
        v29 = (uint32_t)sub_1400f6200(v25);
        v30 = (uint64_t)v29 << 3;
        v28 = (void *)sub_144f97130((int32_t)v29 > -1 ? v30 : 0xffffffffffffffff);
        memset(v28, 0, v30);
        v31 = *(ptr_u *)&g_147bdf758;
        if (v25 != 0) {
            v32 = 0;
            do {
                v33 = *(ptr_u *)(v31 + (v32 << 3));
                while (v33 != NULL) {
                    v34 = (struct s_142bcb9c0_37 *)v33->f0x10_64;
                    v35 = v28 + ((uint64_t)(v33->f0x0_32 % v29) << 3);
                    v33->f0x10_64 = *(uint64_u *)v35;
                    *(ptr_u *)v35 = v33;
                    v33 = v34;
                }
                v32 = v32 + 1;
            } while (v32 != v25);
        }
        *(uint32_u *)&g_147bdf760 = v29;
        if (v31 == NULL) {
            v36 = v29;
        } else {
            sub_144d9c130(v31);
            v36 = *(uint32_u *)&g_147bdf760;
        }
        *(ptr_u *)&g_147bdf758 = v28;
        v25 = v36;
    }
    v37 = *(uint32_u *)a1;
    v38 = v28 + ((uint64_t)(v37 % v25) << 3);
    v39 = *(uint64_u *)v38;
    v40 = (struct s_142bcb9c0_38 *)sub_144f97130(24);
    if (v40 != NULL) {
        v40->f0x0_32 = v37;
        v40->f0x8_64 = (uint64_t)v20;
        v40->f0x10_64 = v39;
    }
    *(ptr_u *)v38 = v40;
    sub_144d9dab0(&g_147bdf770); return;
}
