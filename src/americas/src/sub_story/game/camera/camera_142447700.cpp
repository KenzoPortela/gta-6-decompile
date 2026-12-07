#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142447700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/audio/audio_140326970.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c39b0.h"
#include "americas/src/sub_story/game/audio/audio_1411c2340.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_145049b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void class_1461d74b0::sub_142447700(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v8, v11, v13, v14, v15, v18, v21, v22, v26, v27, v31, v32, v33, v34, v37,
        v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v75,
        v76, v80, v81, v86;
    uint8_t v3, v24, v83;
    uint128_t v4, v10, v36, v79;
    void *v5, *v9, *v12, *v17, *v23, *v29, *v35, *v38, *v69, *v70, *v72, *v73, *v74, *v78, *v82;
    uint64_t v16, v19, v28, v46, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v77, v85;
    struct s_142447700_33 *v20;
    struct s_142447700_34 *v25;
    bool v30;
    struct s_142447700_32 *v84;
    uint32_t local_74;

    v1 = this->f0x48_32;
    v2 = a3 >> 7;
    v3 = (uint8_t)a3 & 0x7f;
    local_74 = v2;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = (void *)this->f0x50_64;
        v6 = v1 - 1;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v2;
        for (;;) {
            v8 = v7 & v6;
            v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != a3) goto continue_14244778d;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b9;
                    v16 = ((v14 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 272);
                    v17 = (void *)(v16 + 20);
                    v18 = *(uint32_u *)v17;
                    v19 = (uint64_t)v18 & 0x1ffff;
                    if (v19 != 0x1ffff) {
                        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                        if (v20 != NULL) {
                            v21 = v20->f0x30_32;
                            v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                            v23 = (void *)((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0);
                            if (v23 == a2) {
                                return;
                            }
                            if (v23 != NULL) {
                                sub_1424480c0(((struct s_1400016d0_33 *)(v23)), ((void *)(v16 + 28)));
                            }
                        }
                    }
                    sub_1411c2340(a2, ((void *)(v16 + 28)), ((void *)(v16 + 24)));
                    v24 = a2->f0x30_8;
                    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                    v26 = (uint32_t)(((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v17 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                    return;
                continue_14244778d:
                    v27 = (v13 - 1) & v13;
                    v13 = v27;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v28 = v1;
    for (;;) {
        v29 = (void *)this->f0x50_64;
        v30 = (uint32_t)v28 == 0;
        if (v30) {
            v31 = 0;
        } else {
            v32 = v28 - 1;
            v33 = v2;
            for (;;) {
                v34 = v33 & v32;
                v35 = ((char *)(v29)) + (uint64_t)v34 * 272;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v4));
                if (v37 != 0) {
                    v38 = ((char *)(v35)) + 16;
                    v39 = (uint16_t)v37;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(((char *)(v38)) + (v40 << 4)) != a3) goto continue_14244781e;
                        v41 = (uint32_t)v28 << 4;
                        v42 = v40 | (v34 << 4);
                        if (v42 == v41) {
                            v43 = v41;
                        } else {
                            v44 = v42;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) {
                                    v43 = v44;
                                    goto L_b40;
                                }
                                v45 = v44 + 1;
                                v44 = v45;
                            } while (v41 != v44);
                            v43 = v41;
                        }
                    L_b40:
                        v46 = v43 >> 4;
                        v47 = v43 & 0xf;
                        goto break_b41;
                    continue_14244781e:
                        v48 = (v39 - 1) & v39;
                        v39 = v48;
                    } while (v39 != 0);
                }
                v49 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                if (v49 != 0) break;
                v33 = v34 + 1;
            }
            v50 = this->f0x4c_32;
            if (v50 != (uint32_t)v28 * 1392 / 100) {
                v51 = ctz32(v49);
                v52 = (v34 << 4) | v51;
                *(uint8_t *)(((char *)(v35)) + v51) = v3;
                this->f0x4c_32 = this->f0x4c_32 + 1;
                v29 = (void *)this->f0x50_64;
                v53 = this->f0x48_32 << 4;
                if (v52 == v53) {
                    v54 = v52;
                } else {
                    v54 = v52;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
                        v55 = v54 + 1;
                        if (v53 == v55) {
                            v54 = v53;
                            break;
                        }
                        v54 = v55;
                    }
                }
                v56 = v54 & 0xf;
                v46 = v54 >> 4;
                v57 = (v56 << 4) + (v46 * 272 + (uint64_t)v29);
                *(uint32_u *)(v57 + 16) = a3;
                *(uint64_u *)(v57 + 20) = 0x1ffff0001ffff;
                *(uint8_t *)(v57 + 28) = 0;
                v47 = v56;
                break;
            }
            v31 = v50;
        }
        v58 = v31 << 1;
        v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
        v60 = (v59 >> 1) | v59;
        v61 = (v60 >> 2) | v60;
        v62 = (v61 >> 4) | v61;
        v63 = (v62 >> 8) | v62;
        v64 = ((v63 >> 16) | v63) + 1;
        v65 = (v64 >> 4) * 272;
        v66 = sub_144d9c140(16, v65);
        this->f0x50_64 = v66;
        this->f0x48_32 = (uint32_t)(v64 >> 4);
        v67 = 0;
        do {
            *(uint64_u *)(v66 + v67) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v66 + v67))) + 8) = 0x8080808080808080;
            v67 = v67 + 272;
        } while (v65 != v67);
        if (!v30) {
            v68 = (uint64_t)(uint32_t)v28 * 272 + (uint64_t)v29;
            v69 = v29;
            do {
                v70 = ((char *)(v69)) + 16;
                v71 = 0;
                do {
                    v72 = ((char *)(v69)) + v71;
                    if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b29;
                    v73 = (void *)this->f0x50_64;
                    v74 = ((char *)(v70)) + (v71 << 4);
                    v75 = *(uint32_u *)v74;
                    v76 = this->f0x48_32 - 1;
                    v77 = (v75 >> 7) & v76;
                    for (;;) {
                        v78 = ((char *)(v73)) + v77 * 272;
                        v79 = *(uint128_t *)v78;
                        v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                        if (v80 != 0) break;
                        v77 = ((uint32_t)v77 + 1) & v76;
                    }
                    v81 = ctz32(v80);
                    *(uint8_t *)(((char *)(v78)) + v81) = (uint8_t)v75 & 0x7f;
                    v82 = ((char *)(v78)) + (v81 << 4);
                    *(uint32_u *)(((char *)(v82)) + 16) = *(uint32_u *)v74;
                    *(uint32_u *)(((char *)(v82)) + 20) = *(uint32_u *)(((char *)(v74)) + 4);
                    *(uint32_u *)(((char *)(v82)) + 24) = *(uint32_u *)(((char *)(v74)) + 8);
                    *(uint8_t *)(((char *)(v82)) + 28) = *(uint8_t *)(((char *)(v74)) + 12);
                    *(uint8_t *)v72 = 128;
                continue_b29:
                    v71 = v71 + 1;
                } while (v71 != 16);
                v69 = ((char *)(v69)) + 272;
            } while ((uint64_t)v69 != v68);
        }
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        v28 = this->f0x48_32;
    }
