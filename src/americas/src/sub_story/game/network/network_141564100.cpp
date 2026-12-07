#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404de320.h"
#include "americas/src/sub_story/game/audio/audio_1404de5f0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410becb0.h"
#include "americas/src/sub_story/game/audio/audio_141564910.h"
#include "americas/src/sub_story/game/network/network_1416f42d0.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"
#include "americas/src/sub_story/game/physics/physics_145573a90.h"

uint64_t class_1465c63a0::vf4(uint64_t a2, uint64_t a3)
{
    struct s_1415644b0_0 *v1;
    uint64_t local_10;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = (struct s_1415644b0_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        local_10 = (uint64_t)this;
        sub_1415644b0(v1, ((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 0x3690)), 0xd58a98c3, &local_10);
    }
    return sub_141564150(this);
}

uint64_t sub_141564150(struct class_1465c63a0 *a1)
{
    struct s_1401ff310_0 *v1;
    struct class_1465c6480 *v2;
    uint16_t v3;
    void *v4, *v14;
    uint64_t v5, v6, v8, v9, v15, v18, v19;
    struct s_141564150_32 *v7;
    uint32_t v10, v11, v13, v16, v17;
    struct s_1415642d0_0 *v12;
    uint8_t local_94[20];
    uint8_t local_80[17];
    uint8_t local_68[40];

    *(ptr_u *)&local_94[4] = a1;
    v1 = (struct s_1401ff310_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct class_1465c6480 *)(*(ptr_u *)(*(uint64_u *)&local_94[4] + 112)));
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x8_64;
    *(uint64_u *)&local_94[4] = *(uint64_u *)&local_94[4] + 32;
    v5 = (uint32_t)v3 << 3;
    *(ptr_u *)&local_94[12] = v4;
    v6 = 0;
    do {
        v7 = ((struct s_141564150_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        v8 = v7->f0x4_32;
        v9 = sub_1401ff310(v1, v8);
        if ((uint8_t)v9 != 0) goto continue_b4;
        v10 = v7->f0x8_32;
        *(uint32_u *)local_94 = v10;
        if (v10 == 0) {
            v11 = v7->f0xc_32;
            *(uint32_u *)local_94 = v11;
            if (v11 == 0) {
                v9 = v11;
                v4 = *(ptr_u *)&local_94[12];
                goto continue_b4;
            }
        }
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_14055c560(((struct s_14055c560_0 *)(local_68)));
        v12 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_94[4]));
        *(uint64_u *)&local_68[32] = 0;
        sub_1415642d0(v12, ((struct s_1400155c0_1 *)(local_80)), ((char *)((void *)v7)) + 4);
        v13 = *(uint32_u *)&local_80[12];
        v14 = *(ptr_u *)local_80;
        v15 = v13 >> 4;
        v16 = (uint64_t)(v13 & 0xf) * 3;
        if (*(uint8_t *)&local_80[16] == 1) {
            v17 = v7->f0x4_32;
            v18 = (v16 << 4) + (v15 * 784 + (uint64_t)v14);
            *(uint32_u *)(v18 + 16) = v17;
            ((struct s_14055c560_0 * (*)(FD_ANYARGS))sub_14055c560)(v18 + 24, (uint8_t)v17);
            *(uint64_u *)(v18 + 56) = 0;
        }
        v19 = (v16 << 4) + ((uint64_t)v14 + v15 * 784);
        *(uint64_u *)(v19 + 56) = *(uint64_u *)&local_68[32];
        *(v256_u *)(v19 + 24) = *(v256_u *)local_68;
        v9 = sub_1404b8950(v1, v8, local_94, 0x8000);
        v4 = *(ptr_u *)&local_94[12];
    continue_b4:
        v6 = v6 + 8;
    } while (v5 != v6);
    return v9;
}

void sub_1415642d0(struct s_1415642d0_0 *a1, struct s_1415642d0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + v14 * 48 + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b17;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b17:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b20;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b20:
        sub_1416f4400(a1, v23 << 1);
    }
    return;
}

