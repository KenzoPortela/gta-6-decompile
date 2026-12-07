#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c59750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/vfx/vfx_1410316c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"
#include "americas/src/sub_story/game/vfx/vfx_145a6d160.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24e70.h"

void sub_145c59750(struct s_145c59750_0 *a1)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10, v11;
    uint32_t v3, v5;
    void *v6, *v12;
    uint128_t local_48;
    uint8_t local_38[40];

    sub_145c59990(a1, 1);
    sub_1400fd6e0(&g_149e8de50);
    a1->f0x28fc_32 = 0;
    v1 = a1->f0x2900_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x2900_64 = 0;
    a1->f0x28f8_32 = 0;
    a1->f0x290c_32 = 0;
    v2 = a1->f0x2910_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2910_64 = 0;
    a1->f0x2908_32 = 0;
    v3 = a1->f0x289c_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)(a1->f0x28a0_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = a1->f0x289c_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    a1->f0x289c_32 = 0;
    v7 = a1->f0x28a0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x28a0_64 = 0;
    a1->f0x2898_32 = 0;
    a1->f0x28ac_32 = 0;
    v8 = a1->f0x28b0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x28b0_64 = 0;
    a1->f0x28a8_32 = 0;
    a1->f0x28cc_32 = 0;
    v9 = a1->f0x28d0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x28d0_64 = 0;
    a1->f0x28c8_32 = 0;
    a1->f0x28bc_32 = 0;
    v10 = a1->f0x28c0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x28c0_64 = 0;
    a1->f0x28b8_32 = 0;
    a1->f0x28dc_32 = 0;
    v11 = a1->f0x28e0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = (void *)a1 + 0x36d8;
    a1->f0x28e0_64 = 0;
    a1->f0x28d8_32 = 0;
    sub_145c255b0(v12);
    sub_145a6d160(v12);
    local_48 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(local_38, &local_48, 7);
    *(v256_u *)v12 = *(v256_u *)local_38;
    a1->f0x36f8_64 = *(uint64_u *)&local_38[32];
    sub_145a6d140(local_38);
    sub_140522430(&g_149e8de50);
    a1->f0x38d0_8 = 1;
    return;
}

void sub_145c59990(struct s_145c59990_0 *a1, uint8_t a2)
{
    uint32_t v1, v10, v11, v18, v21, v30, v33, v34;
    uint16_t v2;
    struct s_1448680f0_0 *v3, *v6, *v8, *v9, *v22, *v24, *v25, *v26;
    void *v4, *v5, *v12, *v14, *v17, *v27, *v28, *v29, *v35, *v37, *v38, *v40, *v41;
    uint64_t v7, v13, v15, v16, v19, v31, v32, v36, v39;
    struct s_145c59990_35 *v20;
    struct s_145c59990_37 *v23;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_1400fd6e0(&g_149e8de50);
    v1 = a1->f0x28fc_32;
    if (v1 != 0) {
        v2 = *(uint16_u *)(sub_144ddb100(0) + 96);
        v3 = (void *)a1 + 0x28a8;
        local_48 = (uint64_t)v3;
        v4 = (void *)a1 + 0x2898;
        local_50 = (uint64_t)v4;
        v5 = (void *)a1 + 0x36d8;
        local_58 = (uint64_t)v5;
        v6 = (void *)a1 + 0x28c8;
        v7 = (uint64_t)v2 * 248;
        local_68 = (uint64_t)v6;
        v8 = (void *)a1 + 0x28d8;
        local_70 = (uint64_t)v8;
        v9 = (void *)a1 + 0x28b8;
        local_60 = (uint64_t)v9;
        v10 = 0;
        v11 = v1;
        for (;;) {
            v12 = (void *)a1->f0x2900_64;
            v13 = v10;
            if (((v2 == 0) | a2) == 0) {
                v14 = *(ptr_u *)(sub_144ddb100(0) + 88);
                v15 = (uint64_t)v12 + (v13 << 4) + 8;
                v16 = 0;
                do {
                    v17 = v14 + v16;
                    v18 = *(uint32_u *)v17;
                    if (v18 != 0x1d81bf03 && v18 != 0x44e21c90 && *(uint8_t *)(v17 + 241) == 1 && v18 == *(uint32_u *)v15) {
                        v10 = v10 + 1;
                        goto L_b21;
                    }
                    v16 = v16 + 248;
                } while (v7 != v16);
            }
            v19 = v13 << 4;
            v20 = *(ptr_u *)(v12 + v19);
            v21 = ((uint32_t (*)(FD_ANYARGS))VCALL(v20, 9))(v20);
            if (v21 == 1) {
                v22 = v3;
                sub_1448680f0(v22, v20);
            } else if (v21 == 3) {
                v23 = (struct s_145c59990_37 *)v20->f0x8_64;
                if (v23 == NULL || (v23->f0x4_32 & 0xc0) != 64) {
                    v24 = v6;
                    sub_1448680f0(v24, v20);
                } else {
                    v25 = v8;
                    sub_1448680f0(v25, v20);
                }
            } else if (v21 == 2) {
                v26 = v9;
                sub_1448680f0(v26, v20);
            }
            sub_1448680f0(v4, v20);
            sub_1410316c0(v5, v20);
            VCALL(v20, 0)(v20, 1);
            v27 = (void *)a1->f0x2900_64;
            v28 = v27 + v19;
            v29 = v28 + 16;
            memmove(v28, v29, v27 + ((uint64_t)a1->f0x28fc_32 << 4) - (uint64_t)v29);
            v30 = a1->f0x28fc_32 - 1;
            a1->f0x28fc_32 = v30;
            v11 = v30;
        L_b21:
            if (v10 >= v11) break;
        }
    }
    v31 = 0;
    for (;;) {
    continue_b2:
        if (v31 >= *(uint16_u *)(sub_144ddb100(0) + 96)) break;
        v32 = *(uint64_u *)(sub_144ddb100(0) + 88) + v31 * 248;
        v33 = *(uint32_u *)v32;
        if (v33 == 0x1d81bf03) {
            v31 = v31 + 1;
        } else if (v33 == 0x44e21c90) {
            v31 = v31 + 1;
        } else if (*(uint8_t *)(v32 + 241) == 0) {
            v34 = a1->f0x290c_32;
            if (v34 == 0) {
                v31 = v31 + 1;
            } else {
                v35 = (void *)a1->f0x2910_64;
                v36 = (uint64_t)v34 << 2;
                v37 = v35 + v36;
                v38 = v35;
                while (*(uint32_u *)v38 != v33) {
                    if (v36 == 4) {
                        v31 = v31 + 1;
                        goto continue_b2;
                    }
                    v38 = v38 + 4;
                    v36 = v36 - 4;
                }
                v39 = (uint64_t)v38 - (uint64_t)v35;
                if ((v39 >> 33) & 1) {
                    v31 = v31 + 1;
                } else {
                    v40 = v35 + (v39 & 0x1fffffffc);
                    v41 = v40 + 4;
                    memmove(v40, v41, v37 - (uint64_t)v41);
                    a1->f0x290c_32 = a1->f0x290c_32 - 1;
                    v31 = v31 + 1;
                }
            }
        } else {
            v31 = v31 + 1;
        }
    }
    a1->f0x38d0_8 = 1;
    sub_140522430(&g_149e8de50); return;
}
