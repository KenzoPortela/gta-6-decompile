#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_140154640(struct s_140154640_0 *a1, uint32_t a2, struct s_1401547a0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140154640_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 29) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 97);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1401547a0(a3);
    v5 = *(ptr_u *)&g_1499aafd8;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_1401547a0(struct s_1401547a0_0 *a1)
{
    struct s_1401547a0_32 *v1;
    uint32_t v2, v5, v11, v12;
    uint64_t v3, v4, v7;
    void *v6, *v8, *v9;
    struct s_1401547a0_33 *v10;

    sub_140154900(sub_145310cd0(a1->f0x8_64));
    sub_140154910(a1);
    sub_145054ec0((void *)a1 + 8192);
    v1 = (struct s_1401547a0_32 *)a1->f0x1fe8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x1fc4_32 = 0;
    v3 = a1->f0x1fc8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x1fc0_32 = 0;
    a1->f0x1fc8_64 = 0;
    a1->f0x1fb4_32 = 0;
    v4 = a1->f0x1fb8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x1fb0_32 = 0;
    a1->f0x1fb8_64 = 0;
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        a1->f0x10_64 = 30;
        return;
    }
    v6 = (void *)a1 + 136;
    v7 = ((uint64_t)v5 << 8) + ((uint64_t)v5 << 3);
    do {
        *(uint32_u *)(v6 - 12) = 0;
        v8 = v6 - 8;
        v9 = *(ptr_u *)v8;
        if (v6 != v9 && v9 != NULL) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v6 - 16) = 8;
        *(uint64_u *)v8 = 0;
        v10 = *(ptr_u *)(v6 - 32);
        if (v10 == NULL) goto continue_b8;
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 != 1) goto continue_b8;
        VCALL(v10, 1)(v10);
        v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v10, 2)(v10);
        }
    continue_b8:
        v6 = v6 + 264;
        v7 = v7 - 264;
    } while (v7 != 0);
    a1->f0x10_64 = 30;
    return;
}

void sub_140154900(uint64_t a1)
{
    sub_140154960(a1); return;
}

void sub_140154910(struct s_140154910_0 *a1)
{
    struct s_140154910_32 *v1;
    uint32_t v2;

    v1 = (struct s_140154910_32 *)a1->f0x1ff0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x1ff0_64 = 0;
    }
    return;
}

