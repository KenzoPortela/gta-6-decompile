#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int32_t sub_1426a3280(struct s_1426a3280_0 *a1)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v24;
    uint32_t v4, v7, v8, v11, v14, v15, v18, v19, v22, v23;
    uint64_t v5, v16, v20;
    struct s_1426a3280_32 *v6;
    struct s_1426a3280_33 *v10;
    struct s_1426a3280_35 *v12, *v13;
    struct s_1426a3280_36 *v17;
    struct s_1426a3280_34 *v21;
    uint8_t local_5a[2];
    uint8_t local_58[24];

    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_145454950(v1, local_58);
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(ptr_u *)&local_58[16];
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_1426a3321;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_1426a3321;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_1426a3321;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_1426a3321;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_1426a3321;
        *(ptr_u *)local_58 = v2;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        do {
            if ((void *)v10 != a1) {
                v11 = v10->f0x9c_32;
                if ((uint8_t)sub_144e72530(v11) == 0) {
                    v12 = (struct s_1426a3280_35 *)sub_144f013e0(v11);
                    if (v12 != NULL) {
                        if ((v12->f0x5a1_8 & 1) != 0) {
                            sub_140133280(local_5a, 1, 1);
                            v13 = (struct s_1426a3280_35 *)sub_144f01450(v12);
                            if (v13 != NULL) {
                                if ((uint8_t)sub_144f3ad40(v13) != 0) {
                                    if (sub_144f3af40(v13->f0x0_32, v13->f0x1018_64, 0) != (uint64_t)a1) {
                                        v12 = v13;
                                        goto L_b19;
                                    }
                                }
                                sub_140133500(*(uint8_t *)local_5a, *(uint8_t *)&local_5a[1]);
                                goto L_b23;
                            }
                        L_b19:
                            sub_140133500(*(uint8_t *)local_5a, *(uint8_t *)&local_5a[1]);
                            v14 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)sub_144fe0120(a1, v10, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                                return v14;
                            }
                            if ((uint8_t)sub_1408717b0(a1->f0x9c_32, v10->f0x9c_32, v10->f0xe8_32) != 0) {
                                return v14;
                            }
                        }
                    }
                }
            }
        L_b23:
            v2 = v2 + 4;
            for (;;) {
                if (v2 == v3) {
                    return 0;
                }
                v15 = *(uint32_u *)v2;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 != 0x1ffff) {
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                    if (v17 != NULL) {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                            v19 = v17->f0x30_32;
                            if ((v18 & v19) != v19) {
                                v20 = 0;
                                goto continue_b31;
                            }
                            v20 = v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
                            goto continue_b31;
                        }
                    }
                }
                v20 = 0;
            continue_b31:
                if (v20 == 0) {
                    v2 = v2 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v16 == 0x1ffff) {
                return 0;
            }
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v21 == NULL) {
                return 0;
            }
            v22 = *(uint32_u *)(v21->f0x28_64 + (v16 << 2));
            if (((v22 >> 17) & 0x3ff) != v15 >> 22) {
                return 0;
            }
            v23 = v21->f0x30_32;
            if ((v22 & v23) != v23) {
                return 0;
            }
            v24 = (void *)v21->f0x0_64;
            v10 = v24 + v21->f0x8_32 * (uint32_t)v16;
        } while (v24 != NULL);
        return 0;
    continue_1426a3321:
        v2 = v2 + 4;
    } while (v2 != v3);
    return 0;
}
