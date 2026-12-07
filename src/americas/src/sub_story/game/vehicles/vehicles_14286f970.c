#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14286f970(void)
{
    struct s_14286f970_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v12, v14, v15, v17, v21, v22, v24, v26, v27, v28, v30, v31,
        v33, v34, v36;
    void *v4, *v23;
    uint64_t v6, v10, v13, v16, v18, v25, v29, v32, v35, v37;
    bool v19, v38;
    struct s_14286f970_33 *v20;
    struct s_1421b9400_0 *v39;
    struct s_1421b9400_0 *v40;

    if (*(uint32_u *)&g_1478b22a4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1478b22a8 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e24f60;
    *(uint32_u *)&g_1478b22a4 = 0;
    *(uint32_u *)&g_1478b22a8 = 0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == 0) | ((~*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b9;
            v8 = v1->f0x8_32;
            v9 = v7 * v8;
            v10 = v6 + v9;
            v11 = v9 / v8;
            v12 = (*(uint32_u *)(v4 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v1->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v1->f0x20_64, v13, ((v13 & 0xffffffff00000000) + 0x100000000) | v16);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v10);
            }
        continue_b9:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
    }
    v20 = *(ptr_u *)&g_149e24f58;
    v21 = v20->f0xc_32;
    if (v21 != 0) {
        v22 = v21;
        for (;;) {
            v23 = (void *)v20->f0x28_64;
            v24 = v22 - 1;
            v25 = v20->f0x0_64;
            v26 = v24 & 0x1ffff;
            if (((v25 == 0) | ((~*(uint32_u *)(v23 + ((uint64_t)v26 << 2)) & v20->f0x30_32) != 0)) != 0) goto continue_b17;
            v27 = v20->f0x8_32;
            v28 = v26 * v27;
            v29 = v25 + v28;
            v30 = v28 / v27;
            v31 = (*(uint32_u *)(v23 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
            v32 = v20->f0x20_64;
            v33 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
            v34 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
            v35 = v33 & 0x1ffff;
            v36 = v33 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v20->f0x28_64 + (v35 << 2)) = ((uint32_t)v32 & 0x1ffff) | v36;
                v37 = atomic_cas64((uint64_t)&v20->f0x20_64, v32, ((v32 & 0xffffffff00000000) + 0x100000000) | v35);
                v38 = v32 == v37;
                if (v32 != v37) {
                    v32 = v38 ? v32 : v37;
                } else {
                    break;
                }
            }
            if (v20->f0x18_64 != 0) {
                sub_140189080(v20, v29);
            }
        continue_b17:
            if (v22 != 1) {
                v22 = v24;
            } else {
                break;
            }
        }
    }
    v39 = *(ptr_u *)&g_149e24f60;
    if (v39 != NULL) {
        sub_1421b9400(v39);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 56);
    }
    v40 = *(ptr_u *)&g_149e24f58;
    *(uint64_u *)&g_149e24f60 = 0;
    if (v40 != NULL) {
        sub_1421b9400(v40);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 56);
    }
    *(uint64_u *)&g_149e24f58 = 0;
    return;
}
