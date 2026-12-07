#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7b710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/script/script_140ae8780.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_141a7b710(struct class_1462e68f0 *a1)
{
    sub_141a7b720(a1); return;
}

void sub_141a7b720(struct class_1462e68f0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v10, v11, v22, v23, v33, v34, v35, v38, v41, v47;
    struct s_141a7b720_32 *v2;
    uint16_t v3, v8, v16, v20;
    void *v4, *v5, *v9, *v17, *v18, *v21, *v31, *v36, *v42, *v48;
    uint32_t v6, v12, v13, v14, v24, v25, v27, v28, v29, v30, v32, v37, v40, v43, v44, v46;
    struct s_141a7b720_33 *v7;
    struct s_141a7b720_37 *v15;
    struct s_141a7b720_38 *v19;
    struct s_141a7b720_34 *v26;
    struct s_141a7b720_35 *v39;
    struct s_141a7b720_36 *v45;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_48)));
    local_58 = local_48;
    sub_145335670(&local_58, &local_60);
    v1 = local_60;
    v2 = (struct s_141a7b720_32 *)sub_141a7ba50(v1);
    if (v2 == NULL) {
        rbp = 0;
    } else {
        v3 = v2->f0x8_16;
        if (v3 == 0) {
            rbp = 0;
        } else {
            v4 = (void *)v2->f0x0_64;
            v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
            v6 = 0;
            do {
                v7 = ((struct s_141a7b720_33 *)(*(ptr_u *)v4));
                if ((v7->f0x65_8 & 4) == 0) {
                    v8 = v7->f0x70_16;
                    if (v8 != 0) {
                        v9 = (void *)v7->f0x68_64;
                        v10 = (uint32_t)v8 << 7;
                        v11 = 0;
                        v12 = 0;
                        do {
                            v13 = *(uint32_u *)(((char *)(v9)) + v11 + 52) & 2;
                            v14 = v12 + (v13 == 0);
                            v11 = v11 + 128;
                            v12 = v14;
                        } while (v10 != v11);
                        if (v14 >= 2) {
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            rbx = v13;
                            goto continue_b9;
                        }
                        rbx = v13;
                    }
                }
                rbp = v6;
            continue_b9:
                v4 = ((char *)(v4)) + 8;
                v6 = rbp;
            } while (v4 != v5);
            if (((uint8_t)rbp & 1) != 0) goto L_b11;
        }
    }
    v15 = (struct s_141a7b720_37 *)sub_141c1a320(v1);
    if (v15 != NULL) {
        v16 = v15->f0x8_16;
        if (v16 != 0) {
            v17 = (void *)v15->f0x0_64;
            v18 = ((char *)(v17)) + ((uint64_t)v16 << 3);
            for (;;) {
                v19 = ((struct s_141a7b720_33 *)(*(ptr_u *)v17));
                if ((v19->f0x65_8 & 4) != 0) goto continue_b35;
                v20 = v19->f0x70_16;
                if (v20 == 0) goto continue_b35;
                v21 = (void *)v19->f0x68_64;
                v22 = (uint32_t)v20 << 7;
                v23 = 0;
                v24 = 0;
                do {
                    v25 = v24 + ((*(uint8_t *)(((char *)(v21)) + v23 + 52) & 2) == 0);
                    v23 = v23 + 128;
                    v24 = v25;
                } while (v22 != v23);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v25 > 1) goto L_b12;
            continue_b35:
                v17 = ((char *)(v17)) + 8;
                if (v17 == v18) break;
            }
        }
    }
L_b11:
    if (((uint8_t)rbp & 1) == 0) {
        return;
    }
    rbx = (uint32_t)rbp;
L_b12:
    v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v27 = (uint32_t)(((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
    v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
    v29 = *(uint32_u *)&g_149eddd5c;
    if (v29 != 0) {
        v30 = 0;
        v31 = *(ptr_u *)&g_149eddd60;
        v32 = v29;
        for (;;) {
            v33 = v30;
            v34 = v33;
            v35 = 0;
            for (;;) {
                v36 = ((char *)(v31)) + (v34 << 2);
                v37 = *(uint32_u *)v36;
                if (v37 == v28) break;
                v38 = v32;
                if (v37 != 0x1ffff) {
                    v39 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                    v40 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)(v37 & 0x1ffff) << 2));
                    if ((~v40 & v39->f0x30_32) == 0 && (v40 & 0x7fe0000) == (v37 & 0xfffe0000) && v39->f0x0_64 != 0) {
                        v34 = v34 + 1;
                        if (v34 >= v38) goto break_b21;
                        v35 = v35 + 1;
                        continue;
                    }
                }
                v41 = v38 << 2;
                v42 = ((char *)(v36)) + 4;
                if ((uint64_t)v42 != (uint64_t)v31 + v41) {
                    memmove(v36, v42, v41 - ((v33 << 2) + (v35 << 2)) - 4);
                    v32 = *(uint32_u *)&g_149eddd5c;
                    v31 = *(ptr_u *)&g_149eddd60;
                }
                v43 = v32 - 1;
                *(uint32_u *)&g_149eddd5c = v43;
                if (v34 >= v43) goto break_b21;
                v32 = v43;
            }
            v44 = (uint32_t)v34 + 1;
            if (v44 >= v32) {
                return;
            }
            v30 = v44;
            rbx = 0;
        }
    }
break_b21:
    if (((uint8_t)rbx & 1) == 0) {
        return;
    }
    sub_1406e2d90(((struct s_1400016d0_33 *)(a1)), 0);
    v45 = (struct s_141a7b720_36 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
    if (__builtin_expect(!!(v45 != NULL && v45->f0x170_64 == 0), 0)) {
        VCALL(v45, 138)(v45, 0, 0, 0, 0, 0);
    }
    v46 = *(uint32_u *)&g_149eddd5c;
    if (__builtin_expect(!!(v46 == *(uint32_u *)&g_149eddd58), 0)) {
        sub_140ae8780(((struct s_140003fc0_0 *)(&g_149eddd58)), (v46 > 1 ? v46 >> 1 : 1) + v46);
        v47 = *(uint32_u *)&g_149eddd5c;
    } else {
        v47 = v46;
    }
    v48 = *(ptr_u *)&g_149eddd60;
    *(uint32_u *)&g_149eddd5c = v47 + 1;
    if (v48 != NULL) {
        *(uint32_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)v47 << 2)) = v28;
    }
    return;
}

void *sub_141a7ba50(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v9;
    uint8_t v7, v10;
    void *v8;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_149eddcd0;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_149eddcd8;
        v5 = v3 & (uint32_t)a1;
        v2 = v4 + v5 * 24;
        v6 = *(uint64_u *)v2;
        v7 = v6 != 0;
        if (__builtin_expect(!!(v6 != 0 && v6 != a1), 1)) {
            v8 = (void *)(v4 + 24);
            do {
                v5 = ((uint32_t)(((uint64_t)v8 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
                v2 = v4 + v5 * 24;
                v9 = *(uint64_u *)v2;
                v10 = v9 != 0;
                v7 = v10;
            } while ((v10 & (v9 != a1)) != 0);
        }
        if (v7 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return NULL;
}
