#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcd70.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_140c143d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2030.h"
#include "americas/src/sub_story/game/stats/stats_141d73950.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_145495e50.h"
#include "americas/src/sub_story/game/audio/audio_145513380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c13960(struct s_140c13960_0 *a1)
{
    uint16_t v1;
    void *v2, *v9;
    uint64_t v3, v4, v6, v11, v12, v13;
    struct s_140c13b20_0 *v5;
    uint32_t v7, v8, v10;
    uint8_t local_70[20];
    uint128_t local_58;

    sub_140c13a90(a1);
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_70[16] = 0;
    *(ptr_u *)local_70 = (void *)&g_1466630b0;
    local_58 = a1->f0x0_64;
    sub_140c140e0(&local_58, local_70);
    v1 = *(uint16_u *)&local_70[16];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_70[8];
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 == NULL) goto continue_b7;
            v6 = sub_140c13b20(v5);
            if (v6 == 0) goto continue_b7;
            v7 = a1->f0x1c_32;
            if (v7 == a1->f0x18_32) {
                v8 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                v10 = a1->f0x1c_32;
                if (v10 != 0) {
                    memcpy(v9, a1->f0x20_64, (uint64_t)v10 << 3);
                }
                v11 = a1->f0x20_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x20_64 = (uint64_t)v9;
                a1->f0x18_32 = v8;
                v12 = a1->f0x1c_32;
            } else {
                v12 = v7;
                v9 = (void *)a1->f0x20_64;
            }
            a1->f0x1c_32 = v12 + 1;
            *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v12 << 3)) = v6;
        continue_b7:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    if (*(uint16_u *)&local_70[18] != 0) {
        v13 = *(uint64_u *)&local_70[8];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}

void sub_140c13a90(struct s_140c13a90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_140c13ae0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x1c_32 = 0;
    return;
}

void sub_140c13ae0(struct s_140c13ae0_0 *a1)
{
    uint32_t v1;

    sub_140004b40(&g_14928d860);
    v1 = atomic_add32((uint64_t)a1, 0xffffffff);
    if (v1 == 1) {
        sub_145513380(a1);
    }
    sub_144d9dab0(&g_14928d860); return;
}

