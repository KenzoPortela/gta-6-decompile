#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb3280.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/system/system_141d72d90.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90bb0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142bb3220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb3280(struct s_142bb3280_0 *a1, struct s_142bb3280_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v8, v9, v12, v19, v21, v23, v26, v27, v28, v31, v32, v34, v36, v41, v42, v45,
        v52, v56;
    void *v3, *v15, *v18, *v29, *v30, *v33, *v39, *v48, *v53, *v59;
    uint32_t v4, v6, v7, v10, v11, v13, v16, v17, v22, v24, v25, v35, v37, v38, v40, v43, v44, v46, v49,
        v50, v51, v54, v55, v57;
    bool v14, v47;
    uint8_t v20, v58;
    struct s_142bb3280_32 *v60;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_88[72];

    local_d8 = a3;
    *(ptr_u *)&local_b8[8] = local_88;
    *(uint32_u *)local_b8 = 16;
    local_d0 = (uint64_t)a1 + 200;
    do {
        if (a2->f0x8_16 == 0) goto continue_b68;
        local_c8 = (uint64_t)a2;
        v1 = 0;
        do {
            *(uint32_u *)&local_b8[4] = 0;
            *(uint64_u *)&local_b8[40] = v1;
            v2 = v1 << 4;
            v3 = (void *)a2->f0x0_64;
            local_c0 = v2;
            v4 = *(uint32_u *)(v3 + v2 + 4);
            local_d4 = v4;
            v5 = sub_142bb3740(v4, local_b8);
            v6 = *(uint32_u *)&local_b8[4];
            local_e9 = v5;
            if (v6 != 0) {
                v7 = *(uint32_u *)&g_147c17d78;
                if (v7 == 0) {
                    v8 = 0;
                    v9 = *(uint64_u *)&g_147c17d80;
                } else {
                    v9 = *(uint64_u *)&g_147c17d80;
                    v10 = *(uint32_u *)(*(uint64_u *)local_c8 + local_c0);
                    if (v10 == 0) {
                        v8 = v7;
                    } else {
                        v11 = v7 - 1;
                        v12 = v10 & v11;
                        v13 = *(uint32_u *)(v9 + (v12 << 3));
                        v14 = v13 == 0;
                        if (((v13 == v10) | v14) != 0) {
                            if (v14) {
                                v8 = v7;
                                goto L_b13;
                            }
                        } else {
                            v15 = (void *)(v9 + 8);
                            do {
                                v12 = (uint32_t)(((uint64_t)v15 + (v12 << 3) - v9) >> 3) & v11;
                                v16 = *(uint32_u *)(v9 + (v12 << 3));
                            } while (v16 != 0 && v16 != v10);
                            if (v16 == 0) {
                                v8 = v7;
                                goto L_b13;
                            }
                        }
                        v17 = v12;
                        for (;;) {
                            if (v7 == v17) {
                                v8 = v7;
                                break;
                            }
                            v8 = v17;
                            if (*(uint32_u *)(v9 + (v8 << 3)) != 0) break;
                            v17 = v17 + 1;
                        }
                    }
                }
            L_b13:
                v18 = *(ptr_u *)&local_b8[8];
                v19 = 0;
                do {
                    v20 = *(uint8_t *)(v9 + ((uint64_t)(uint32_t)v8 << 3) + 4);
                    v21 = sub_142bb3870(*(uint32_u *)(v18 + (v19 << 2)));
                    v22 = a1->f0xbc_32;
                    if (__builtin_expect(!!(v22 == a1->f0xb8_32), 0)) {
                        v23 = local_d0;
                        *(uint64_u *)&local_b8[16] = v21;
                        v24 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                        local_dc = v24;
                        if (v24 < 17) {
                            v25 = v22;
                        } else {
                            v23 = sub_144d9c140(8, (uint64_t)local_dc << 5);
                            v25 = a1->f0xbc_32;
                        }
                        local_e8 = a1->f0xc0_64;
                        if (v25 != 0) {
                            v26 = (uint64_t)v25 << 5;
                            v27 = local_e8 + 24;
                            v28 = 0;
                            do {
                                v29 = (void *)(v23 + v28);
                                if (v29 != NULL) {
                                    v30 = (void *)(v27 + v28);
                                    *(uint16_u *)(v29 + 16) = *(uint16_u *)(v30 - 8);
                                    *(uint128_u *)v29 = *(uint128_u *)(v30 - 24);
                                    *(uint64_u *)(v29 + 24) = *(uint64_u *)v30;
                                    *(uint64_u *)v30 = 0;
                                }
                                v28 = v28 + 32;
                            } while (v26 != v28);
                            *(uint64_u *)&local_b8[24] = v26;
                            v31 = 0;
                            do {
                                v32 = local_e8;
                                *(uint64_u *)&local_b8[32] = v31;
                                v33 = *(ptr_u *)(v32 + v31 + 24);
                                if (v33 != NULL) {
                                    VCALL(v33, 2)(v33);
                                }
                                v31 = *(uint64_u *)&local_b8[32] + 32;
                            } while (*(uint64_u *)&local_b8[24] != v31);
                            local_e8 = a1->f0xc0_64;
                        }
                        v34 = local_e8;
                        if (((v34 == 0) | (local_d0 == v34)) == 0) {
                            sub_144d9c130(local_e8);
                        }
                        v35 = local_dc;
                        a1->f0xc0_64 = v23;
                        a1->f0xb8_32 = v35;
                        v36 = a1->f0xbc_32;
                        v21 = *(uint64_u *)&local_b8[16];
                    } else {
                        v36 = v22;
                        v23 = a1->f0xc0_64;
                    }
                    a1->f0xbc_32 = v36 + 1;
                    if (v23 != 0) {
                        v37 = local_d4;
                        v38 = local_d8;
                        v39 = (void *)(v23 + ((uint64_t)(uint32_t)v36 << 5));
                        *(uint64_u *)v39 = v21;
                        *(uint32_u *)(v39 + 8) = v37;
                        *(uint32_u *)(v39 + 12) = v38;
                        *(uint8_t *)(v39 + 16) = v20;
                        *(uint8_t *)(v39 + 17) = 0;
                        *(uint64_u *)(v39 + 24) = 0;
                    }
                    v19 = v19 + 1;
                } while (v19 != v6);
            }
            a2 = (struct s_142bb3280_1 *)local_c8;
            if (local_e9 == 0) goto continue_b54;
            v40 = *(uint32_u *)&g_147c17d78;
            if (v40 == 0) {
                v41 = 0;
                v42 = *(uint64_u *)&g_147c17d80;
            } else {
                v42 = *(uint64_u *)&g_147c17d80;
                v43 = *(uint32_u *)(a2->f0x0_64 + local_c0);
                if (v43 == 0) {
                    v41 = v40;
                } else {
                    v44 = v40 - 1;
                    v45 = v43 & v44;
                    v46 = *(uint32_u *)(v42 + (v45 << 3));
                    v47 = v46 == 0;
                    if (((v46 == v43) | v47) != 0) {
                        if (v47) {
                            v41 = v40;
                            goto L_b45;
                        }
                    } else {
                        v48 = (void *)(v42 + 8);
                        do {
                            v45 = (uint32_t)(((uint64_t)v48 + (v45 << 3) - v42) >> 3) & v44;
                            v49 = *(uint32_u *)(v42 + (v45 << 3));
                        } while (v49 != 0 && v49 != v43);
                        if (v49 == 0) {
                            v41 = v40;
                            goto L_b45;
                        }
                    }
                    v50 = v45;
                    for (;;) {
                        if (v40 == v50) {
                            v41 = v40;
                            break;
                        }
                        v41 = v50;
                        if (*(uint32_u *)(v42 + (v41 << 3)) != 0) break;
                        v50 = v50 + 1;
                    }
                }
            }
        L_b45:
            v51 = a1->f0x2cc_32;
            if (v51 != a1->f0x2c8_32) {
                v52 = v51;
                v53 = (void *)a1->f0x2d0_64;
            } else {
                v54 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                v53 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 2) + ((uint64_t)v54 << 3));
                v55 = a1->f0x2cc_32;
                if (v55 != 0) {
                    memcpy(v53, a1->f0x2d0_64, ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3));
                }
                v56 = a1->f0x2d0_64;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                a1->f0x2d0_64 = (uint64_t)v53;
                a1->f0x2c8_32 = v54;
                v52 = a1->f0x2cc_32;
            }
            a1->f0x2cc_32 = v52 + 1;
            if (v53 != NULL) {
                v57 = local_d4;
                v58 = *(uint8_t *)(v42 + ((uint64_t)(uint32_t)v41 << 3) + 4);
                v59 = v53 + (uint64_t)(uint32_t)v52 * 12;
                *(uint32_u *)v59 = local_d8;
                *(uint32_u *)(v59 + 4) = v57;
                *(uint8_t *)(v59 + 8) = v58;
            }
        continue_b54:
            v1 = *(uint64_u *)&local_b8[40] + 1;
        } while (v1 < a2->f0x8_16);
    continue_b68:
        v60 = *(ptr_u *)&g_149251b00;
        a2 = (struct s_142bb3280_1 *)sub_142bb3220(v60->f0x8_64, v60->f0x10_16, a2->f0x10_32);
    } while (a2 != NULL);
    return;
}

