#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a83540.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/peds/peds_141bdca10.h"
#include "americas/src/sub_story/game/network/network_142307410.h"
#include "americas/src/sub_story/game/network/network_142307a00.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_142307410_0 *sub_142a83540(struct s_142a83540_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v11, v14, v16, v17, v19, v20, v23, v24, v25, v27, v28, v29,
        v30, v31, v33, v35, v36, v44, v49, v66, v70, v74, v75;
    uint64_t v2, v3, v12, v37, v39, v40, v41, v42, v45, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60,
        v62, v65, v67, v69, v71, v76;
    uint8_t v5;
    uint128_t v13, v73;
    void *v15, *v22, *v26, *v32, *v46, *v47, *v59, *v61, *v63, *v64, *v68, *v72;
    struct s_14050c330_0 *v18;
    struct s_142307410_0 *v21;
    struct s_14050c330_0 *v34;
    struct s_142a83540_33 *v38;
    bool v43;
    struct s_142a83540_34 *v48;
    struct s_141601e80_0 *v77;
    struct s_142a83540_32 *v78;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[24];

    v1 = a5;
    local_94 = a3;
    local_a0 = a2;
    local_a8 = a4;
    v2 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    *(uint64_u *)&local_90[16] = v4 >> 7;
    local_98 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    for (;;) {
        v6 = a1->f0x0_32;
        local_b0 = a1->f0x8_64;
        if (v6 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v6 - 1;
            v10 = *(uint64_u *)&local_90[16];
            for (;;) {
                v11 = v10 & v9;
                v12 = local_b0 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (void *)(v12 + 16);
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        v18 = (struct s_14050c330_0 *)local_a8;
                        if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != (uint64_t)v18) goto continue_142a83656;
                        v19 = v6 << 4;
                        v20 = v17 | (v11 << 4);
                        if (v20 != v19) {
                            v21 = (struct s_142307410_0 *)local_a0;
                            v22 = (void *)local_b0;
                            v23 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                    v24 = v23;
                                    goto L_b32;
                                }
                                v25 = v23 + 1;
                                v23 = v25;
                            } while (v19 != v23);
                            v24 = v19;
                        } else {
                            v24 = v19;
                            v22 = (void *)local_b0;
                            v21 = (struct s_142307410_0 *)local_a0;
                        }
                    L_b32:
                        v26 = ((char *)(v22)) + (uint64_t)(v24 >> 4) * 272 + ((v24 & 0xf) << 4) + 24;
                        sub_142307a00(((void *)(*(uint64_u *)v26)), v18);
                        sub_141601e30(((struct s_14148ff70_34 *)(*(uint64_u *)v26)));
                        goto break_b33;
                    continue_142a83656:
                        v27 = (v16 - 1) & v16;
                        v16 = v27;
                    } while (v16 != 0);
                }
                v28 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v28 != 0) break;
                v10 = v11 + 1;
            }
            v29 = a1->f0x4_32;
            if (v29 != v6 * 1392 / 100) {
                v30 = ctz32(v28);
                v31 = (v11 << 4) | v30;
                *(uint8_t *)(v12 + v30) = local_98;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v32 = (void *)a1->f0x8_64;
                v33 = a1->f0x0_32 << 4;
                if (v31 != v33) {
                    v34 = (struct s_14050c330_0 *)local_a8;
                    v35 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (v33 == v36) {
                            v35 = v33;
                            break;
                        }
                        v35 = v36;
                    }
                } else {
                    v35 = v31;
                    v34 = (struct s_14050c330_0 *)local_a8;
                }
                v37 = ((v35 & 0xf) << 4) + ((uint64_t)v32 + (uint64_t)(v35 >> 4) * 272);
                v26 = (void *)(v37 + 24);
                *(ptr_u *)(v37 + 16) = v34;
                v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
                v39 = v38->f0x20_64;
                for (;;) {
                    if ((uint32_t)v39 == 0x1fffe) break;
                    v40 = (uint64_t)(uint32_t)v39 << 2;
                    v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
                    v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                    v43 = v39 == v42;
                    if (v39 == v42) {
                        v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                        v45 = v38->f0x28_64 + v40;
                        *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
                        v46 = (void *)v38->f0x0_64;
                        if (v46 == NULL) break;
                        v47 = ((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39;
                        if (v38->f0x18_64 != 0) {
                            sub_14004c030(v38, v47);
                        }
                        memset(v47, 0, 328);
                        sub_141502c50(((struct s_14148ff70_34 *)(v47)));
                        *(uint64_u *)(((char *)(v47)) + 48) = 0;
                        *(v256_u *)(((char *)(v47)) + 16) = v256(0, 0, 0, 0);
                        ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)v47 + 56)))->ctor();
                        *(ptr_u *)v26 = v47;
                        sub_142307a00(v47, v34);
                        v48 = ((struct s_142a83540_34 *)(*(ptr_u *)v26));
                        v48->f0x18_64 = 0;
                        sub_142a84010(a1, ((char *)((void *)v48)) + 24);
                        v48->f0x10_64 = (uint64_t)a1;
                        v18 = (struct s_14050c330_0 *)local_a8;
                        v21 = (struct s_142307410_0 *)local_a0;
                        goto break_b33;
                    }
                    v39 = v43 ? v39 : v42;
                }
                __trap("bp");
            }
            v7 = v29;
            v8 = v6;
        }
        v49 = v7 << 1;
        v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
        v51 = (v50 >> 1) | v50;
        v52 = (v51 >> 2) | v51;
        v53 = (v52 >> 4) | v52;
        v54 = (v53 >> 8) | v53;
        v55 = ((v54 >> 16) | v54) + 1;
        v56 = (v55 >> 4) * 272;
        sub_144fc9930(local_90, 0);
        v57 = sub_144d9c140(16, v56);
        sub_144fd9d80(*(uint64_u *)local_90);
        a1->f0x8_64 = v57;
        a1->f0x0_32 = (uint32_t)(v55 >> 4);
        v58 = 0;
        do {
            *(uint64_u *)(v57 + v58) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v57 + v58))) + 8) = 0x8080808080808080;
            v58 = v58 + 272;
        } while (v56 != v58);
        if (v8 != 0) {
            v59 = (void *)local_b0;
            v60 = (uint64_t)v8 * 272 + (uint64_t)v59;
            do {
                v61 = ((char *)(v59)) + 16;
                v62 = 0;
                do {
                    v63 = ((char *)(v59)) + v62;
                    if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b20;
                    v64 = ((char *)(v61)) + (v62 << 4);
                    v65 = *(uint64_u *)v64;
                    v66 = a1->f0x0_32 - 1;
                    v67 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
                    v68 = (void *)a1->f0x8_64;
                    v69 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                    v70 = (v69 >> 33) ^ v69;
                    v71 = (v70 >> 7) & v66;
                    for (;;) {
                        v72 = ((char *)(v68)) + v71 * 272;
                        v73 = *(uint128_t *)v72;
                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                        if (v74 != 0) break;
                        v71 = ((uint32_t)v71 + 1) & v66;
                    }
                    v75 = ctz32(v74);
                    *(uint8_t *)(((char *)(v72)) + v75) = (uint8_t)v70 & 0x7f;
                    *(uint128_u *)(((char *)(v72)) + (v75 << 4) + 16) = *(uint128_u *)v64;
                    *(uint8_t *)v63 = 128;
                continue_b20:
                    v62 = v62 + 1;
                } while (v62 != 16);
                v59 = ((char *)(v59)) + 272;
            } while ((uint64_t)v59 != v60);
        }
        sub_144fc9930(local_90, 0);
        v76 = local_b0;
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
        sub_144fd9d80(*(uint64_u *)local_90);
    }