uint64_t sub_140c13b20(struct s_140c13b20_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v26, v30, v31, v32, v34, v36, v39,
        v44, v45, v46, v48, v51, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v66, v67, v68,
        v70, v81, v82, v88, v92, v93;
    void *v7, *v11, *v14, *v28, *v49, *v52, *v80, *v84, *v86, *v87, *v90;
    uint128_t v8, v12, v50, v91;
    struct s_1413a2030_0 *v18;
    struct s_140c13b20_32 *v20;
    uint64_t v21, v22, v23, v24, v27, v33, v35, v37, v40, v41, v42, v58, v69, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v83, v85, v89, v94;
    bool v25, v38, v43;
    struct s_140c13b20_34 *v29;
    uint8_t v47;
    struct s_140c13b20_35 *v65;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[17];

    sub_140004b40(&g_14928d860);
    v1 = *(uint32_u *)&g_14928d840;
    if (v1 != 0) {
        v2 = a1->f0x14_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14928d848;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 4)) != v2) goto continue_140c13bd5;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b11;
                    v18 = *(ptr_u *)(v7 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                    sub_1400bcd70(v18);
                    sub_144d9dab0(&g_14928d860);
                    return (uint64_t)v18;
                continue_140c13bd5:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b11:
    v20 = *(ptr_u *)&g_14928d880;
    if (v20->f0xc_32 == v20->f0x10_32) {
        v18 = NULL;
        sub_144d9dab0(&g_14928d860);
        return (uint64_t)v18;
    }
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0x1fffe) break;
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
        v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
        v25 = v21 == v24;
        if (v21 != v24) {
            v21 = v25 ? v21 : v24;
        } else {
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v18 = v28 + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v18);
            }
            sub_143b577b0(v18, a1);
            if (*(uint64_u *)((void *)v18 + 16) == 0 || (*(uint32_u *)((void *)v18 + 68) == 0 && *(uint64_u *)((void *)v18 + 80) == 0)) {
                sub_1413a2030(v18);
                v29 = *(ptr_u *)&g_14928d880;
                v30 = ((uint64_t)v18 - v29->f0x0_64) / v29->f0x8_32;
                v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                v32 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
                v33 = v29->f0x20_64;
                v34 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                v35 = v32 & 0x1ffff;
                v36 = v32 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v29->f0x28_64 + (v35 << 2)) = ((uint32_t)v33 & 0x1ffff) | v36;
                    v37 = atomic_cas64((uint64_t)&v29->f0x20_64, v33, (v33 & 0xffffffff00000000) + v35 + 0x100000000);
                    v38 = v33 == v37;
                    if (v33 != v37) {
                        v33 = v38 ? v33 : v37;
                    } else {
                        break;
                    }
                }
                if (v29->f0x18_64 == 0) {
                    v18 = NULL;
                    sub_144d9dab0(&g_14928d860);
                    return (uint64_t)v18;
                }
                sub_140189080(v29, v18);
                v18 = NULL;
                sub_144d9dab0(&g_14928d860);
                return (uint64_t)v18;
            }
            sub_141d73950(local_70, (void *)a1 + 20);
            if (*(uint8_t *)&local_70[16] == 1) {
                v39 = *(uint32_u *)&local_70[12];
                v40 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + *(uint64_u *)local_70);
                *(uint32_u *)(v40 + 16) = a1->f0x14_32;
                *(ptr_u *)(v40 + 24) = v18;
            }
            if (a1->f0x10_32 == 0) {
                sub_1400bcd70(v18);
                sub_144d9dab0(&g_14928d860);
                return (uint64_t)v18;
            }
            v41 = *(uint32_u *)&g_14928d850;
            v42 = *(uint64_u *)&g_14928d858;
            local_80 = (uint64_t)a1;
            for (;;) {
                v43 = (uint32_t)v41 == 0;
                if (v43) {
                    v44 = 0;
                } else {
                    v45 = v41 - 1;
                    v46 = *(uint32_u *)(local_80 + 16);
                    v47 = (uint8_t)v46 & 0x7f;
                    v48 = (v46 >> 7) & v45;
                    for (;;) {
                        v49 = (void *)(v42 + (uint64_t)v48 * 272);
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            v52 = v49 + 16;
                            v53 = (uint16_t)v51;
                            do {
                                v54 = ctz32(v53);
                                if (*(uint32_u *)(v52 + (v54 << 4)) != v46) goto continue_140c13d9f;
                                v55 = (uint32_t)v41 << 4;
                                v56 = v54 | (v48 << 4);
                                if (v56 == v55) {
                                    sub_1400bcd70(v18);
                                    sub_144d9dab0(&g_14928d860);
                                    return (uint64_t)v18;
                                }
                                v57 = v55 - 1;
                                v58 = v56;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v58 & 0xf) + ((uint64_t)((uint32_t)v58 >> 4) * 272 + v42)))) {
                                        sub_1400bcd70(v18);
                                        sub_144d9dab0(&g_14928d860);
                                        return (uint64_t)v18;
                                    }
                                    if (v57 != (uint32_t)v58) {
                                        v58 = (uint32_t)(v58 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_1400bcd70(v18);
                                sub_144d9dab0(&g_14928d860);
                                return (uint64_t)v18;
                            continue_140c13d9f:
                                v59 = (v53 - 1) & v53;
                                v53 = v59;
                            } while (v53 != 0);
                        }
                        v60 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v60 != 0) break;
                        v48 = (v48 + 1) & v45;
                    }
                    v61 = *(uint32_u *)&g_14928d854;
                    if (v61 != (uint32_t)v41 * 1392 / 100) {
                        v62 = ctz32(v60);
                        v63 = (uint32_t)v41 << 4;
                        v64 = (v48 << 4) | v62;
                        *(uint8_t *)(v49 + v62) = v47;
                        *(uint32_u *)&g_14928d854 = v61 + 1;
                        if (v64 != v63) {
                            v65 = (struct s_140c13b20_35 *)local_80;
                            v66 = v64;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v66 & 0xf) + ((uint64_t)(v66 >> 4) * 272 + v42)))) {
                                    v67 = v66;
                                    goto L_b67;
                                }
                                v68 = v66 + 1;
                                v66 = v68;
                            } while (v63 != v66);
                            v67 = v63;
                        } else {
                            v67 = v63;
                            v65 = (struct s_140c13b20_35 *)local_80;
                        }
                    L_b67:
                        v69 = ((v67 & 0xf) << 4) + (v42 + (uint64_t)(v67 >> 4) * 272);
                        *(uint32_u *)(v69 + 16) = v65->f0x10_32;
                        *(ptr_u *)(v69 + 24) = v18;
                        sub_1400bcd70(v18);
                        sub_144d9dab0(&g_14928d860);
                        return (uint64_t)v18;
                    }
                    v44 = v61;
                }
                v70 = v44 << 1;
                local_78 = v42;
                v71 = mulhi_u64((uint64_t)(v70 < 17 ? 16 : v70) * 100 + 86, 0x2f149902f149903) - 1;
                v72 = (v71 >> 1) | v71;
                v73 = (v72 >> 2) | v72;
                v74 = (v73 >> 4) | v73;
                v75 = (v74 >> 8) | v74;
                v76 = ((v75 >> 16) | v75) + 1;
                v77 = v76 >> 4;
                v78 = v77 * 272;
                v42 = sub_144d9c140(16, v78);
                *(uint64_u *)&g_14928d858 = v42;
                *(uint32_u *)&g_14928d850 = (uint32_t)(v76 >> 4);
                v79 = 0;
                do {
                    *(uint64_u *)(v42 + v79) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v42 + v79) + 8) = 0x8080808080808080;
                    v79 = v79 + 272;
                } while (v78 != v79);
                if (!v43) {
                    v80 = (void *)local_78;
                    v81 = v77 + 0x1ffffff;
                    v82 = v77 - 1;
                    v83 = (uint64_t)(uint32_t)v41 * 272 + (uint64_t)v80;
                    do {
                        v84 = v80 + 16;
                        v85 = 0;
                        do {
                            v86 = v80 + v85;
                            if (sub_overflow_s8(0, *(uint8_t *)v86)) goto continue_b44;
                            v87 = v84 + (v85 << 4);
                            v88 = *(uint32_u *)v87;
                            v89 = (v88 >> 7) & v81;
                            for (;;) {
                                v90 = (void *)(v42 + v89 * 272);
                                v91 = *(uint128_t *)v90;
                                v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                                if (v92 != 0) break;
                                v89 = ((uint32_t)v89 + 1) & v82;
                            }
                            v93 = ctz32(v92);
                            *(uint8_t *)(v90 + v93) = (uint8_t)v88 & 0x7f;
                            *(uint128_u *)(v90 + (v93 << 4) + 16) = *(uint128_u *)v87;
                            *(uint8_t *)v86 = 128;
                        continue_b44:
                            v85 = v85 + 1;
                        } while (v85 != 16);
                        v80 = v80 + 272;
                    } while ((uint64_t)v80 != v83);
                }
                v94 = local_78;
                if (v94 == 0) {
                    v41 = (uint32_t)(v76 >> 4);
                } else {
                    sub_144d9c130(v94);
                    v42 = *(uint64_u *)&g_14928d858;
                    v41 = *(uint32_u *)&g_14928d850;
                }
            }
        }
    }
    __trap("bp");
}