uint64_t sub_142bb3740(uint32_t a1, struct s_142bb3740_1 *a2)
{
    int32_t v1, v2, v6, v10, v11, v15, v16, v18, v20, v21, v23;
    uint64_t v3, v4, v17;
    void *v5, *v9, *v13, *v14, *v19, *v22;
    uint8_t v7, v8;
    bool v12;

    v1 = *(uint32_u *)&g_147bddc30;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_147bddc38;
    v4 = v2 & a1;
    v5 = (void *)(v3 + v4 * 12);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        v9 = (void *)(v3 + 12);
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v9 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v5 = (void *)(v3 + v4 * 12);
            v10 = *(uint32_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a1) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v11 = (uint32_t)(((uint64_t)v5 - v3) >> 2) * 0xaaaaaaab;
    for (;;) {
        v12 = v1 == v11;
        if (v12) break;
        v13 = (void *)(v3 + (uint64_t)v11 * 12);
        if (*(uint32_u *)v13 == 0) goto continue_142bb37ea;
        if (v12) {
            return 0;
        }
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        if (v15 == 0) {
            v16 = 0;
            v17 = 0;
            return (v17 & 0xffffffffffffff00) | (uint8_t)(v16 > (uint32_t)v17);
        }
        v18 = 0;
        v19 = *(ptr_u *)&g_147bdd828;
        v17 = 0;
        v16 = v15;
        do {
            v20 = *(uint32_u *)(v13 + 4) + v18;
            if ((*(uint8_t *)(v19 + ((uint64_t)v20 << 4) + 13) & 1) != 0) {
                v22 = (void *)a2->f0x8_64;
                v21 = a2->f0x4_32;
                a2->f0x4_32 = v21 + 1;
                *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) = v20;
                v19 = *(ptr_u *)&g_147bdd828;
                v16 = *(uint32_u *)v14;
                v17 = (uint32_t)v17 + 1;
            }
            v23 = v18 + 1;
            v18 = v23;
        } while (v18 < v16);
        return (v17 & 0xffffffffffffff00) | (uint8_t)(v16 > (uint32_t)v17);
    continue_142bb37ea:
        v11 = v11 + 1;
    }
    return 0;
}

uint64_t sub_142bb3870(uint32_t a1)
{
    return ((uint64_t)a1 << 4) + *(uint64_u *)&g_147bdd828;
}