break_b41:
    v83 = a2->f0x30_8;
    v84 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v83 << 3))));
    v85 = (v47 << 4) + (v46 * 272 + (uint64_t)v29);
    v86 = (uint32_t)(((uint64_t)a2 - v84->f0x0_64) / v84->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v85 + 20) = (((uint32_t)v83 & 0x1f) << 17) | v86 | ((*(uint32_u *)(v84->f0x28_64 + ((uint64_t)v86 << 2)) << 5) & 0xffc00000);
    ((void (*)(FD_ANYARGS))sub_1411c2340)(a2, v85 + 28, v85 + 24, __noarg); return;
}

int32_t sub_142447c30(uint32_t a1, uint32_t a2, struct s_140326b40_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_142447c30_32 *v1, *v2;
    struct s_144dd33e0_1 *v3;
    struct s_144dd3390_0 *v4;
    uint64_t v5, v6;
    uint32_t v7;
    struct s_140326b40_0 *v8;
    uint32_t local_550;
    uint32_t local_54c;
    uint8_t local_548[16];
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[1240];

    if (a1 + 2 < 3) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    *(v256_u *)local_518 = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[32] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[64] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[96] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[128] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[160] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[192] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[224] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[256] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[288] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[320] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[352] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[384] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[416] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[448] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[480] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[512] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[544] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[576] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[608] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[640] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[672] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[704] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[736] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[768] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[800] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[832] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[864] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[896] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[928] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[960] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[992] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(uint32_u *)&local_518[1216] = 0;
    *(v256_u *)&local_518[1184] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_518[1220] = 0xffffffffffffffff;
    *(uint64_u *)&local_518[1228] = 0x4cbebc20ffffffff;
    *(uint16_u *)&local_518[1236] = 255;
    *(uint32_u *)&local_518[1208] = 0xffffffff;
    *(v256_u *)&local_518[1024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1152] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&local_518[1238] = a4;
    *(uint8_t *)&local_518[1239] = 6;
    *(uint128_t *)local_548 = 0;
    if ((uint8_t)sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a2, ((struct s_140194450_2 *)(local_548))) == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140003340_34 *)(*(ptr_u *)local_548));
        v3 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_548[8]));
        if ((uint32_t)sub_144dd3460(v2, v3) != 16) {
            v1 = NULL;
        } else {
            v1 = (uint8_t)sub_144dd33e0(v2, v3, 16, 0) != 0 ? v2 : NULL;
            local_538 = 0;
            v4 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v1->f0x10_32)), &local_54c);
            if ((uint8_t)sub_144dd3360(v4, local_54c, ((struct s_140194450_2 *)(&local_538))) != 0) {
                local_528 = local_538;
                v5 = sub_145049b30(((struct s_140013a90_1 *)(&local_528)), a4, 206);
                *(uint8_t *)&local_518[1236] = (uint8_t)sub_14504a830((uint32_t)v5);
            }
        }
    }
    v6 = sub_1451e59f0(a3, a1, ((struct s_1403265a0_2 *)(local_518)));
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    if (v1 != NULL) {
        sub_144dd3330(((void *)(v1->f0x10_32)), &local_550);
        v8 = (struct s_140326b40_0 *)sub_144dd2dc0(local_550, a3, a4);
        if (v8 != NULL) {
            if ((uint8_t)sub_1451e59f0(v8, a1, ((struct s_1403265a0_2 *)(local_518))) != 0) {
                return v7;
            }
        }
    }
    return 0;
}

