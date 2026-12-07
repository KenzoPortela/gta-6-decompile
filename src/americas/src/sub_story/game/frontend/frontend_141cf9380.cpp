#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/task/ai_145a64500.h"
#include "americas/src/sub_story/game/task/ai_145a64960.h"

int8_t class_1463e41c0::vf4(uint64_t x1)
{
    struct s_141cf9380_32 *v1;
    uint32_t v2, v3, v8, v9, v14, v21, v22, v23, v24, v25, v27, v28, v29, v30, v32, v33, v36, v37, v38,
        v39, v40, v41, v42, v46, v48, v50, v51, v52, v53;
    struct s_141cf9380_33 *v4;
    void *v5, *v7, *v10, *v11, *v17, *v18, *v26, *v34, *v49, *v57;
    struct s_141cf97b0_0 *v6;
    uint64_t v12, v13, v19, v20, v43, v45, v47, v54, v55, v56, v58;
    struct s_141cf9380_34 *v15;
    int32_t v16;
    uint128_t v31, v35;
    bool v44;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_70[24];

    v1 = (struct s_141cf9380_32 *)this->f0x10_64;
    sub_145a64500(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v2 = v1->f0x14_32;
    if (this->f0x28_32 * 1392 / 100 >= v2) {
        v3 = v2;
    } else {
        sub_141cf97b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)), v2);
        v3 = v1->f0x14_32;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
    if (v4 == NULL) {
        return 1;
    }
    v5 = (void *)v1->f0x18_64;
    v6 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40));
    v7 = ((char *)(v5)) + ((uint64_t)v3 << 3);
    for (;;) {
        if (v4 != NULL) {
            v8 = *(uint32_u *)v5;
            if (v8 != 0) {
                if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                    v9 = v4->f0x14_32;
                    if (v9 == 0) goto L_b33;
                    v10 = (void *)v4->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = (uint64_t)v9 << 2;
                    v13 = 0;
                    for (;;) {
                        v14 = *(uint32_u *)(((char *)(v10)) + v13);
                        v15 = ((struct s_141cf9380_34 *)(((char *)(v11)) + v14));
                        if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v8) break;
                        v13 = v13 + 4;
                        if (v12 == v13) goto L_b33;
                    }
                } else {
                    v16 = v4->f0x14_32 - 1;
                    if (v16 <= -1) goto L_b33;
                    v17 = (void *)v4->f0x18_64;
                    v18 = *(ptr_u *)&g_14ab83ec0;
                    v19 = 0;
                    v20 = (uint32_t)v16;
                    for (;;) {
                        v21 = (uint32_t)(v19 + v20) >> 1;
                        v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                        v15 = ((struct s_141cf9380_34 *)(((char *)(v18)) + v22));
                        v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                        if (v23 == v8) break;
                        if (v23 > v8) {
                            v20 = v21 - 1;
                        } else {
                            v19 = v21 + 1;
                        }
                        if ((int32_t)v19 > (int32_t)v20) goto L_b33;
                    }
                }
                if (v15 != NULL && v15->f0x19_8 == 1) {
                    v24 = *(uint32_u *)(v15->f0x10_64 + 12);
                    local_ac = v24;
                    v25 = this->f0x28_32;
                    v26 = (void *)this->f0x30_64;
                    if (v25 != 0) {
                        v27 = v25 - 1;
                        v28 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                        v30 = (v29 >> 16) ^ v29;
                        v31 = (uint8_t)v30 & 0x7f;
                        v32 = v30 >> 7;
                        for (;;) {
                            v33 = v32 & v27;
                            v34 = ((char *)(v26)) + (uint64_t)v33 * 528;
                            v35 = *(uint128_t *)v34;
                            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v36 != 0) {
                                v37 = (uint16_t)v36;
                                for (;;) {
                                    v38 = ctz32(v37);
                                    if (*(uint32_u *)(((char *)(v34)) + (v38 << 5) + 16) == v24) {
                                        v39 = v38 | (v33 << 4);
                                        v40 = 1;
                                        goto L_b38;
                                    }
                                    v41 = (v37 - 1) & v37;
                                    if (v41 == 0) break;
                                    v37 = v41;
                                }
                            }
                            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                            v32 = v33 + 1;
                        }
                    }
                    v39 = 0xffffffff;
                    v40 = 1;
                L_b38:
                    *(uint128_t *)local_a8 = 0;
                    *(uint32_u *)local_98 = 0;
                    v42 = *(uint32_u *)(((char *)(v5)) + 4);
                    v43 = v39 != -1 ? ((v39 & 0xf) << 5) + ((uint64_t)v26 + (uint64_t)(v39 >> 4) * 528) + 16 : 0;
                    v44 = v39 == -1;
                    v45 = v44 ? (uint64_t)&local_a8[4] : v43 + 12;
                    v46 = *(uint32_u *)v45;
                    v47 = v44 ? (uint64_t)local_a8 : v43 + 8;
                    if (v46 != *(uint32_u *)v47) {
                        v48 = v46;
                        v49 = *(ptr_u *)(v44 ? (uint64_t)&local_a8[8] : v43 + 16);
                        v50 = v42;
                    } else {
                        *(ptr_u *)&local_98[24] = v7;
                        local_b0 = v42;
                        local_b4 = v39;
                        *(ptr_u *)&local_98[32] = v6;
                        v51 = (v46 < 2 ? v40 : v46 >> 1) + v46;
                        v49 = (void *)sub_144d9c140(8, (uint64_t)v51 << 4);
                        v52 = *(uint32_u *)v45;
                        if (v52 != 0) {
                            memcpy(v49, ((void *)(*(uint64_u *)(local_b4 == -1 ? (uint64_t)&local_a8[8] : v43 + 16))), (uint64_t)v52 << 4);
                        }
                        v53 = local_b4;
                        v54 = v53 == -1 ? (uint64_t)&local_a8[8] : v43 + 16;
                        v55 = *(uint64_u *)v54;
                        if (v55 != 0) {
                            *(ptr_u *)&local_98[16] = v49;
                            sub_144d9c130(v55);
                            v49 = *(ptr_u *)&local_98[16];
                            v39 = local_b4;
                        } else {
                            v39 = v53;
                        }
                        *(ptr_u *)v54 = v49;
                        *(uint32_u *)v47 = v51;
                        v48 = *(uint32_u *)v45;
                        v50 = local_b0;
                        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_98[32]));
                        v7 = *(ptr_u *)&local_98[24];
                    }
                    *(uint32_u *)v45 = v48 + 1;
                    v56 = v39 == -1 ? (uint64_t)local_98 : v43 + 24;
                    v57 = ((char *)(v49)) + ((uint64_t)v48 << 4);
                    *(ptr_u *)v57 = v15;
                    *(uint32_u *)(((char *)(v57)) + 8) = v50;
                    *(uint32_u *)v56 = *(uint32_u *)v56 + v50;
                    if (v39 == -1) {
                        sub_145a64960(v6, ((struct s_1400155c0_1 *)(local_70)), &local_ac, ((struct s_140003340_34 *)(local_a8)));
                    }
                    v58 = *(uint64_u *)&local_a8[8];
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                }
            }
        }
    L_b33:
        v5 = ((char *)(v5)) + 8;
        if (v5 == v7) break;
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
    }
    return 1;
}

void sub_141cf97b0(struct s_141cf97b0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25, *v26, *v27;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19, v28;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b9;
            v12 = ((char *)(v9)) + (v10 << 5);
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v24 = ((char *)(v20)) + (v23 << 5);
            v25 = ((char *)(v24)) + 24;
            v26 = ((char *)(v12)) + 8;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v12;
            *(uint128_u *)v25 = 0;
            sub_145a649c0(((struct s_141ffe210_0 *)(v25)), ((struct s_140058f30_0 *)(v26)));
            *(uint32_u *)(((char *)(v24)) + 40) = *(uint32_u *)(((char *)(v12)) + 24);
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(((char *)(v12)) + 12) = 0;
            v27 = ((char *)(v12)) + 16;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v27 = 0;
        continue_b9:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 528;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
