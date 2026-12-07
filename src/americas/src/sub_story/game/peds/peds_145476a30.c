#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145476a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_145476f20.h"
#include "americas/src/sub_story/game/peds/peds_1454770a0.h"

void sub_145476a30(struct s_145476a30_0 *a1, void *a2, struct s_145476a30_2 *a3)
{
    uint32_t v1, v5, v17, v19, v21, v22, v39, v40, v42, v43;
    uint64_t v2, v3, v6, v25, v35, v36, v46, v52, v53;
    void *v4, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v18, *v20, *v23, *v24, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v37, *v38, *v41, *v44, *v45, *v47, *v48, *v49, *v50, *v51;
    struct s_145476f20_0 *v7, *v15;
    struct s_145476a30_32 *v8;
    struct s_145476a30_34 *v34;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[48];

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_64;
    if ((uint64_t)v1 * 48 + v2 == (uint64_t)a2) {
        if (v1 != a1->f0x0_32) {
            v3 = v1;
        } else {
            sub_1454770a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v3 = a1->f0x4_32;
            v2 = a1->f0x8_64;
        }
        a1->f0x4_32 = v3 + 1;
        if (v2 != 0) {
            v4 = (void *)(v2 + (uint64_t)(uint32_t)v3 * 48);
            *(ptr_u *)(v4 + 8) = v4 + 16;
            *(uint64_u *)v4 = 1;
            sub_145476f20(v4, a3);
            *(uint64_u *)(v4 + 40) = a3->f0x28_64;
        }
    } else {
        *(ptr_u *)&local_70[40] = a3;
        *(ptr_u *)&local_70[32] = a1;
        v5 = ((int64_t)((uint64_t)a2 - v2) >> 4) * -6148914691236517205;
        if (v1 != a1->f0x0_32) {
            v6 = v1;
        } else {
            sub_1454770a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v6 = a1->f0x4_32;
            v2 = a1->f0x8_64;
        }
        v7 = (struct s_145476f20_0 *)(v6 * 48 + v2);
        v8 = (struct s_145476a30_32 *)((uint64_t)v5 * 48 + v2);
        if (v2 != 0) {
            *(ptr_u *)((void *)v7 + 8) = (void *)v7 + 16;
            *(uint64_u *)v7 = 1;
            v9 = (void *)(v2 + (uint64_t)((uint32_t)v6 - 1) * 48);
            sub_145476f20(v7, v9);
            *(uint64_u *)((void *)v7 + 40) = *(uint64_u *)(v9 + 40);
        }
        v10 = (void *)v7 - 48;
        local_90 = (uint64_t)v8;
        while (v10 != v8) {
            v11 = (void *)v7 - 40;
            v12 = *(ptr_u *)v11;
            v13 = (void *)v7 - 32;
            v14 = (void *)v7 - 44;
            *(uint32_u *)v14 = 0;
            if (v13 != v12 && v12 != NULL) {
                sub_144d9c130(v12);
            }
            *(ptr_u *)v11 = v13;
            v15 = (void *)v7 - 48;
            *(uint32_u *)v15 = 1;
            v16 = v10 - 44;
            v17 = *(uint32_u *)v16;
            v18 = v10 - 48;
            v19 = *(uint32_u *)v18;
            if (((v19 > 1) | (v17 == 0)) != 1) {
                if (v17 > 1) {
                    v20 = (void *)sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 4));
                    if (v20 == NULL) {
                        v20 = v13;
                    }
                    *(ptr_u *)v11 = v20;
                    *(uint32_u *)v15 = v17;
                    v21 = *(uint32_u *)v16;
                    if (v21 == 0) {
                        v22 = 0;
                        goto L_b17;
                    }
                    v23 = *(ptr_u *)(v10 - 40);
                    v24 = v23 + (uint64_t)v21 * 20;
                } else {
                    v23 = *(ptr_u *)(v10 - 40);
                    v24 = v23 + 20;
                    v20 = v13;
                }
                local_88 = (uint64_t)v24;
                v25 = 0;
                do {
                    v26 = v23 + v25;
                    v27 = v26 + 4;
                    v28 = v20 + v25;
                    v29 = v28 + 4;
                    *(uint32_u *)v28 = *(uint32_u *)v26;
                    sub_145105bb0(v29);
                    v30 = v28 + 8;
                    *(uint32_u *)v30 = (*(uint32_u *)v30 & 0xfffffff0) | (*(uint32_u *)(v26 + 8) & 0xf);
                    sub_145105bc0(v29, v27);
                    *(uint32_u *)(v28 + 16) = *(uint32_u *)(v26 + 16);
                    v25 = v25 + 20;
                } while ((uint64_t)v26 + 20 != local_88);
                v22 = *(uint32_u *)v16;
                v20 = *(ptr_u *)v11;
                v8 = (struct s_145476a30_32 *)local_90;
            L_b17:
                *(uint32_u *)v15 = *(uint32_u *)v18;
                *(uint32_u *)v18 = 0;
                *(uint32_u *)v14 = v22;
                *(uint32_u *)v16 = 0;
                if (v13 != v20 && v20 != NULL) {
                    sub_144d9c130(v20);
                }
            } else {
                *(uint32_u *)v15 = v19;
                *(uint32_u *)v14 = v17;
                *(uint32_u *)v16 = 0;
            }
            *(ptr_u *)v11 = v13;
            v31 = v10 - 32;
            v32 = v10 - 40;
            v33 = *(ptr_u *)v32;
            if (v31 != v33) {
                *(ptr_u *)v11 = v33;
                *(ptr_u *)v32 = v31;
            }
            *(uint32_u *)v18 = 1;
            *(uint64_u *)((void *)v7 - 8) = *(uint64_u *)(v10 - 8);
            v7 = v15;
            v10 = v18;
        }
        v34 = *(ptr_u *)&local_70[40];
        v35 = *(uint64_u *)&local_70[32] + 4;
        *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
        *(ptr_u *)&local_80[8] = local_70;
        *(uint64_u *)local_80 = 1;
        sub_145476f20(local_80, v34);
        v36 = v34->f0x28_64;
        *(uint64_u *)&local_70[24] = v36;
        if ((void *)local_80 != v8) {
            v37 = (void *)v8->f0x8_64;
            v38 = (void *)v8 + 16;
            v8->f0x4_32 = 0;
            if (v38 != v37 && v37 != NULL) {
                sub_144d9c130(v37);
            }
            v8->f0x8_64 = (uint64_t)v38;
            v8->f0x0_32 = 1;
            v39 = *(uint32_u *)&local_80[4];
            v40 = *(uint32_u *)local_80;
            if (((v40 > 1) | (v39 == 0)) != 1) {
                if (v39 > 1) {
                    v41 = (void *)sub_144d9c140(4, ((uint64_t)v39 << 2) + ((uint64_t)v39 << 4));
                    if (v41 == NULL) {
                        v41 = v38;
                    }
                    v8->f0x8_64 = (uint64_t)v41;
                    v8->f0x0_32 = v39;
                    v42 = *(uint32_u *)&local_80[4];
                    if (v42 == 0) {
                        v8 = (struct s_145476a30_32 *)local_90;
                        v43 = 0;
                        goto L_b41;
                    }
                    v44 = *(ptr_u *)&local_80[8];
                    v45 = v44 + (uint64_t)v42 * 20;
                } else {
                    v44 = *(ptr_u *)&local_80[8];
                    v41 = v38;
                    v45 = v44 + 20;
                }
                v46 = 0;
                do {
                    v47 = v44 + v46;
                    v48 = v47 + 4;
                    v49 = v41 + v46;
                    v50 = v49 + 4;
                    *(uint32_u *)v49 = *(uint32_u *)v47;
                    sub_145105bb0(v50);
                    v51 = v49 + 8;
                    *(uint32_u *)v51 = (*(uint32_u *)v51 & 0xfffffff0) | (*(uint32_u *)(v47 + 8) & 0xf);
                    sub_145105bc0(v50, v48);
                    *(uint32_u *)(v49 + 16) = *(uint32_u *)(v47 + 16);
                    v46 = v46 + 20;
                } while ((uint64_t)v47 + 20 != (uint64_t)v45);
                v8 = (struct s_145476a30_32 *)local_90;
                v43 = *(uint32_u *)&local_80[4];
                v41 = (void *)v8->f0x8_64;
            L_b41:
                v8->f0x0_32 = *(uint32_u *)local_80;
                *(uint32_u *)local_80 = 0;
                v8->f0x4_32 = v43;
                *(uint32_u *)&local_80[4] = 0;
                if (v38 != v41 && v41 != NULL) {
                    sub_144d9c130(v41);
                }
            } else {
                v8->f0x0_32 = v40;
                v8->f0x4_32 = v39;
                *(uint32_u *)&local_80[4] = 0;
            }
            v8->f0x8_64 = (uint64_t)v38;
            v52 = *(uint64_u *)&local_80[8];
            if ((uint64_t)local_70 != v52) {
                v8->f0x8_64 = v52;
                *(ptr_u *)&local_80[8] = local_70;
            }
            *(uint32_u *)local_80 = 1;
            v36 = *(uint64_u *)&local_70[24];
        }
        v8->f0x28_64 = v36;
        v53 = *(uint64_u *)&local_80[8];
        *(uint32_u *)&local_80[4] = 0;
        if (((v53 == 0) | ((uint64_t)local_70 == v53)) == 0) {
            sub_144d9c130(v53);
        }
    }
    return;
}