void sub_1415644b0(struct s_1415644b0_0 *a1, struct s_1415644b0_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v17, v27, v29, v32, v33, v35, v36, v38, v39, v42, v43,
        v44, v45, v46, v47, v48, v50, v53, v55, v56, v58, v59, v62, v63, v64, v65, v66, v67, v68, v73;
    uint64_t v3, v4, v18, v19, v23, v26, v30, v49, v51, v52, v69, v70, v71, v72, v74;
    void *v5, *v10, *v13, *v16, *v20, *v22, *v24, *v31, *v34, *v40, *v54, *v60;
    uint128_t v7, v11, v37, v41, v57, v61;
    uint16_t v21;
    uint8_t v25, v28;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = a3;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (uint64_t)(uint32_t)a3 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
        v4 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
        v5 = (void *)a2->f0x10_64;
        v6 = ((v4 >> 47) ^ v4) * 0xeb382d69;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                for (;;) {
                    v15 = ctz32(v14);
                    v16 = ((char *)(v13)) + (uint64_t)v15 * 24;
                    if (*(uint32_u *)(((char *)(v16)) + 4) == 0 && *(uint32_u *)v16 == (uint32_t)a3) {
                        v17 = (v9 << 4) | v15;
                        if (v17 == -1) goto break_b4;
                        v18 = *(uint64_u *)a4;
                        v19 = (uint64_t)v5 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                        v20 = (void *)(v19 + 34);
                        v21 = *(uint16_u *)v20;
                        v22 = (void *)(v19 + 24);
                        v23 = *(uint64_u *)v22;
                        *(uint64_u *)v22 = v18;
                        *(uint16_u *)v20 = 0x8000;
                        v24 = (void *)(v19 + 32);
                        v25 = *(uint8_t *)v24;
                        *(uint8_t *)v24 = v25 & 0xfe;
                        if ((v25 & 6) == 0) {
                            return;
                        }
                        v26 = v21 != 0 ? (uint32_t)(uint8_t)(((v23 != v18) << 3) | 4) : 6;
                        sub_145573a90(((struct s_1400095e0_32 *)(a1)), ((struct s_140950df0_0 *)(&local_58)), v26);
                        return;
                    }
                    v27 = (v14 - 1) & v14;
                    if (v27 == 0) break;
                    v14 = v27;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b4:
    sub_141564910(a2, ((struct s_1400155c0_1 *)(local_50)), ((struct s_140005030_32 *)(&local_58)));
    v28 = *(uint8_t *)&local_50[16];
    if (v28 == 1) {
        v29 = *(uint32_u *)&local_50[12];
        v30 = (uint64_t)(v29 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v29 & 0xf) * 24;
        *(uint64_u *)(v30 + 16) = a3;
        *(uint64_u *)(v30 + 24) = *(uint64_u *)a4;
        *(uint16_u *)(v30 + 34) = 0x8000;
        v31 = (void *)(v30 + 32);
        *(uint8_t *)v31 = *(uint8_t *)v31 & 0xc0;
    }
    v32 = a1->f0x880_32;
    if (v32 == 0) {
        v33 = 0;
    } else {
        v34 = (void *)a1->f0x890_64;
        v35 = v32 - 1;
        v36 = v32 << 4;
        v37 = (uint8_t)a3 & 0x7f;
        v38 = (uint32_t)a3 >> 7;
        for (;;) {
            v39 = v38 & v35;
            v40 = ((char *)(v34)) + (uint64_t)v39 * 144;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = (uint16_t)v42;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 3) + 16) != (uint32_t)a3) goto continue_141564620;
                    v45 = v44 | (v39 << 4);
                    if (((v45 == v36) | (v45 == -1)) != 0) {
                        v33 = v36;
                        goto break_b13;
                    }
                    v46 = v45;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v46 >> 4) * 144 + (v46 & 0xf)))) {
                            v33 = v46;
                            goto break_b13;
                        }
                        v47 = v46 + 1;
                        v46 = v47;
                    } while (v36 != v46);
                    v33 = v36;
                    goto break_b13;
                continue_141564620:
                    v48 = (v43 - 1) & v43;
                    v43 = v48;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                v33 = v36;
                break;
            }
            v38 = v39 + 1;
        }
    }
break_b13:
    v49 = v33 & 0xf;
    v50 = *(uint32_u *)&g_149aa4190;
    v51 = (uint64_t)(v32 & 0xfffffff) * 144;
    v52 = (uint64_t)(v33 >> 4) * 144;
    if (v50 == 0) {
        v53 = 0;
    } else {
        v54 = *(ptr_u *)&g_149aa41a0;
        v55 = v50 - 1;
        v56 = v50 << 4;
        v57 = (uint8_t)a3 & 0x7f;
        v58 = (uint32_t)a3 >> 7;
        for (;;) {
            v59 = v58 & v55;
            v60 = ((char *)(v54)) + (uint64_t)v59 * 144;
            v61 = *(uint128_t *)v60;
            v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v62 != 0) {
                v63 = (uint16_t)v62;
                do {
                    v64 = ctz32(v63);
                    if (*(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 3) + 16) != (uint32_t)a3) goto continue_1415646c0;
                    v65 = v64 | (v59 << 4);
                    if (((v65 == v56) | (v65 == -1)) != 0) {
                        v53 = v56;
                        goto break_b20;
                    }
                    v66 = v65;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v66 >> 4) * 144 + (v66 & 0xf)))) {
                            v53 = v66;
                            goto break_b20;
                        }
                        v67 = v66 + 1;
                        v66 = v67;
                    } while (v56 != v66);
                    v53 = v56;
                    goto break_b20;
                continue_1415646c0:
                    v68 = (v63 - 1) & v63;
                    v63 = v68;
                } while (v63 != 0);
            }
            if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) {
                v53 = v56;
                break;
            }
            v58 = v59 + 1;
        }
    }
break_b20:
    v69 = v52 + (v49 << 3) + 16;
    v70 = v51 + 16;
    v71 = (uint64_t)(v50 & 0xfffffff) * 144 + 16;
    v72 = (uint64_t)(v53 >> 4) * 144 + ((uint64_t)(v53 & 0xf) << 3) + 16;
    if (v28 != 0) {
        v73 = *(uint32_u *)&local_50[12];
        v74 = (uint64_t)(v73 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v73 & 0xf) * 24 + 32;
        *(uint8_t *)v74 = ((v72 != v71) << 2) | ((*(uint8_t *)v74 & 0xf9) | ((v69 != v70) << 1));
    }
    if (v69 != v70 || v72 != v71) {
        v26 = (v70 & 0xffffffffffffff00) | 6;
        sub_145573a90(((struct s_1400095e0_32 *)(a1)), ((struct s_140950df0_0 *)(&local_58)), v26);
    }
    return;
}