void sub_140c140e0(void *a1, struct class_1466630b0 *a2)
{
    uint128_t v1, v8;
    void *v2, *v22, *v23, *v26, *v27, *v29, *v30;
    struct s_140c140e0_35 *v3;
    struct s_140c140e0_34 *v4, *v6;
    uint64_t v5, v9, v11, v13, v17, v25, v28, v31, v32, v33;
    uint32_t v7, v10, v12, v14, v15, v16, v18, v19, v20;
    uint16_t v21, v24;
    uint8_t local_278[48];
    uint8_t local_248[100];

    v1 = *(uint128_t *)a1;
    *(v256_u *)&local_248[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = *(ptr_u *)v2;
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        if (v3->f0x8_8 != 0) {
            v5 = v4->f0x1448_64;
        } else {
            sub_1455db994();
            v5 = v4->f0x1448_64;
        }
    } else {
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        v5 = v6->f0x1448_64;
    }
    if (v5 == 0) {
        *(uint128_t *)&local_278[32] = 0;
    }
    v7 = *(uint32_u *)&g_14ab7731c;
    v8 = v_shl32x4(v1, 5);
    v9 = (uint64_t)local_278 + ((uint64_t)(v7 >> 5) << 2) + 32;
    v10 = *(uint32_u *)v9;
    if ((v10 >> (v7 & 0x1f)) & 1) {
        v11 = 0;
    } else {
        *(uint32_u *)&local_248[92] = 1;
        *(uint32_u *)&local_248[96] = v7;
        *(uint32_u *)v9 = ((uint32_t)1 << ((uint8_t)v7 & 0x1f)) | v10;
        v11 = 1;
    }
    v12 = *(uint32_u *)&g_14ab77320;
    v13 = (uint64_t)local_278 + ((uint64_t)(v12 >> 5) << 2) + 32;
    v14 = *(uint32_u *)v13;
    if (!((v14 >> (v12 & 0x1f)) & 1)) {
        *(uint32_u *)v13 = ((uint32_t)1 << ((uint8_t)v12 & 0x1f)) | v14;
        v15 = (uint32_t)v11 + 1;
        *(uint32_u *)&local_248[92] = v15;
        *(uint32_u *)(local_278 + ((uint64_t)(uint32_t)v11 << 2) + 144) = v12;
        v11 = v15;
    }
    v16 = *(uint32_u *)&g_14ab7728c;
    *(uint32_u *)&local_248[72] = 0x20020000;
    v17 = (uint64_t)local_278 + ((uint64_t)(v16 >> 5) << 2) + 32;
    v18 = *(uint32_u *)v17;
    if (!((v18 >> (v16 & 0x1f)) & 1)) {
        *(uint32_u *)v17 = ((uint32_t)1 << ((uint8_t)v16 & 0x1f)) | v18;
        v19 = (uint32_t)v11 + 1;
        *(uint32_u *)&local_248[92] = v19;
        *(uint32_u *)(local_278 + ((uint64_t)(uint32_t)v11 << 2) + 144) = v16;
        v11 = v19;
    }
    v20 = *(uint32_u *)&g_14ab77290;
    if (!((*(uint32_u *)(local_278 + ((uint64_t)(v20 >> 5) << 2) + 32) >> (v20 & 0x1f)) & 1)) {
        *(uint32_u *)&local_248[92] = v11 + 1;
        *(uint32_u *)(local_278 + ((uint64_t)(uint32_t)v11 << 2) + 144) = v20;
    }
    *(uint128_t *)local_248 = v_shuffle32x4(u128(0xc4d48000c4d48000, 0xc4d48000c4d48000), v_sitof32x4(v8), 4, 5, 2, 3);
    *(uint128_t *)&local_248[16] = v_shuffle32x4(u128(0x4528c0004528c000, 0x4528c0004528c000), v_sitof32x4(v_add32x4(v8, u128(0x2000000020, 0x2000000020))), 4, 5, 2, 3);
    *(uint32_u *)&local_248[52] = 2;
    sub_145024b40(local_248, a2);
    v21 = a2->f0x10_16;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)a2->f0x8_64;
    sub_145495e50(v22, v22 + ((uint64_t)v21 << 3), v21);
    v23 = (void *)a2->f0x8_64;
    v24 = a2->f0x10_16;
    v25 = (uint64_t)v24 << 3;
    v26 = v23 + v25;
    if (v24 == 0) {
        v27 = v26;
        sub_140c143d0((void *)a2 + 8, v27, v26);
        return;
    }
    v28 = 8;
    do {
        if (v25 == v28) {
            v27 = v26;
            sub_140c143d0((void *)a2 + 8, v27, v26);
            return;
        }
        v29 = v23 + v28;
        v30 = v29 - 8;
        v31 = *(uint64_u *)v30;
        v28 = v28 + 8;
    } while (v31 != *(uint64_u *)v29);
    if ((uint64_t)v29 + 8 == (uint64_t)v26) {
        v27 = v30 + 8;
        sub_140c143d0((void *)a2 + 8, v27, v26);
        return;
    }
    v32 = (uint32_t)v24 << 3;
    do {
        v33 = *(uint64_u *)(v23 + v28);
        if (v31 != v33) {
            v30 = v30 + 8;
            *(uint64_u *)v30 = v33;
        }
        v28 = v28 + 8;
        v31 = v33;
    } while (v32 != v28);
    v27 = v30 + 8;
    sub_140c143d0((void *)a2 + 8, v27, v26);
    return;
}
