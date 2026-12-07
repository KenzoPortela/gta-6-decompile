#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aa0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_1407aa0f0(struct s_1407aa0f0_0 *a1, struct s_1407aa0f0_1 *a2)
{
    uint32_t v1, v6, v7, v8, v15, v16, v19, v22, v23, v25, v26, v34, v36, v37, v45, v56, v59, v60, v63;
    void *v2, *v27, *v30, *v42, *v44, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v62;
    struct s_1407aa0f0_32 *v3;
    struct s_1407aa0f0_33 *v4;
    int64_t v5, v10, v11, v13, v14, v17, v18, v21, v24, v28, v39, v41, v54, v55, v57, v58;
    int16_t v9;
    uint16_t v12;
    struct s_1407aa0f0_34 *v20, *v35, *v38, *v40, *v43;
    int8_t v29;
    uint8_t v31, v32, v33, v61;
    struct s_1407aa0f0_36 *v46;
    uint8_t local_168[160];
    uint8_t local_c8[8];

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_168[136] = (void *)a1 + ((uint64_t)v1 << 3) + 24;
    *(ptr_u *)&local_168[80] = (void *)a2 + 16;
    v2 = (void *)a1 + 24;
    do {
        v3 = *(ptr_u *)v2;
        if ((v3->f0x5e_8 & 0x40) != 0 && v3->f0x54_32 == -1) goto continue_b50;
        v4 = (struct s_1407aa0f0_33 *)VCALL(v3, 16)(v3);
        *(uint64_u *)local_c8 = 16;
        *(ptr_u *)&local_168[144] = v2;
        if (v4 == NULL) {
            v5 = VCALL(v3, 17)(v3, 0);
            v6 = *(uint32_u *)&local_c8[4];
            if (v5 == 0) {
                v7 = v6;
            } else {
                v8 = v6 + 1;
                *(uint32_u *)&local_c8[4] = v8;
                *(uint64_u *)(local_168 + ((uint64_t)v6 << 3) + 168) = v5;
                v7 = v8;
            }
        } else {
            if ((uint8_t)sub_144e51960(v4->f0x18_64) == 0) {
                v9 = v4->f0x34_16;
                if (v9 < 1) {
                    v2 = *(ptr_u *)&local_168[144];
                    goto continue_b50;
                }
                v10 = 34;
                v11 = 0;
                do {
                    v12 = *(uint16_u *)(v4->f0x20_64 + v10);
                    *(uint64_u *)(local_168 + (v11 << 3) + 168) = v12 != 0xffff ? (uint64_t)v12 * 272 + v4->f0x18_64 : 0;
                    v10 = v10 + 112;
                    v11 = v11 + 1;
                } while ((uint64_t)v9 != v11);
                *(uint32_u *)&local_c8[4] = v11;
                v13 = (uint32_t)v11;
                goto L_b15;
            }
            v14 = VCALL(v3, 17)(v3, 0);
            v15 = *(uint32_u *)&local_c8[4];
            v16 = v15 + 1;
            *(uint32_u *)&local_c8[4] = v16;
            *(uint64_u *)(local_168 + ((uint64_t)v15 << 3) + 168) = v14;
            v7 = v16;
        }
        if (v7 == 0) {
            v2 = *(ptr_u *)&local_168[144];
            goto continue_b50;
        }
        v13 = v7;
    L_b15:
        *(ptr_u *)&local_168[112] = (void *)local_168 + (v13 << 3) + 160;
        v17 = (uint64_t)local_c8;
        do {
            v17 = v17 + 8;
            v18 = *(uint64_u *)v17;
            v19 = a2->f0x4_32;
            if (v19 != 0) {
                v20 = (struct s_1407aa0f0_34 *)a2->f0x8_64;
                v21 = (uint64_t)v19 * 112;
                do {
                    if (v20->f0x8_64 == v18) {
                        v23 = v3->f0x48_32;
                        v22 = v20->f0x1c_32;
                        v20->f0x1c_32 = v22 + 1;
                        *(uint32_u *)((void *)v20 + ((uint64_t)v22 << 2) + 32) = v23;
                        goto continue_b26;
                    }
                    v20 = (void *)v20 + 112;
                    v21 = v21 - 112;
                } while (v21 != 0);
            }
            v24 = VCALL(v3, 18)(v3, 0);
            v25 = v3->f0x4c_32;
            *(uint64_u *)&local_168[152] = v24;
            v26 = v3->f0x48_32;
            v27 = (void *)v3->f0x0_64;
            *(uint32_u *)&local_168[64] = v25;
            *(uint32_u *)&local_168[68] = v26;
            v28 = VTCALL(v27, 15)(v3, v26);
            v29 = v3->f0x5c_8;
            *(uint32_u *)&local_168[60] = v28;
            v30 = (void *)v3->f0x0_64;
            *(uint8_t *)&local_168[35] = v29 == 0;
            v31 = VTCALL(v30, 16)(v3)   != 0;
            if (v18 == 0) continue;
            v32 = v3->f0x5e_8;
            v33 = v3->f0x5f_8;
            v34 = a2->f0x4_32;
            if (__builtin_expect(!!(v34 == a2->f0x0_32), 0)) {
                v36 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                v35 = *(ptr_u *)&local_168[80];
                *(uint32_u *)&local_168[36] = v36;
                if (v36 < 49) {
                    v37 = v34;
                } else {
                    v35 = (struct s_1407aa0f0_34 *)sub_144d9c140(8, (uint64_t)*(uint32_u *)&local_168[36] * 112);
                    v37 = a2->f0x4_32;
                }
                v38 = (struct s_1407aa0f0_34 *)a2->f0x8_64;
                if (v37 != 0) {
                    v39 = v37;
                    *(uint64_u *)&local_168[120] = v39;
                    *(uint64_u *)&local_168[128] = v39 * 0xffffffffffffff90;
                    v40 = v38;
                    v41 = 96;
                    v42 = (void *)v38 + 32;
                    v43 = v35;
                    for (;;) {
                        *(ptr_u *)&local_168[88] = v38;
                        if (v35 == NULL) goto continue_b39;
                        v44 = (void *)v40 + v41;
                        *(ptr_u *)&local_168[104] = v42;
                        *(ptr_u *)&local_168[48] = v35;
                        v35->f0x10_64 = *(uint64_u *)(v44 - 80);
                        *(uint128_u *)v35 = *(uint128_u *)(v44 - 96);
                        v35->f0x18_64 = 16;
                        v45 = *(uint32_u *)(v44 - 68);
                        if (v45 != 0) {
                            if (*(uint32_u *)(v44 - 72) <= 16) {
                                *(uint64_u *)&local_168[96] = v41;
                                if (v45 > 16) {
                                    v46 = *(ptr_u *)&local_168[48];
                                    v47 = *(ptr_u *)&local_168[104];
                                    *(ptr_u *)&local_168[72] = v40;
                                    *(ptr_u *)&local_168[40] = v43;
                                    v46->f0x18_32 = v45;
                                    v48 = (void *)v46 + 32;
                                    memcpy(v48, v47, (uint64_t)v45 << 2);
                                    v40 = *(ptr_u *)&local_168[72];
                                    v41 = *(uint64_u *)&local_168[96];
                                    v43 = *(ptr_u *)&local_168[40];
                                } else {
                                    v49 = (void *)(*(uint64_u *)&local_168[48] + 32);
                                    if (v45 != 1) {
                                        v50 = *(ptr_u *)&local_168[88];
                                        *(ptr_u *)&local_168[72] = v40;
                                        *(ptr_u *)&local_168[40] = v43;
                                        v51 = v50 + 32;
                                        memcpy(v49, v51, (uint64_t)v45 << 2);
                                        v40 = *(ptr_u *)&local_168[72];
                                        v41 = *(uint64_u *)&local_168[96];
                                        v43 = *(ptr_u *)&local_168[40];
                                    } else {
                                        v41 = *(uint64_u *)&local_168[96];
                                        *(uint32_u *)v49 = *(uint32_u *)((void *)v40 + v41 - 64);
                                    }
                                }
                            }
                        }
                        v52 = (void *)v40 + v41;
                        v53 = v52 - 72;
                        v35 = *(ptr_u *)&local_168[48];
                        v42 = *(ptr_u *)&local_168[104];
                        *(uint64_u *)v53 = 16;
                        v35->f0x18_64 = *(uint64_u *)v53;
                        *(uint128_u *)((void *)v35 + 96) = *(uint128_u *)v52;
                    continue_b39:
                        if (*(uint64_u *)&local_168[128] + v41 != -16) {
                            v38 = (struct s_1407aa0f0_34 *)(*(uint64_u *)&local_168[88] + 112);
                            v35 = (void *)v35 + 112;
                            v41 = v41 + 112;
                            v42 = v42 + 112;
                        } else {
                            break;
                        }
                    }
                    v54 = *(uint64_u *)&local_168[120] * 112;
                    v55 = 0;
                    do {
                        *(uint64_u *)((void *)v40 + v55 + 24) = 16;
                        v55 = v55 + 112;
                    } while (v54 != v55);
                    v38 = (struct s_1407aa0f0_34 *)a2->f0x8_64;
                    v35 = v43;
                }
                if (__builtin_expect(!!(((v38 == NULL) | (*(uint64_u *)&local_168[80] == (uint64_t)v38)) == 0), 0)) {
                    *(ptr_u *)&local_168[40] = v35;
                    sub_144d9c130(v38);
                    v35 = *(ptr_u *)&local_168[40];
                }
                v56 = *(uint32_u *)&local_168[36];
                a2->f0x8_64 = (uint64_t)v35;
                a2->f0x0_32 = v56;
                v57 = a2->f0x4_32;
            } else {
                v57 = v34;
                v35 = (struct s_1407aa0f0_34 *)a2->f0x8_64;
            }
            a2->f0x4_32 = v57 + 1;
            if (v35 != NULL) {
                v59 = *(uint32_u *)&local_168[68];
                v58 = *(uint64_u *)&local_168[152];
                v60 = *(uint32_u *)&local_168[64];
                v61 = *(uint8_t *)&local_168[35];
                v62 = (void *)v35 + (uint64_t)(uint32_t)v57 * 112;
                *(uint64_u *)v62 = 0;
                *(uint64_u *)(v62 + 8) = v18;
                *(uint64_u *)(v62 + 16) = v58;
                *(uint64_u *)(v62 + 24) = 0x100000010;
                *(uint32_u *)(v62 + 32) = v59;
                v63 = *(uint32_u *)&local_168[60];
                *(uint32_u *)(v62 + 96) = v60;
                *(uint32_u *)(v62 + 100) = v63;
                *(uint32_u *)(v62 + 104) = v29;
                *(uint8_t *)(v62 + 108) = v32 & 0xf;
                *(uint8_t *)(v62 + 109) = v31;
                *(uint8_t *)(v62 + 110) = v61;
                *(uint8_t *)(v62 + 111) = v33 & 1;
            }
        continue_b26:;
        } while (v17 != *(uint64_u *)&local_168[112]);
        v2 = *(ptr_u *)&local_168[144];
    continue_b50:
        v2 = v2 + 8;
    } while ((uint64_t)v2 != *(uint64_u *)&local_168[136]);
    return;
}