break_b33:
    v77 = (struct s_141601e80_0 *)sub_141a347f0(v18);
    v78 = ((struct s_14148ff70_34 *)(*(ptr_u *)v26));
    sub_141601e80(v77, ((struct s_14148ff70_34 *)(local_90)), local_94, ((char *)((void *)v78)) + 56, v1);
    sub_141601c10(v78, ((struct s_140057970_32 *)(local_90)));
    sub_141a34810(v78->f0x0_32, ((struct s_140597ea0_1 *)(v78->f0x8_64)), ((void *)(*(uint64_u *)v26 + 16)));
    return (struct s_142307410_0 *)sub_142307410(v21, v78->f0x0_32, ((void *)(v78->f0x8_64)));
}

uint64_t sub_142a83a90(struct s_142a83a90_0 *a1, struct s_142a83a90_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8, v9, v11, v14, v27, v28, v29, v31, v33, v36, v37, v38, v39, v40, v46,
        v47, v48, v49, v55, v60, v61;
    uint64_t v3, v7, v10, v12, v30, v32, v34, v41, v43, v51, v52, v53, v54, v56, v57, v62, v63, v64, v65,
        v68, v69;
    void *v5, *v17, *v42, *v44, *v50, *v58;
    struct s_142a83a90_32 *v13;
    bool v15, v19, v35;
    struct s_142a83a90_33 *v16, *v18;
    struct s_1456c99f0_0 *v20;
    struct s_142a83a90_34 *v21, *v25;
    struct s_142a83a90_38 *v22, *v23;
    struct s_142a83a90_39 *v24;
    struct s_142a83a90_35 *v26;
    uint128_t v45, v59;
    uint8_t v66;
    struct s_142a83a90_37 *v67;
    uint32_t local_84;
    uint8_t local_80[56];
    uint32_t local_44;

    VCALL(a2, 1)(a2, local_80);
    sub_141bdca10(&local_44);
    v1 = *(uint32_u *)local_80;
    if (v1 != local_44) {
        v2 = 0;
        v3 = v1;
    } else {
        v4 = a1->f0x0_32;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = (uint64_t)&local_44;
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) {
                    v7 = 0;
                    break;
                }
                v9 = v8 + 1;
                if (v6 == v9) {
                    v7 = 0;
                    v8 = v6;
                    break;
                }
                v8 = v9;
            }
        }
        v3 = (uint64_t)(v4 & 0xfffffff) * 272;
        local_84 = (v7 & 0xffffffffffffff00) | a2->f0xc_8;
        v10 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
        if (v10 != v3) {
            v11 = a2->f0x8_32;
            v3 = v3 + 16;
            v12 = v10 + 16;
            for (;;) {
                v13 = ((struct s_142a83a90_32 *)(*(ptr_u *)(((char *)(v5)) + v12 + 8)));
                if (v13->f0x0_32 == v11) break;
                if (v8 == v6) {
                    v14 = v6;
                    goto continue_b17;
                }
                v14 = v8 + 1;
                for (;;) {
                    v15 = v14 == v6;
                    if (v14 >= v6) {
                        if (v15) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) goto continue_b17;
                    v14 = v14 + 1;
                }
                v14 = v6;
            continue_b17:
                v12 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
                if (v12 == v3) goto L_b52;
                v8 = v14;
            }
            v13->f0x38_64 = (uint64_t)&g_146316cb0;
            v13->f0x128_64 = (uint64_t)&g_146317150;
            ((void (*)(FD_ANYARGS))sub_144fb0750)(v13->f0x138_64, 0);
            v16 = (struct s_142a83a90_33 *)v13->f0x30_64;
            if (v16 != NULL) {
                v17 = ((char *)((void *)v13)) + 16;
                *(ptr_u *)local_80 = v17;
                v18 = (struct s_142a83a90_33 *)atomic_cas64((uint64_t)&v13->f0x30_64, (uint64_t)v16, 0);
                v19 = v16 == v18;
                if ((uint64_t)v16 == (v19 ? (uint64_t)v16 : (uint64_t)v18)) {
                    v20 = (struct s_1456c99f0_0 *)v16->f0x18_64;
                    if (v20 != NULL) {
                        sub_1456c99f0(v20, local_80);
                    }
                    v21 = (struct s_142a83a90_34 *)v16->f0x0_64;
                    if (v21 != v17) {
                        v22 = (struct s_142a83a90_38 *)v16->f0x8_64;
                        if (v22 == v17) {
                            v16->f0x8_64 = v22->f0x18_64;
                            v13->f0x28_64 = 0;
                            v23 = (struct s_142a83a90_38 *)v16->f0x8_64;
                            if (v23 != NULL) {
                                v23->f0x10_64 = 0;
                            }
                        } else {
                            v24 = (struct s_142a83a90_39 *)v13->f0x20_64;
                            *(ptr_u *)(v13->f0x28_64 + 16) = v24;
                            v24->f0x18_64 = v13->f0x28_64;
                            *(uint128_u *)&v13->f0x20_64 = 0;
                        }
                    } else {
                        v16->f0x0_64 = v21->f0x10_64;
                        v13->f0x20_64 = 0;
                        v25 = (struct s_142a83a90_34 *)v16->f0x0_64;
                        if (v25 != NULL) {
                            v25->f0x18_64 = 0;
                        } else {
                            v16->f0x8_64 = 0;
                        }
                    }
                    v16->f0x10_64 = v16->f0x10_64 - 1;
                }
            }
            v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
            v27 = ((uint64_t)v13 - v26->f0x0_64) / v26->f0x8_32;
            v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
            v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
            v30 = v26->f0x20_64;
            v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
            v32 = v29 & 0x1ffff;
            v33 = v29 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0x1ffff) | v33;
                v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, ((v30 & 0xffffffff00000000) | v32) + 0x100000000);
                v35 = v30 == v34;
                if (v30 != v34) {
                    v30 = v35 ? v30 : v34;
                } else {
                    break;
                }
            }
            if (v26->f0x18_64 != 0) {
                sub_140189080(v26, v13);
            }
            if (v8 == v6) {
                v36 = v6;
            } else {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) {
                        v36 = v8;
                        goto L_b36;
                    }
                    v37 = v8 + 1;
                    v8 = v37;
                } while (v6 != v8);
                v36 = v6;
            }
        L_b36:
            *(ptr_u *)&local_80[48] = a1;
            v38 = v36 >> 4;
            v39 = v38;
            v40 = v36 & 0xf;
            for (;;) {
                v41 = v38;
                v42 = (void *)a1->f0x8_64;
                v43 = v41 * 272;
                v44 = ((char *)(v42)) + v43;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                v47 = v46 == 0 ? 16 : ctz32(v46);
                if (v38 != v39) {
                    if (v47 == 0) break;
                    v48 = a1->f0x0_32;
                    v49 = v48 - 1;
                    v50 = ((char *)(v44)) + 16;
                    v51 = 0;
                    for (;;) {
                        v52 = *(uint64_u *)v50;
                        v53 = ((v52 >> 33) ^ v52) * 0xff51afd7ed558ccd;
                        v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                        v55 = (((uint32_t)(v54 >> 33) ^ (uint32_t)v54) >> 7) & v49;
                        if (v39 - v55 + (v39 < v55 ? v48 : 0) <= v38 - v55 + (v38 < v55 ? v48 : 0)) break;
                        v51 = v51 + 1;
                        if (v47 == v51) {
                            v56 = v47;
                            a1 = ((struct s_142a83a90_0 *)(*(ptr_u *)&local_80[48]));
                            goto L_b48;
                        }
                        v50 = ((char *)(v50)) + 16;
                    }
                    v57 = v40;
                    a1 = ((struct s_142a83a90_0 *)(*(ptr_u *)&local_80[48]));
                    v58 = ((char *)(v42)) + (uint64_t)v39 * 272;
                    *(uint8_t *)(((char *)(v58)) + v57) = *(uint8_t *)(((char *)(v44)) + v51);
                    *(uint128_u *)(((char *)(v58)) + (v57 << 4) + 16) = *(uint128_u *)v50;
                    v44 = (void *)(a1->f0x8_64 + v43);
                    v59 = *(uint128_t *)v44;
                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                    v56 = v60 == 0 ? 16 : ctz32(v60);
                } else {
                    v56 = v47;
                    v51 = v40;
                }
                v61 = v56 - 1;
                if (v61 != (uint32_t)v51) {
                    v62 = (uint32_t)v51;
                    *(uint8_t *)(((char *)(v44)) + v62) = *(uint8_t *)(((char *)(v44)) + v61);
                    *(uint128_u *)(((char *)(v44)) + (v62 << 4) + 16) = *(uint128_u *)(((char *)(v44)) + ((uint64_t)v61 << 4) + 16);
                    v39 = v41;
                    v40 = v61;
                } else {
                    v39 = v41;
                    v40 = v51;
                }
            L_b48:
                if ((uint32_t)v56 != 16) {
                    v42 = (void *)a1->f0x8_64;
                    break;
                }
                v38 = (v38 + 1) & (a1->f0x0_32 - 1);
            }
            v3 = (uint64_t)v39 * 272 + (uint64_t)v42;
            *(uint8_t *)(v40 + v3) = 128;
            a1->f0x4_32 = a1->f0x4_32 - 1;
        }
    L_b52:
        v2 = local_84;
    }
    if (a1->f0x4_32 != 0) {
        return v3;
    }
    v3 = a1->f0x10_64;
    *(uint64_u *)&local_80[8] = v3;
    *(ptr_u *)&local_80[16] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_80[24] = 0;
    *(ptr_u *)&local_80[32] = ((char *)((void *)a1)) + 16;
    *(uint8_t *)&local_80[40] = 255;
    v63 = a1->f0x28_64;
    *(uint64_u *)local_80 = v63;
    a1->f0x28_64 = (uint64_t)local_80;
    if (v3 == 0) {
        a1->f0x28_64 = v63;
        return v3;
    }
    do {
        v64 = *(uint64_u *)v3;
        v65 = *(uint64_u *)(v3 + 8);
        if (v64 == 0) {
            ((fn_t)v65)(v2);
        } else {
            ((fn_t)v65)(v64, v2);
        }
        v66 = *(uint8_t *)&local_80[40];
        if ((v66 & 1) == 0) {
            *(uint8_t *)&local_80[40] = v66 | 1;
            v3 = *(uint64_u *)&local_80[8];
        } else {
            v67 = ((struct s_142a83a90_37 *)(*(ptr_u *)&local_80[8]));
            if (v67 == NULL) {
                v68 = *(uint64_u *)&local_80[16];
                if (((((uint8_t)v68 & 1) == 0) | (v68 < 2)) != 0) {
                    v3 = 0;
                    continue;
                }
                v69 = v68 & 0xfffffffffffffffe;
                *(uint64_u *)&local_80[16] = v69;
                v3 = *(uint64_u *)v69;
            } else {
                v3 = v67->f0x10_64;
            }
            *(uint64_u *)&local_80[8] = v3;
        }
    } while (v3 != *(uint64_u *)&local_80[24]);
    v3 = a1->f0x28_64;
    v63 = *(uint64_u *)v3;
    a1->f0x28_64 = v63;
    return v3;
}

void *sub_142a84010(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142a83a90;
    return a1;
}