void *sub_142447f50(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v9, v10, v13, v14, v15;
    void *v6, *v8, *v12, *v16, *v17;
    int32_t v7, v11;

    v1 = __undef64();
    v2 = a1 << 2;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(4, v2)));
    }
    v3 = *(uint64_u *)&g_149e4ff20;
    v4 = (v3 + 3) & 0xfffffffffffffffc;
    v5 = v4 - v3;
    if (v4 + v2 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v6 = (void *)(v4 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v7 = *(uint32_u *)&g_149e4ff10;
    v8 = *(ptr_u *)&g_149e4ff08;
    v9 = v5 + v2;
    if ((uint32_t)v7 != *(uint32_u *)&g_149e4ff14) {
        v10 = (uint32_t)v7;
    } else {
        v11 = v7 + 16;
        if (v7 == -16) {
            v12 = NULL;
            v13 = 0;
        } else {
            v12 = (void *)sub_144d9c140(8, ((int64_t)v11 << 3) + ((int64_t)v11 << 4));
            v13 = v11;
        }
        v14 = ((int64_t)v7 << 3) + ((int64_t)v7 << 4);
        memcpy(v12, v8, v14);
        v15 = (v13 << 3) + (v13 << 4);
        do {
            v16 = ((char *)(v12)) + v14;
            if (v16 != NULL) {
                *(uint128_u *)v16 = 0;
                *(uint8_t *)(((char *)(v16)) + 16) = 0;
            }
            v14 = v14 + 24;
        } while (v15 != v14);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        *(uint32_u *)&g_149e4ff14 = v11;
        *(ptr_u *)&g_149e4ff08 = v12;
        v10 = *(uint32_u *)&g_149e4ff10;
        v8 = v12;
    }
    *(uint32_u *)&g_149e4ff10 = v10 + 1;
    v17 = ((char *)(v8)) + (uint64_t)(uint32_t)v10 * 24;
    *(ptr_u *)v17 = v6;
    *(uint64_u *)(((char *)(v17)) + 8) = v9;
    *(uint8_t *)(((char *)(v17)) + 16) = 1;
    *(uint32_u *)(((char *)(v17)) + 17) = v1;
    *(uint32_u *)(((char *)(v17)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v9;
    return v6;
}

void sub_1424480c0(struct s_1424480c0_0 *a1, void *a2)
{
    struct s_141307e40_0 *v1;

    if (*(uint8_t *)a2 != 1) {
        return;
    }
    if (sub_1453df200(a1->f0x30_8) != 0) {
        v1 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v1 != NULL) {
            sub_141307e40(v1, a1);
        }
    }
    *(uint8_t *)a2 = 0;
    return;
}
