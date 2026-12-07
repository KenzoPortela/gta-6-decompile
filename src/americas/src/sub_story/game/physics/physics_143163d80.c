#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143163d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/script/script_142b3fcf0.h"
#include "americas/src/sub_story/game/network/network_142e8bcc0.h"
#include "americas/src/sub_story/game/physics/physics_143163190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/physics/physics_1459fde40.h"

void sub_143163d80(struct class_1463cdd30 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint64_t a4)
{
    sub_143163da0(a1, a2, a3, a4, 0);
    return;
}

void sub_143163da0(struct class_1463cdd30 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_143163da0_32 *v2;
    void *v3, *v4, *v6;
    struct s_143163da0_33 *v5;
    uint64_t local_40;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    sub_144eda870(&local_40, a1->f0x8_32, 1);
    v2 = (struct s_143163da0_32 *)local_40;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
    }
    v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
    v3 = (void *)sub_142b3fcf0(a4);
    if (v3 == NULL) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        return;
    }
    if ((int32_t)v2->f0x43c_32 < 3 || v2->f0x8_64 == 0) {
        if ((v2->f0xb28_8 & 1) != 0) {
            v4 = (void *)v2 + 2848;
            for (;;) {
                v5 = *(ptr_u *)v4;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 0) {
                    v4 = (void *)v5 + 8;
                } else {
                    break;
                }
            }
            sub_143163f60(v5, a2, a3, v1, v3);
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
            return;
        }
    } else {
        sub_1402499a0(v2, &local_40, a2, 1, 1);
        v6 = (void *)local_40;
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 19))(v6)   != 0) {
                sub_1459fde40(v6, a3, v1, v3);
                sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
                return;
            }
        }
    }
    sub_140644b10(&local_40, 2);
    sub_14131d9d0(v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 8);
    sub_140644920(&local_40);
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    return;
}

