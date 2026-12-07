#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411798c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1411798c0(void *a1, void *a2, struct s_1400746e0_0 *a3, struct s_1411798c0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v52, v53, v57, v58,
        v59, v60, v64, v66, v67, v68, v69, v73, v91, v92;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v45, v47, v48, v49, v50, v51, v56, v61, v63, v65, v70, v71, v75, v77, v83, v90;
    uint8_t v9;
    void *v11, *v16, *v25, *v41, *v43, *v46, *v54, *v62, *v72, *v74, *v76, *v79, *v80, *v81, *v82, *v84,
        *v85, *v86, *v89, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104,
        *v105, *v106, *v107, *v108;
    uint128_t v17, v55;
    bool v78;
    struct s_144db8f30_1 *v87;
    struct s_1411798c0_34 *v88;
    uint8_t local_198[88];
    uint8_t local_138[208];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    *(ptr_u *)&local_138[168] = a2;
    *(ptr_u *)&local_138[160] = a1;
    *(ptr_u *)&local_198[80] = local_138;
    *(uint64_u *)&local_198[64] = 2;
    *(uint64_u *)local_138 = 0x8080808080808080;
    *(uint64_u *)&local_138[8] = 0x8080808080808080;
    *(uint64_u *)&local_138[80] = 0x8080808080808080;
    *(uint64_u *)&local_138[88] = 0x8080808080808080;
    if (a4->f0x8_32 != 0) {
        *(ptr_u *)&local_138[176] = a4;
        v1 = 0;
        do {
            sub_14006e840(a3, ((struct s_14002cac0_1 *)(local_198)), *(uint32_u *)(a4->f0x0_64 + (v1 << 2)));
            if (*(uint8_t *)local_198 != 1) {
                v2 = 0;
                goto L_b55;
            }
            v3 = *(uint32_u *)&local_198[4];
            if (v3 == -1) {
                v2 = 0;
                goto L_b55;
            }
            v4 = v3;
            do {
                v5 = (((uint32_t)v4 >> 16) ^ (uint32_t)v4) * 0x85ebca6b;
                v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
                v7 = (v6 >> 16) ^ v6;
                v8 = v7 >> 7;
                v9 = (uint8_t)v7 & 0x7f;
                for (;;) {
                    v10 = *(uint32_u *)&local_198[64];
                    v11 = *(ptr_u *)&local_198[80];
                    if (v10 == 0) {
                        v12 = 0;
                        v13 = 0;
                    } else {
                        v14 = v10 - 1;
                        v15 = v14 & v8;
                        for (;;) {
                            v16 = ((char *)(v11)) + (uint64_t)v15 * 80;
                            v17 = *(uint128_t *)v16;
                            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v18 != 0) {
                                v19 = (uint16_t)v18;
                                do {
                                    if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)ctz32(v19) << 2) + 16) == (uint32_t)v4) goto break_b36;
                                    v20 = (v19 - 1) & v19;
                                    v19 = v20;
                                } while (v19 != 0);
                            }
                            v21 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                            if (v21 != 0) break;
                            v15 = (v15 + 1) & v14;
                        }
                        v22 = *(uint32_u *)&local_198[68];
                        if (v22 != v10 * 1392 / 100) {
                            v23 = ctz32(v21);
                            *(uint8_t *)(((char *)(v16)) + v23) = v9;
                            *(uint32_u *)&local_198[68] = *(uint32_u *)&local_198[68] + 1;
                            v24 = (v15 << 4) | v23;
                            v25 = *(ptr_u *)&local_198[80];
                            v26 = *(uint32_u *)&local_198[64] << 4;
                            if (v24 == v26) {
                                v27 = v24;
                            } else {
                                v27 = v24;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                                    v28 = v27 + 1;
                                    if (v26 == v28) {
                                        v27 = v26;
                                        break;
                                    }
                                    v27 = v28;
                                }
                            }
                            *(uint32_u *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 80 + ((uint64_t)(v27 & 0xf) << 2) + 16) = v4;
                            break;
                        }
                        v12 = v22;
                        v13 = v10;
                    }
                    v29 = v12 << 1;
                    *(uint32_u *)&local_138[192] = v4;
                    v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
                    v31 = (v30 >> 1) | v30;
                    v32 = (v31 >> 2) | v31;
                    v33 = (v32 >> 4) | v32;
                    v34 = (v33 >> 8) | v33;
                    v35 = (v34 >> 16) | v34;
                    *(uint64_u *)&local_138[200] = (v35 + 1) >> 4;
                    if (v35 < 47) {
                        v36 = (uint64_t)local_138;
                    } else {
                        v37 = *(uint64_u *)&local_138[200];
                        v36 = sub_144d9c140(16, (v37 << 4) + (v37 << 6));
                    }
                    *(uint64_u *)&local_198[80] = v36;
                    *(ptr_u *)&local_138[184] = ((char *)(v11)) + (uint64_t)v13 * 80;
                    v38 = *(uint64_u *)&local_138[200];
                    *(uint32_u *)&local_198[64] = v38;
                    v39 = (v38 << 4) + (v38 << 6);
                    v40 = 0;
                    do {
                        *(uint64_u *)(v36 + v40) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v36 + v40))) + 8) = 0x8080808080808080;
                        v40 = v40 + 80;
                    } while (v39 != v40);
                    if (v13 != 0) {
                        v41 = v11;
                        do {
                            v42 = 0;
                            do {
                                v43 = ((char *)(v41)) + v42;
                                if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b27;
                                v44 = (uint64_t)v41 + (v42 << 2) + 16;
                                v45 = *(uint32_u *)v44;
                                v46 = *(ptr_u *)&local_198[80];
                                v47 = *(uint32_u *)&local_198[64] - 1;
                                v48 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                                v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
                                v50 = (v49 >> 16) ^ v49;
                                v51 = (v50 >> 7) & v47;
                                v52 = v51 * 80;
                                v53 = v51;
                                for (;;) {
                                    v54 = ((char *)(v46)) + v52;
                                    v55 = *(uint128_t *)v54;
                                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                    if (v56 != 0) break;
                                    v53 = ((uint32_t)v53 + 1) & v47;
                                    v52 = v53 * 80;
                                }
                                v57 = ctz32(v56);
                                *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v50 & 0x7f;
                                *(uint32_u *)(((char *)(v54)) + (v57 << 2) + 16) = *(uint32_u *)v44;
                                *(uint8_t *)v43 = 128;
                            continue_b27:
                                v42 = v42 + 1;
                            } while (v42 != 16);
                            v41 = ((char *)(v41)) + 80;
                        } while ((uint64_t)v41 != *(uint64_u *)&local_138[184]);
                    }
                    if (((v11 == NULL) | ((void *)local_138 == v11)) != 0) {
                        v4 = *(uint32_u *)&local_138[192];
                    } else {
                        sub_144d9c130(((uint64_t)(v11)));
                        v4 = *(uint32_u *)&local_138[192];
                    }
                }
            break_b36:
                v4 = sub_144da5a50(a3, (uint32_t)v4);
            } while ((uint32_t)v4 != -1);
            a4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_138[176]));
            v1 = v1 + 1;
        } while (v1 < a4->f0x8_32);
    }
    sub_14521d2a0(((struct s_140b0ad20_0 *)(*(uint64_u *)&local_138[168])));
    v58 = (uint32_t)(((uint64_t)*(uint32_u *)&local_198[68] << 1) + 6);
    *(uint64_u *)&local_138[200] = v58;
    v59 = (v58 * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v60 = (uint64_t)local_198 - v59;
    v61 = *(uint32_u *)&local_198[64];
    v62 = *(ptr_u *)&local_198[80];
    *(uint64_u *)&local_138[184] = v60;
    v63 = v61 << 4;
    if (v63 == 0) {
        v64 = 0;
    } else {
        v64 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + (uint64_t)((uint32_t)v64 >> 4) * 80 + ((uint32_t)v64 & 0xf)))) break;
            v65 = (uint32_t)v64 + 1;
            if (v63 == v65) {
                v64 = v63;
                break;
            }
            v64 = v65;
        }
    }
    v66 = (uint64_t)v63 * 5;
    v67 = (uint64_t)((uint32_t)v64 >> 4) * 80 + ((uint64_t)((uint32_t)v64 & 0xf) << 2);
    if (v67 == v66) {
        v68 = 0;
    } else {
        *(uint64_u *)&local_138[192] = v66 + 16;
        v69 = v67 + 16;
        v68 = 0;
        do {
            v70 = *(uint32_u *)(((char *)(v62)) + v69);
            v71 = *(uint32_u *)(((char *)(sub_144da1090(a3, v70, local_198))) + 28);
            *(uint64_u *)&local_138[176] = v68;
            v72 = *(ptr_u *)&local_138[184];
            v73 = (uint32_t)v68 | 1;
            v74 = ((char *)(v72)) + (uint64_t)(uint32_t)v68 * 12;
            *(uint32_u *)v74 = 0xf791a95f;
            *(uint32_u *)(((char *)(v74)) + 4) = v71;
            *(uint16_u *)(((char *)(v74)) + 8) = 7938;
            v75 = *(uint32_u *)(((char *)(sub_144da1090(a3, v70, local_198))) + 28);
            v76 = ((char *)(v72)) + v73 * 12;
            *(uint32_u *)v76 = 0x98e1750c;
            *(uint32_u *)(((char *)(v76)) + 4) = v75;
            *(uint16_u *)(((char *)(v76)) + 8) = 7936;
            if ((uint32_t)v64 == v63) {
                v77 = v63;
                goto continue_b53;
            }
            v77 = (uint32_t)v64 + 1;
            for (;;) {
                v78 = v77 == v63;
                if (v77 >= v63) {
                    if (v78) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + (uint64_t)(v77 >> 4) * 80 + (v77 & 0xf)))) goto continue_b53;
                v77 = v77 + 1;
            }
            v77 = v63;
        continue_b53:
            v64 = v77;
            v68 = (uint32_t)*(uint64_u *)&local_138[176] + 2;
            v69 = (uint64_t)(v77 >> 4) * 80 + ((uint64_t)(v77 & 0xf) << 2) + 16;
        } while (v69 != *(uint64_u *)&local_138[192]);
    }
    v79 = *(ptr_u *)&local_138[184];
    v80 = ((char *)(v79)) + (uint64_t)(uint32_t)v68 * 12;
    *(uint64_u *)v80 = 0x7e58c0a0;
    *(uint16_u *)(((char *)(v80)) + 8) = 7938;
    v81 = ((char *)(v79)) + (uint64_t)((uint32_t)v68 | 1) * 12;
    *(uint64_u *)v81 = 0x103ca38a;
    *(uint16_u *)(((char *)(v81)) + 8) = 7936;
    v82 = ((char *)(v79)) + (uint64_t)(uint32_t)(v68 + 2) * 12;
    *(uint64_u *)v82 = 0x70977dd5;
    *(uint16_u *)(((char *)(v82)) + 8) = 7938;
    v83 = a6;
    v84 = ((char *)(v79)) + (uint64_t)(uint32_t)(v68 + 3) * 12;
    *(uint64_u *)v84 = 0x70d27729;
    *(uint16_u *)(((char *)(v84)) + 8) = 7936;
    v85 = ((char *)(v79)) + (uint64_t)(uint32_t)(v68 + 4) * 12;
    *(uint32_u *)v85 = 0x56352445;
    *(uint32_u *)(((char *)(v85)) + 4) = v83;
    *(uint16_u *)(((char *)(v85)) + 8) = 7940;
    v86 = ((char *)(v79)) + (uint64_t)((uint32_t)v68 + 5) * 12;
    *(uint32_u *)v86 = 0x56352445;
    *(uint32_u *)(((char *)(v86)) + 4) = a7;
    *(uint16_u *)(((char *)(v86)) + 8) = 7940;
    ((struct class_146727740 *)((struct class_146727740 *)local_198))->ctor_2(*(uint64_u *)&local_138[200], v79, 0);
    v87 = ((struct s_140075a70_38 *)(*(ptr_u *)&local_138[168]));
    sub_144db8f30(((struct class_14667a880 *)(local_198)), v87);
    v88 = ((struct s_140034e90_1 *)(*(ptr_u *)&local_138[160]));
    *(uint8_t *)(v60 - 16) = 1;
    sub_14521d420(v88, v87, 0, 0, __unset(stack_28));
    v88->f0x10_64 = a5;
    v2 = (v64 & 0xffffffffffffff00) | 1;
L_b55:
    v89 = *(ptr_u *)&local_198[80];
    v90 = *(uint32_u *)&local_198[64];
    if (v90 != 0) {
        v91 = ((uint64_t)v90 << 4) + ((uint64_t)v90 << 6);
        v92 = 0;
        do {
            v93 = ((char *)(v89)) + v92;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v93)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v93)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v93)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v93)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v93)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v93)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v93)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v93)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v93)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v93)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v93)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v93)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v93)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v93)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v93)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v92 = v92 + 80;
        } while (v91 != v92);
        v89 = *(ptr_u *)&local_198[80];
    }
    *(uint32_u *)&local_198[68] = 0;
    if ((void *)local_138 != v89 && v89 != NULL) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    return v2;
}
