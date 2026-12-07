#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405b62e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/task/ai_145310ce0.h"

int32_t sub_1405b62e0(struct s_1405b62e0_0 *a1, void *a2)
{
    struct s_1405b62e0_32 *v1;
    struct s_1405b62e0_33 *v2;
    uint32_t v3, v8, v11, v12;
    void *v4, *v13, *v18, *v24, *v28;
    uint64_t v5, v6, v9, v17, v22, v23, v25, v27;
    struct s_1405b62e0_34 *v7;
    struct s_1405b62e0_35 *v10;
    struct s_1405b62e0_36 *v14;
    struct s_145310d30_2 *v15;
    struct s_1405b62e0_37 *v16;
    struct s_145310d30_2 *v19;
    struct s_1405b62e0_38 *v20, *v21;
    struct s_1405b62e0_39 *v26;

    v1 = (struct s_1405b62e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405b62e0_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 == NULL) goto continue_b32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1da56761)   == 0) goto continue_b32;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return 0;
                }
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    return 0;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return 0;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return 0;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return 0;
                }
                if (*(uint8_t *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 48) != 2) {
                    return 0;
                }
                v14 = (struct s_1405b62e0_36 *)sub_14523f8e0(a1->f0x10_64);
                if (v14 == NULL) {
                    v15 = *(ptr_u *)a2;
                    sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v15);
                    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x64156488)   == 0) {
                    v15 = *(ptr_u *)a2;
                    sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v15);
                    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                }
                v16 = (struct s_1405b62e0_37 *)v14->f0xe0_64;
                if (v16 != NULL) {
                    for (;;) {
                        v17 = VCALL(v16, 0)(v16, 0x64156488);
                        v18 = (void *)v16->f0x0_64;
                        if ((uint8_t)v17 == 0) break;
                        v16 = *(ptr_u *)((((uint8_t (*)(FD_ANYARGS))VTCALL(v18, 0))(v16, 0x64156488)   == 0 ? 0 : (uint64_t)v16) + 224);
                        if (v16 == NULL) goto L_b19;
                    }
                    v19 = (struct s_145310d30_2 *)VTCALL(v18, 31)(v16);
                    sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v19);
                    v20 = (struct s_1405b62e0_38 *)v16->f0x18_64;
                    if (v20 != NULL) {
                        v21 = ((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x64156488)   != 0 ? v20 : NULL;
                        if ((((void *)v21 == v14) | (v21 == NULL)) == 0) {
                            v22 = v21->f0xd8_64;
                            v23 = sub_1405b6560(v21->f0xd4_32, v22);
                            if (v23 != 0) {
                                v24 = *(ptr_u *)v23;
                                v14 = (struct s_1405b62e0_36 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
                                if (v24 == NULL) {
                                    return (uint64_t)v14;
                                }
                                v15 = (struct s_145310d30_2 *)VCALL(v24, 31)(v24, v22);
                                sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v15);
                                return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            L_b19:
                v25 = sub_1405b6560(v14->f0xd4_32, v14->f0xd8_64);
                v14 = (struct s_1405b62e0_36 *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
                if (v25 == 0) {
                    return (uint64_t)v14;
                }
                v26 = *(ptr_u *)v25;
                for (;;) {
                    if (v26 == NULL) {
                        return (uint64_t)v14;
                    }
                    v27 = VCALL(v26, 0)(v26, 0x64156488);
                    v28 = (void *)v26->f0x0_64;
                    if ((uint8_t)v27 == 0) {
                        v15 = (struct s_145310d30_2 *)VTCALL(v28, 31)(v26);
                        sub_145310ce0(a1->f0x34_32, a1->f0x38_64, v15);
                        return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                    }
                    v26 = *(ptr_u *)((((uint8_t (*)(FD_ANYARGS))VTCALL(v28, 0))(v26, 0x64156488)   != 0 ? (uint64_t)v26 : 0) + 224);
                }
            continue_b32:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_1405b62e0_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}
