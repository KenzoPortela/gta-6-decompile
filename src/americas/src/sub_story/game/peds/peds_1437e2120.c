#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2120.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_1437e2120(struct s_1437e2120_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1437e2120_32 *v1, *v4, *v15, *v48;
    uint32_t v2, v3, v7, v8, v9, v20, v36, v39, v42, v43;
    uint64_t v5, v11, v14, v19, v21, v23, v29, v32, v33, v38, v40, v41, v45;
    uint8_t v6, v34;
    void *v10, *v12, *v13, *v16, *v17, *v18, *v22, *v24, *v25, *v26, *v27, *v28, *v30, *v31, *v35, *v37,
        *v44, *v46;
    int64_t v47;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if ((a1->f0x141_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_1437e2120_32 *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    v3 = a4;
    if (v2 != 0) {
        v4 = v1;
        v5 = (uint64_t)v2 << 6;
        do {
            if (v4->f0x0_32 == (uint32_t)a2 && v4->f0x4_32 == (uint32_t)(a2 >> 32)) {
                v6 = 0;
                goto L_b11;
            }
            v4 = (void *)v4 + 64;
            v5 = v5 - 64;
        } while (v5 != 0);
    }
    if (v2 == a1->f0x20_32) {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v7 < 4) {
            local_70 = (uint64_t)a1 + 48;
            v8 = v2;
        } else {
            local_70 = sub_144d9c140(8, (uint64_t)v7 << 6);
            v8 = a1->f0x24_32;
            v1 = (struct s_1437e2120_32 *)a1->f0x28_64;
        }
        local_78 = v7;
        local_74 = a4;
        local_60 = (uint64_t)a1;
        if (v8 == 0) {
            a1 = (struct s_1437e2120_0 *)local_60;
            v9 = local_78;
            v3 = local_74;
        } else {
            v10 = (void *)local_70;
            v11 = v8;
            local_58 = v11;
            v12 = v10 + 24;
            v13 = (void *)v1 + 16;
            v14 = v11 << 6;
            v15 = v1;
            do {
                if ((uint64_t)v12 == 24) goto continue_b46;
                *(uint64_u *)(v12 - 24) = *(uint64_u *)(v13 - 16);
                v16 = v12 - 8;
                *(ptr_u *)v16 = v12;
                v17 = v12 - 16;
                *(uint64_u *)v17 = 3;
                v18 = v13 - 8;
                v19 = *(uint64_u *)v18;
                v20 = v19 >> 32;
                if ((uint32_t)(v19 >> 32) != 0) {
                    if ((uint32_t)v19 <= 3) {
                        local_68 = v14;
                        if ((uint32_t)(v19 >> 32) > 3) {
                            v21 = (uint32_t)(v19 >> 32);
                            *(ptr_u *)v16 = v12;
                            *(uint32_u *)v17 = 3;
                            v22 = (void *)sub_144d9c140(4, (v21 << 2) + (v21 << 3));
                            if (v22 == NULL) {
                                v22 = v12;
                            }
                            *(ptr_u *)v16 = v22;
                            *(uint32_u *)v17 = (uint32_t)(v19 >> 32);
                            v20 = *(uint32_u *)(v13 - 4);
                        } else {
                            v22 = v12;
                        }
                        v23 = v20;
                        memcpy(v22, *(uint64_u *)v13, (v23 << 2) + (v23 << 3));
                        v24 = *(ptr_u *)v16;
                        v25 = (void *)v15 + 16;
                        *(uint64_u *)v17 = *(uint64_u *)v18;
                        *(uint64_u *)v18 = 0;
                        if (v12 != v24 && v24 != NULL) {
                            sub_144d9c130(v24);
                        }
                        v14 = local_68;
                        goto L_b44;
                    }
                }
                *(uint64_u *)v17 = v19;
                *(uint64_u *)v18 = 0;
                v25 = v13;
            L_b44:
                *(ptr_u *)v16 = v12;
                v26 = v13 + 8;
                v27 = *(ptr_u *)v25;
                if (v26 != v27) {
                    *(ptr_u *)v16 = v27;
                    *(ptr_u *)v25 = v26;
                }
                *(uint32_u *)v18 = 3;
            continue_b46:
                v12 = v12 + 64;
                v13 = v13 + 64;
                v14 = v14 - 64;
                v15 = (void *)v15 + 64;
            } while (v14 != 0);
            a1 = (struct s_1437e2120_0 *)local_60;
            v3 = local_74;
            v9 = local_78;
            v28 = (void *)v1 + 24;
            v29 = local_58 << 6;
            do {
                *(uint32_u *)(v28 - 12) = 0;
                v30 = v28 - 8;
                v31 = *(ptr_u *)v30;
                if (v28 != v31 && v31 != NULL) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v28 - 16) = 3;
                *(uint64_u *)v30 = 0;
                v28 = v28 + 64;
                v29 = v29 - 64;
            } while (v29 != 0);
            v1 = (struct s_1437e2120_32 *)a1->f0x28_64;
        }
        if (((v1 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1);
        }
        v1 = (struct s_1437e2120_32 *)local_70;
        a1->f0x28_64 = (uint64_t)v1;
        a1->f0x20_32 = v9;
        v32 = a1->f0x24_32;
    } else {
        v32 = v2;
    }
    v4 = (void *)v1 + (v32 << 6);
    a1->f0x24_32 = (uint32_t)v32 + 1;
    if (v1 != NULL) {
        sub_14525fbb0(v4);
        v4->f0x10_64 = (uint64_t)v4 + 24;
        *(uint64_u *)&v4->f0x8_32 = 3;
    }
    *(uint64_u *)v4 = a2;
    sub_140073530(local_50, (uint32_t)a2, (uint32_t)(a2 >> 32));
    v33 = sub_140a326b0(local_50, 3);
    v34 = a1->f0x140_8;
    a1->f0x140_8 = (v34 & 0xf7) | (uint8_t)((uint8_t)v33 == 0 ? (uint32_t)(v34 & 8) : 8);
    v6 = 1;
L_b11:
    v35 = (void *)v4->f0x10_64;
    v36 = v4->f0xc_32;
    if (v36 != 0) {
        v37 = v35;
        v38 = ((uint64_t)v36 << 2) + ((uint64_t)v36 << 3);
        while (*(uint32_u *)v37 != a3) {
            if (v38 == 12) goto L_b17;
            v37 = v37 + 12;
            v38 = v38 - 12;
        }
        v39 = (uint32_t)(((uint64_t)v37 - (uint64_t)v35) >> 2) * 0xaaaaaaab;
        if (v39 != -1) {
            v40 = (uint64_t)v35 + (uint64_t)v39 * 12 + 8;
            *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
            goto L_b29;
        }
    }
L_b17:
    if (v36 != v4->f0x8_32) {
        v41 = v36;
    } else {
        v42 = (v36 > 1 ? v36 >> 1 : 1) + v36;
        if (v42 < 4) {
            v43 = v36;
            v44 = (void *)v4 + 24;
        } else {
            v44 = (void *)sub_144d9c140(4, ((uint64_t)v42 << 2) + ((uint64_t)v42 << 3));
            v43 = v4->f0xc_32;
            v35 = (void *)v4->f0x10_64;
        }
        if (v43 != 0) {
            v45 = v43;
            memcpy(v44, v35, (v45 << 2) + (v45 << 3));
            v35 = (void *)v4->f0x10_64;
        }
        if ((uint64_t)v4 + 24 != (uint64_t)v35 && v35 != NULL) {
            sub_144d9c130(v35);
        }
        v4->f0x10_64 = (uint64_t)v44;
        v4->f0x8_32 = v42;
        v41 = v4->f0xc_32;
        v35 = v44;
    }
    v4->f0xc_32 = (uint32_t)v41 + 1;
    v46 = v35 + v41 * 12;
    *(uint32_u *)v46 = a3;
    *(uint32_u *)(v46 + 4) = v3;
    *(uint32_u *)(v46 + 8) = 1;
L_b29:
    if (v6 != 0) {
        v47 = a1->f0x24_32;
        v48 = (struct s_1437e2120_32 *)a1->f0x28_64;
        sub_141ec1040(v48, (void *)v48 + (v47 << 6), v47);
    }
    return;
}
