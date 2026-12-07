#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f9bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_1451f9bf0(struct s_1451f9bf0_0 *a1, struct s_1451f9bf0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v10, v15, v18, v19, v27, v28, v29, v30, v32, v35;
    uint64_t v2, v5, v8, v9, v11, v16, v34;
    void *v3, *v7, *v20, *v21, *v22, *v31, *v33, *v36;
    int32_t v6, v13, v14;
    bool v12;
    struct s_1451f9bf0_32 *v17;
    uint8_t v23, v24;
    struct s_1451f9bf0_33 *v25;
    struct s_1451f9bf0_34 *v26;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = (void *)a2->f0x50_64;
    v4 = v1;
    do {
        v5 = v2 >> 5 << 2;
        if (!((*(uint32_u *)(v3 + v5) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b4;
        v6 = a1->f0x8_32 - 1;
        if (v6 >= 0) {
            v7 = (void *)a1->f0x0_64;
            v8 = 0;
            v9 = (uint32_t)v6;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = *(uint32_u *)(v7 + ((uint64_t)v10 << 2));
                if (v2 == v11) goto continue_b4;
                v12 = v2 > v11;
                v13 = v12 ? (uint32_t)v9 : v10 - 1;
                v14 = v12 ? v10 + 1 : (uint32_t)v8;
                v8 = (uint32_t)v14;
                v9 = (uint32_t)v13;
            } while (v14 <= v13);
        }
        v15 = *(uint32_u *)(a2->f0x48_64 + (v2 << 2));
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 != 0x1ffff) {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) == v19) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
                            v22 = v21 + 48;
                            v23 = *(uint8_t *)v22;
                            v24 = v23;
                            if (v23 == 4 && *(uint16_u *)(v21 + 192) != 10) {
                                rbp = v24;
                                goto continue_b4;
                            }
                            v25 = (struct s_1451f9bf0_33 *)sub_145162130(*(uint32_u *)(v21 + 156));
                            if (v25 != NULL) {
                                v25->f0x59_8 = v25->f0x59_8 & 0xfd;
                                v24 = *(uint8_t *)v22;
                            }
                            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
                            v27 = *(uint32_u *)&g_148968014;
                            v28 = (uint32_t)(((uint64_t)v21 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                            v29 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2));
                            if (v27 == *(uint32_u *)&g_148968010) {
                                local_58 = v28;
                                v30 = (v27 > 1 ? v27 >> 1 : 1) + v27;
                                local_48 = v30;
                                v31 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                                v32 = *(uint32_u *)&g_148968014;
                                v33 = *(ptr_u *)&g_148968018;
                                if (v32 != 0) {
                                    local_60 = (uint64_t)v33;
                                    local_50 = (uint64_t)v31;
                                    memcpy(v31, v33, (uint64_t)v32 << 2);
                                }
                                if (v33 != NULL) {
                                    sub_144d9c130(v33);
                                    v34 = *(uint32_u *)&g_148968014;
                                } else {
                                    v34 = v32;
                                }
                                *(ptr_u *)&g_148968018 = v31;
                                *(uint32_u *)&g_148968010 = v30;
                            } else {
                                v34 = v27;
                                v31 = *(ptr_u *)&g_148968018;
                            }
                            v35 = ((uint32_t)v24 & 0x1f) << 17;
                            *(uint32_u *)&g_148968014 = v34 + 1;
                            *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v34 << 2)) = v28 | v35 | ((v29 << 5) & 0xffc00000);
                            v3 = (void *)a2->f0x50_64;
                            rbp = v35;
                        }
                    }
                }
            }
        }
        v36 = v3 + v5;
        *(uint32_u *)v36 = *(uint32_u *)v36 & ~((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        v4 = a2->f0x4_32;
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}