void sub_143163f60(struct s_143163f60_0 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v20, v21, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v54, v58, v67,
        v69, v73, v74, v78, v79, v87, v92, v95;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v52, v53, v57, v62, v64, v71, v77, v81, v82, v86, v89, v90,
        v93, v94;
    uint8_t v3;
    void *v5, *v11, *v14, *v46, *v47, *v49, *v50, *v51, *v55, *v59, *v60, *v61, *v63, *v65, *v66, *v68,
        *v70, *v72, *v84, *v88, *v91, *v96;
    uint128_t v12, v56;
    struct s_143163f60_32 *v75;
    struct s_143163f60_33 *v76;
    struct s_143163f60_34 *v80;
    struct s_1459fdf60_0 *v83;
    struct s_143163f60_35 *v85;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a5;
    local_a0 = a4;
    local_90 = (uint64_t)a3;
    local_94 = a2;
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    local_98 = v2;
    local_9c = ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    for (;;) {
        v4 = a1->f0xc0_32;
        v5 = (void *)a1->f0xc8_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v4 - 1;
            v9 = v2;
            for (;;) {
                v10 = v9 & v8;
                v11 = v5 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a2) goto continue_14316402a;
                        v17 = v4 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                            v20 = v19 >> 4;
                            v21 = v19 & 0xf;
                            goto break_b37;
                        }
                        v22 = v18;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) goto continue_1431642ab;
                            v23 = v22;
                            v20 = v23 >> 4;
                            v21 = v23 & 0xf;
                            goto break_b37;
                        continue_1431642ab:
                            v24 = v22 + 1;
                            v22 = v24;
                        } while (v17 != v22);
                        v25 = v17;
                        v20 = v25 >> 4;
                        v21 = v25 & 0xf;
                        goto break_b37;
                    continue_14316402a:
                        v26 = (v15 - 1) & v15;
                        v15 = v26;
                    } while (v15 != 0);
                }
                v27 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v27 != 0) break;
                v9 = v10 + 1;
            }
            v28 = a1->f0xc4_32;
            if (v28 != v4 * 1392 / 100) {
                v29 = ctz32(v27);
                *(uint8_t *)(v11 + v29) = v3;
                a1->f0xc4_32 = a1->f0xc4_32 + 1;
                v5 = (void *)a1->f0xc8_64;
                v30 = (v10 << 4) | v29;
                v31 = a1->f0xc0_32 << 4;
                if (v30 == v31) {
                    v32 = v30;
                } else {
                    v32 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                v21 = v32 & 0xf;
                v20 = v32 >> 4;
                v34 = v20 * 400 + (uint64_t)v5 + v21 * 24;
                *(uint32_u *)(v34 + 16) = a2;
                *(uint128_u *)(v34 + 24) = 0;
                break;
            }
            v6 = v28;
            v7 = v4;
        }
        v35 = v6 << 1;
        local_88 = (uint64_t)v5;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 400;
        v43 = sub_144d9c140(16, v42);
        a1->f0xc8_64 = v43;
        a1->f0xc0_32 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
            v44 = v44 + 400;
        } while (v42 != v44);
        if (v7 != 0) {
            v45 = (uint64_t)v7 * 400 + (uint64_t)v5;
            local_80 = v45;
            v46 = v5;
            do {
                v47 = v46 + 16;
                v48 = 0;
                do {
                    v49 = v46 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b25;
                    v50 = (void *)a1->f0xc8_64;
                    v51 = v47 + v48 * 24;
                    v52 = *(uint32_u *)v51;
                    v53 = a1->f0xc0_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    for (;;) {
                        v55 = v50 + v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                    v59 = v55 + v58 * 24;
                    *(uint32_u *)(v59 + 16) = *(uint32_u *)v51;
                    v60 = v59 + 24;
                    *(uint128_u *)v60 = 0;
                    v61 = v51 + 12;
                    v62 = *(uint32_u *)v61;
                    v63 = v51 + 8;
                    v64 = *(uint32_u *)v63;
                    if (((v64 != 0) | (v62 == 0)) != 1) {
                        v65 = (void *)sub_144d9c140(8, (uint64_t)v62 << 3);
                        v66 = v59 + 32;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        memcpy(v65, *(uint64_u *)(v51 + 16), (uint64_t)*(uint32_u *)v61 << 3);
                        v67 = *(uint64_u *)v66;
                        *(uint64_u *)v60 = *(uint64_u *)v63;
                        *(uint64_u *)v63 = 0;
                        if (v67 != 0) {
                            sub_144d9c130(v67);
                        }
                    } else {
                        *(uint32_u *)v60 = v64;
                        *(uint32_u *)(v59 + 28) = v62;
                        *(uint32_u *)v61 = 0;
                    }
                    v68 = v59 + 32;
                    *(uint64_u *)v68 = 0;
                    *(uint64_u *)v68 = *(uint64_u *)(v51 + 16);
                    *(uint8_t *)v49 = 128;
                    *(uint128_u *)v63 = 0;
                continue_b25:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 400;
            } while ((uint64_t)v46 != v45);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
break_b37:
    v69 = v20 * 400 + (uint64_t)v5 + v21 * 24;
    v70 = (void *)(v69 + 28);
    v71 = *(uint32_u *)v70;
    if (v71 != 0) {
        v72 = *(ptr_u *)(v69 + 32);
        v73 = (uint64_t)v71 << 3;
        v74 = 0;
        do {
            v75 = *(ptr_u *)(v72 + v74);
            if (v75->f0x8_32 != a4) goto continue_14316437d;
            v76 = (struct s_143163f60_33 *)v75->f0x0_64;
            if (v76 == NULL) goto continue_14316437d;
            v77 = v76->f0x0_32;
            v78 = (uint64_t)v77 & 0x1ffff;
            if (v78 == 0x1ffff) {
                v79 = 0;
            } else {
                v80 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v77 >> 17) & 0x1f) << 3));
                if (v80 == NULL) {
                    v79 = 0;
                } else {
                    v81 = *(uint32_u *)(v80->f0x28_64 + (v78 << 2));
                    v82 = v80->f0x30_32;
                    v79 = (((v77 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v82) ^ v82)) != 0 ? 0 : v80->f0x8_32 * (uint32_t)v78 + v80->f0x0_64;
                }
            }
            if (v79 == (uint64_t)a3) goto L_b58;
        continue_14316437d:
            v74 = v74 + 8;
        } while (v73 != v74);
    }
    v83 = (struct s_1459fdf60_0 *)sub_144f97130(24);
    if (v83 != NULL) {
        sub_1459fdf60(v83, a3);
    }
    v84 = (void *)(v69 + 24);
    v85 = (struct s_143163f60_35 *)sub_144f97130(16);
    if (v85 != NULL) {
        sub_142e8bcc0(v85, v83, a4);
    }
    v86 = *(uint32_u *)v70;
    if (v86 != *(uint32_u *)v84) {
        v87 = v86;
        v88 = *(ptr_u *)(v69 + 32);
    } else {
        v89 = (v86 > 1 ? v86 >> 1 : 1) + v86;
        v88 = (void *)sub_144d9c140(8, (uint64_t)v89 << 3);
        v90 = *(uint32_u *)v70;
        if (v90 != 0) {
            memcpy(v88, *(uint64_u *)(v69 + 32), (uint64_t)v90 << 3);
        }
        v91 = (void *)(v69 + 32);
        v92 = *(uint64_u *)v91;
        if (v92 != 0) {
            sub_144d9c130(v92);
        }
        *(ptr_u *)v91 = v88;
        *(uint32_u *)v84 = v89;
        v87 = *(uint32_u *)v70;
    }
    *(uint32_u *)v70 = v87 + 1;
    *(ptr_u *)(v88 + ((uint64_t)(uint32_t)v87 << 3)) = v85;
    v76 = (struct s_143163f60_33 *)v85->f0x0_64;
L_b58:
    v93 = v76->f0xc_32;
    if (v93 == v76->f0x8_32) {
        v94 = v93 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)v76 + 8, (v93 > 1 ? v94 : 1) + v93, (uint8_t)v94);
        v95 = v76->f0xc_32;
    } else {
        v95 = v93;
    }
    v96 = (void *)v76->f0x10_64;
    v76->f0xc_32 = v95 + 1;
    *(uint64_u *)(v96 + ((uint64_t)(uint32_t)v95 << 3)) = v1;
    return;
}

void sub_143164550(struct class_1463cdd30 *a1, uint32_t a2, struct s_1459fdf60_1 *a3, uint64_t a4)
{
    sub_143163da0(a1, a2, a3, a4, 1);
    return;
}