void sub_140154960(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v30, v35, v49,
        v50, v62, v72, v74, v76, v78;
    bool v3, v75, v80, v84;
    uint64_t v5, v7, v23, v24, v25, v31, v32, v33, v34, v36, v37, v43, v44, v46, v51, v55, v57, v59, v63,
        v64, v68, v69, v71, v73;
    void *v6, *v13, *v16, *v26, *v38, *v39, *v40, *v42, *v45, *v52, *v53, *v56, *v58, *v60, *v61, *v65,
        *v67, *v70;
    uint128_t v10, v14, v27, v48;
    uint16_t v41, v54, v66;
    struct s_140154960_32 *v47;
    int64_t v77, v79, v81, v82, v83;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147129208;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129208, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129238;
            if (v4 == 0) {
                sub_140465670(&g_147129208); return;
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_147129240;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = v4 - 1;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v6 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v16 + (uint64_t)v18 * 24) != a1) goto continue_140154afc;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            sub_140465670(&g_147129208); return;
                        }
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        v23 = v4;
                        for (;;) {
                            v24 = v20;
                            v25 = v24 * 400;
                            v26 = v6 + v25;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v29 = v28 == 0 ? 16 : ctz32(v28);
                            if (v20 != v21) {
                                if (v29 == 0) break;
                                local_50 = (uint64_t)v26 + 16;
                                v30 = v23 - 1;
                                v31 = 0;
                                while ((v32 = *(uint64_u *)local_50, v33 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd, v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53, v35 = (((uint32_t)(v34 >> 33) ^ (uint32_t)v34) >> 7) & v30, v21 - v35 + (v21 < v35 ? (uint32_t)v23 : 0) > (v20 < v35 ? (uint32_t)v23 : 0) + (v20 - v35))) {
                                    local_50 = local_50 + 24;
                                    v31 = v31 + 1;
                                    if (v29 == v31) {
                                        v36 = v29;
                                        goto L_b40;
                                    }
                                }
                                v37 = v22;
                                v38 = v6 + (uint64_t)v21 * 400;
                                v39 = v38 + v37 * 24;
                                v40 = (void *)local_50;
                                *(uint8_t *)(v38 + v37) = *(uint8_t *)(v26 + v31);
                                *(uint64_u *)(v39 + 16) = *(uint64_u *)v40;
                                v41 = *(uint16_u *)(v39 + 34);
                                if (v41 != 0) {
                                    v42 = *(ptr_u *)(v39 + 24);
                                    v43 = ((uint32_t)v41 << 9) + ((uint64_t)v41 << 3);
                                    v44 = 0;
                                    do {
                                        v45 = v42 + v44;
                                        if (*(uint16_u *)(v45 + 490) == 0) goto continue_b50;
                                        v46 = *(uint64_u *)(v45 + 480);
                                        if (v46 != 0) {
                                            sub_144d9c130(v46);
                                        }
                                    continue_b50:
                                        v44 = v44 + 520;
                                    } while (v43 != v44);
                                    if (v42 != NULL) {
                                        sub_144d9c130(v42);
                                    }
                                }
                                v47 = (struct s_140154960_32 *)local_50;
                                *(uint64_u *)(v39 + 24) = v47->f0x8_64;
                                *(uint32_u *)(v39 + 32) = v47->f0x10_32;
                                v47->f0x8_64 = 0;
                                v47->f0x10_32 = 0;
                                v6 = *(ptr_u *)&g_147129240;
                                v26 = v6 + v25;
                                v48 = *(uint128_t *)v26;
                                v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                v36 = v49 == 0 ? 16 : ctz32(v49);
                            } else {
                                v36 = v29;
                                v31 = v22;
                            }
                            v50 = v36 - 1;
                            if (v50 == (uint32_t)v31) {
                                v21 = v24;
                                v22 = v31;
                            } else {
                                v51 = (uint32_t)v31;
                                v52 = v26 + v51 * 24;
                                *(uint8_t *)(v26 + v51) = *(uint8_t *)(v26 + v50);
                                v53 = v26 + (uint64_t)v50 * 24;
                                *(uint64_u *)(v52 + 16) = *(uint64_u *)(v53 + 16);
                                v54 = *(uint16_u *)(v52 + 34);
                                if (v54 != 0) {
                                    v55 = ((uint32_t)v54 << 9) + ((uint64_t)v54 << 3);
                                    v56 = *(ptr_u *)(v52 + 24);
                                    v57 = 0;
                                    do {
                                        v58 = v56 + v57;
                                        if (*(uint16_u *)(v58 + 490) == 0) goto continue_b33;
                                        v59 = *(uint64_u *)(v58 + 480);
                                        if (v59 != 0) {
                                            local_50 = (uint64_t)v56;
                                            sub_144d9c130(v59);
                                            v56 = (void *)local_50;
                                        }
                                    continue_b33:
                                        v57 = v57 + 520;
                                    } while (v55 != v57);
                                    if (v56 != NULL) {
                                        sub_144d9c130(v56);
                                    }
                                }
                                v60 = v53 + 24;
                                *(uint64_u *)(v52 + 24) = *(uint64_u *)v60;
                                v61 = v53 + 32;
                                *(uint32_u *)(v52 + 32) = *(uint32_u *)v61;
                                *(uint64_u *)v60 = 0;
                                *(uint32_u *)v61 = 0;
                                v6 = *(ptr_u *)&g_147129240;
                                v21 = v24;
                                v22 = v50;
                            }
                        L_b40:
                            if ((uint32_t)v36 != 16) break;
                            v62 = *(uint32_u *)&g_147129238;
                            v20 = (v20 + 1) & (v62 - 1);
                            v23 = v62;
                        }
                        v63 = (uint64_t)v21 * 400 + (uint64_t)v6;
                        v64 = v22;
                        *(uint8_t *)(v64 + v63) = 128;
                        v65 = (void *)(v63 + v64 * 24);
                        v66 = *(uint16_u *)(v65 + 34);
                        if (v66 == 0) {
                            *(uint32_u *)&g_14712923c = *(uint32_u *)&g_14712923c - 1;
                            sub_140465670(&g_147129208); return;
                        }
                        v67 = *(ptr_u *)(v65 + 24);
                        v68 = ((uint32_t)v66 << 9) + ((uint64_t)v66 << 3);
                        v69 = 0;
                        do {
                            v70 = v67 + v69;
                            if (*(uint16_u *)(v70 + 490) == 0) goto continue_b59;
                            v71 = *(uint64_u *)(v70 + 480);
                            if (v71 != 0) {
                                sub_144d9c130(v71);
                            }
                        continue_b59:
                            v69 = v69 + 520;
                        } while (v68 != v69);
                        if (v67 != NULL) {
                            sub_144d9c130(v67);
                        }
                        *(uint32_u *)&g_14712923c = *(uint32_u *)&g_14712923c - 1;
                        sub_140465670(&g_147129208); return;
                    continue_140154afc:
                        v72 = (v17 - 1) & v17;
                        v17 = v72;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_147129208); return;
        }
        v73 = v1;
        v74 = atomic_cas32((uint64_t)&g_147129208, v1, v1 + 0x10000);
        v75 = v1 == v74;
        if (v1 != v74) {
            v1 = v75 ? v73 : (uint64_t)v74;
            continue;
        }
        v76 = ((uint32_t)*(uint64_u *)&g_147129218 >> 7) & 0xffffff;
        if (v76 != 0) {
            v77 = *(uint64_u *)&g_147129218;
            v78 = v76;
            for (;;) {
                if (v77 < 4294967296) {
                    pause();
                    v77 = *(uint64_u *)&g_147129218;
                } else {
                    v79 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                    v80 = v77 == v79;
                    v81 = v80 ? v77 : v79;
                    if (v77 == v81) goto L_b17;
                    v77 = v81;
                }
                if (v78 == 1) break;
                v78 = v78 - 1;
            }
        }
        v82 = *(uint64_u *)&g_147129218;
        do {
            local_48 = v82;
            for (; v82 <= 4294967295; v82 = local_48) {
                if ((uint8_t)sub_140006180(&g_147129218, 1, &local_48) != 0) goto L_b17;
            }
            v83 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v82, (uint64_t)(v82 + -4294967296));
            v84 = v82 == v83;
            v82 = v84 ? v82 : v83;
        } while (local_48 != (uint64_t)v82);
    L_b17:
        v1 = v73;
    }
}
