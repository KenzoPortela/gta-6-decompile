#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14377a4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f53e0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_14558dd90.h"
#include "americas/src/sub_story/game/physics/physics_1455bd870.h"
#include "americas/src/sub_story/game/physics/physics_1455bd8c0.h"
#include "americas/src/sub_story/game/physics/physics_1455bd9a0.h"
#include "americas/src/sub_story/game/physics/physics_1455bda80.h"
#include "americas/src/sub_story/game/physics/physics_1455bdb60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14377a4c0(struct s_14558dd90_0 *a1, struct s_14377a4c0_1 *a2, struct s_14558dd90_3 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v24, v28, v43;
    uint64_t v2, v3, v4, v6, v14, v34, v53, v54, v55, v63, v72, v81, v90, v91, v93, v99, v105, v110;
    uint32_t v5, v7, v8, v10, v11, v13, v16, v17, v19, v21, v23, v25, v26, v29, v31, v32, v33, v35, v37,
        v39, v41, v44, v46, v47, v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v67, v68,
        v69, v76, v77, v78, v85, v86, v87, v92, v95, v96, v98, v101, v102, v104, v107, v108, v111, v112,
        v113;
    uint8_t v9, v40;
    struct s_14377a4c0_32 *v12;
    struct s_14377a4c0_33 *v15;
    struct s_14377a4c0_34 *v18;
    bool v20;
    void *v22, *v27, *v30, *v38, *v42, *v45, *v64, *v65, *v66, *v70, *v71, *v73, *v74, *v75, *v79, *v80,
        *v82, *v83, *v84, *v88, *v89, *v94, *v97, *v100, *v103, *v106, *v109;
    struct s_14377a4c0_35 *v36;
    uint8_t local_13c8[152];
    uint8_t local_1330[336];
    uint8_t local_11e0[336];
    uint8_t local_1090[40];
    uint8_t local_1068[8];
    uint8_t local_1060[2048];
    uint8_t local_860[8];
    uint8_t local_858[2048];

    __chkstk();
    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a7;
    *(uint64_u *)local_1068 = 256;
    *(uint64_u *)local_860 = 256;
    *(uint128_u *)&local_13c8[40] = v1;
    sub_14558dd90(a1, local_1068, local_860, a3, a4, __unset(stack_30), __unset(stack_38), v2);
    v3 = *(uint32_u *)&local_1068[4];
    sub_14328a410(local_1060, local_13c8 + (v3 << 3) + 872, v3);
    v4 = *(uint32_u *)&local_860[4];
    sub_14377c720(local_858, local_13c8 + (v4 << 3) + 2928, v4);
    v5 = *(uint32_u *)&local_860[4];
    if (v5 == 0) {
        return;
    }
    *(ptr_u *)&local_13c8[72] = a2;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = v5;
    do {
        v12 = ((struct s_14377a4c0_32 *)(*(ptr_u *)(local_13c8 + (v6 << 3) + 2928)));
        v13 = v12->f0x14_32;
        if (__builtin_expect(!!(v7 != v13), 1)) {
            if ((v9 & (v8 < *(uint32_u *)&local_1068[4])) != 0) goto L_b5;
        }
        v8 = v10;
    L_b5:
        v14 = v8;
        v15 = ((struct s_140003340_34 *)(*(ptr_u *)(local_13c8 + (v14 << 3) + 872)));
        if (v15 == NULL) {
            v7 = v13;
            v9 = 0;
        } else {
            v16 = v15->f0x10_32;
            *(uint64_u *)&local_13c8[112] = v6;
            *(uint32_u *)&local_13c8[96] = v13;
            *(uint32_u *)&local_13c8[100] = v8;
            *(ptr_u *)&local_13c8[88] = v12;
            v17 = v13;
            v18 = NULL;
            v9 = 0;
            do {
                if (v16 == v17) {
                    if (v18 == NULL) {
                        v19 = a2->f0x0_32;
                        *(ptr_u *)&local_13c8[104] = v15;
                        *(uint32_u *)&local_13c8[84] = v14;
                        v20 = v19 == 0;
                        if (!v20) {
                            v21 = v12->f0x10_32;
                            v22 = (void *)a2->f0x8_64;
                            v23 = v19 - 1;
                            v24 = (uint8_t)v21 & 0x7f;
                            v25 = v21 >> 7;
                            for (;;) {
                                v26 = v25 & v23;
                                v27 = ((char *)(v22)) + (uint64_t)v26 * 0x2e10;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = ((char *)(v27)) + 16;
                                    v31 = (uint16_t)v29;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 736) != v21) goto continue_14377a66a;
                                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                        v33 = (v26 << 4) | v32;
                                        v34 = v33 != -1 ? (uint64_t)(v32 & 0xf) * 736 + ((uint64_t)v22 + (uint64_t)(v33 >> 4) * 0x2e10) + 16 : 0;
                                        if (v33 == -1) goto break_14377a6c4;
                                        v18 = (struct s_14377a4c0_34 *)(v34 + 8);
                                        goto L_b41;
                                    continue_14377a66a:
                                        v35 = (v31 - 1) & v31;
                                        v31 = v35;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                                v25 = v26 + 1;
                            }
                        }
                    break_14377a6c4:
                        memset(&local_13c8[140], 0, 724);
                        v36 = ((struct s_140001140_32 *)(*(ptr_u *)&local_13c8[72]));
                        *(ptr_u *)&local_13c8[144] = local_1330;
                        *(uint32_u *)&local_13c8[136] = 40;
                        *(ptr_u *)&local_1330[328] = local_11e0;
                        *(uint32_u *)&local_1330[320] = 40;
                        *(ptr_u *)&local_11e0[328] = local_1090;
                        *(uint32_u *)&local_11e0[320] = 40;
                        if (v20) {
                            __trap("bp");
                        }
                        v37 = v12->f0x10_32;
                        v38 = (void *)v36->f0x8_64;
                        v39 = v19 - 1;
                        v40 = (uint8_t)v37 & 0x7f;
                        v41 = (v37 >> 7) & v39;
                        for (;;) {
                            v42 = ((char *)(v38)) + (uint64_t)v41 * 0x2e10;
                            v43 = *(uint128_t *)v42;
                            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v44 != 0), 0)) {
                                v45 = ((char *)(v42)) + 16;
                                v46 = (uint16_t)v44;
                                do {
                                    v47 = ctz32(v46);
                                    if (*(uint32_u *)(((char *)(v45)) + (uint64_t)v47 * 736) != v37) goto continue_14377a791;
                                    v49 = v47 | (v41 << 4);
                                    v48 = v19 << 4;
                                    if (v49 != v48) {
                                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                        v50 = v49;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v50 >> 4) * 0x2e10 + (v50 & 0xf)))) {
                                                v51 = v50;
                                                goto L_b36;
                                            }
                                            v52 = v50 + 1;
                                            v50 = v52;
                                        } while (v48 != v50);
                                        v51 = v48;
                                    } else {
                                        v51 = v48;
                                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                    }
                                L_b36:
                                    v53 = *(uint64_u *)&local_11e0[328];
                                    v54 = v51 >> 4;
                                    v55 = v51 & 0xf;
                                    goto break_b37;
                                continue_14377a791:
                                    v56 = (v46 - 1) & v46;
                                    v46 = v56;
                                } while (v46 != 0);
                            }
                            v57 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                            if (v57 == 0) goto continue_14377a7a6;
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                            if (*(uint32_u *)(((char *)((void *)a2)) + 4) == v19 * 1392 / 100) {
                                __trap("bp");
                            }
                            v58 = ctz32(v57);
                            *(uint8_t *)(((char *)(v42)) + v58) = v40;
                            *(uint32_u *)(((char *)((void *)a2)) + 4) = *(uint32_u *)(((char *)((void *)a2)) + 4) + 1;
                            v59 = (v41 << 4) | v58;
                            v38 = (void *)a2->f0x8_64;
                            v60 = a2->f0x0_32 << 4;
                            if (v59 == v60) {
                                v61 = v59;
                            } else {
                                v61 = v59;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v61 >> 4) * 0x2e10 + (v61 & 0xf)))) break;
                                    v62 = v61 + 1;
                                    if (v60 == v62) {
                                        v61 = v60;
                                        break;
                                    }
                                    v61 = v62;
                                }
                            }
                            v55 = v61 & 0xf;
                            v54 = v61 >> 4;
                            v63 = v55 * 736 + (v54 * 0x2e10 + (uint64_t)v38);
                            v64 = (void *)(v63 + 24);
                            v65 = (void *)(v63 + 40);
                            *(uint32_u *)(v63 + 16) = v12->f0x10_32;
                            v66 = (void *)(v63 + 32);
                            *(ptr_u *)v66 = v65;
                            *(uint64_u *)v64 = 40;
                            v67 = *(uint32_u *)&local_13c8[140];
                            v68 = *(uint32_u *)&local_13c8[136];
                            if (((v68 > 40) | (v67 == 0)) != 1) {
                                if (v67 < 41) {
                                    v69 = v67;
                                    v70 = v65;
                                } else {
                                    v70 = (void *)sub_144d9c140(8, (uint64_t)v67 << 3);
                                    if (v70 == NULL) {
                                        v70 = v65;
                                    }
                                    *(ptr_u *)v66 = v70;
                                    *(uint32_u *)v64 = v67;
                                    v69 = *(uint32_u *)&local_13c8[140];
                                }
                                memcpy(v70, ((void *)(*(uint64_u *)&local_13c8[144])), (uint64_t)v69 << 3);
                                v71 = *(ptr_u *)v66;
                                a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                *(uint64_u *)&local_13c8[136] = 0;
                                *(uint64_u *)v64 = *(uint64_u *)&local_13c8[136];
                                if (((v71 == NULL) | (v65 == v71)) == 0) {
                                    sub_144d9c130(((uint64_t)(v71)));
                                    a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                }
                            } else {
                                *(uint32_u *)v64 = v68;
                                *(uint32_u *)(v63 + 28) = v67;
                                *(uint32_u *)&local_13c8[140] = 0;
                            }
                            *(ptr_u *)v66 = v65;
                            v72 = *(uint64_u *)&local_13c8[144];
                            if (__builtin_expect(!!((uint64_t)local_1330 != v72), 1)) {
                                *(uint64_u *)v66 = v72;
                                *(ptr_u *)&local_13c8[144] = local_1330;
                            }
                            v73 = (void *)(v63 + 376);
                            *(uint32_u *)&local_13c8[136] = 40;
                            v74 = (void *)(v63 + 368);
                            *(ptr_u *)v74 = v73;
                            v75 = (void *)(v63 + 360);
                            *(uint64_u *)v75 = 40;
                            v76 = *(uint32_u *)&local_1330[324];
                            v77 = *(uint32_u *)&local_1330[320];
                            if (__builtin_expect(!!(((v77 > 40) | (v76 == 0)) != 1), 1)) {
                                if (v76 < 41) {
                                    v78 = v76;
                                    v79 = v73;
                                } else {
                                    v79 = (void *)sub_144d9c140(8, (uint64_t)v76 << 3);
                                    if (v79 == NULL) {
                                        v79 = v73;
                                    }
                                    *(ptr_u *)v74 = v79;
                                    *(uint32_u *)v75 = v76;
                                    v78 = *(uint32_u *)&local_1330[324];
                                }
                                memcpy(v79, ((void *)(*(uint64_u *)&local_1330[328])), (uint64_t)v78 << 3);
                                v80 = *(ptr_u *)v74;
                                a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                *(uint64_u *)&local_1330[320] = 0;
                                *(uint64_u *)v75 = *(uint64_u *)&local_1330[320];
                                if (((v80 == NULL) | (v73 == v80)) == 0) {
                                    sub_144d9c130(((uint64_t)(v80)));
                                    a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                }
                            } else {
                                *(uint32_u *)v75 = v77;
                                *(uint32_u *)(v63 + 364) = v76;
                                *(uint32_u *)&local_1330[324] = 0;
                            }
                            *(ptr_u *)v74 = v73;
                            v81 = *(uint64_u *)&local_1330[328];
                            if (__builtin_expect(!!((uint64_t)local_11e0 != v81), 1)) {
                                *(uint64_u *)v74 = v81;
                                *(ptr_u *)&local_1330[328] = local_11e0;
                            }
                            v82 = (void *)(v63 + 712);
                            *(uint32_u *)&local_1330[320] = 40;
                            v83 = (void *)(v63 + 704);
                            *(ptr_u *)v83 = v82;
                            v84 = (void *)(v63 + 696);
                            *(uint64_u *)v84 = 40;
                            v85 = *(uint32_u *)&local_11e0[324];
                            v86 = *(uint32_u *)&local_11e0[320];
                            if (__builtin_expect(!!(((v86 > 40) | (v85 == 0)) != 1), 1)) {
                                if (v85 < 41) {
                                    v87 = v85;
                                    v88 = v82;
                                } else {
                                    v88 = (void *)sub_144d9c140(1, v85);
                                    if (v88 == NULL) {
                                        v88 = v82;
                                    }
                                    *(ptr_u *)v83 = v88;
                                    *(uint32_u *)v84 = v85;
                                    v87 = *(uint32_u *)&local_11e0[324];
                                }
                                memcpy(v88, ((void *)(*(uint64_u *)&local_11e0[328])), v87);
                                v89 = *(ptr_u *)v83;
                                a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                *(uint64_u *)&local_11e0[320] = 0;
                                *(uint64_u *)v84 = *(uint64_u *)&local_11e0[320];
                                if (((v89 == NULL) | (v82 == v89)) == 0) {
                                    sub_144d9c130(((uint64_t)(v89)));
                                    a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                }
                            } else {
                                *(uint32_u *)v84 = v86;
                                *(uint32_u *)(v63 + 700) = v85;
                            }
                            v53 = *(uint64_u *)&local_11e0[328];
                            *(ptr_u *)v83 = v82;
                            if ((uint64_t)local_1090 != v53) {
                                *(uint64_u *)v83 = v53;
                                *(ptr_u *)&local_11e0[328] = local_1090;
                                v53 = (uint64_t)local_1090;
                            }
                            v12 = ((struct s_14377a4c0_32 *)(*(ptr_u *)&local_13c8[88]));
                            *(uint32_u *)&local_11e0[320] = 40;
                            break;
                        continue_14377a7a6:
                            v41 = (v41 + 1) & v39;
                        }
                    break_b37:
                        *(uint32_u *)&local_11e0[324] = 0;
                        if ((uint64_t)local_1090 != v53 && v53 != 0) {
                            sub_144d9c130(v53);
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                        }
                        *(uint32_u *)&local_11e0[320] = 40;
                        *(uint64_u *)&local_11e0[328] = 0;
                        *(uint32_u *)&local_1330[324] = 0;
                        v90 = *(uint64_u *)&local_1330[328];
                        if (__builtin_expect(!!((uint64_t)local_11e0 != v90 && v90 != 0), 1)) {
                            sub_144d9c130(v90);
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                        }
                        *(uint32_u *)&local_1330[320] = 40;
                        *(uint64_u *)&local_1330[328] = 0;
                        *(uint32_u *)&local_13c8[140] = 0;
                        v91 = *(uint64_u *)&local_13c8[144];
                        if (__builtin_expect(!!((uint64_t)local_1330 != v91 && v91 != 0), 1)) {
                            sub_144d9c130(v91);
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                        }
                        v18 = ((struct s_14377a4c0_34 *)(((char *)(v38)) + v54 * 0x2e10 + v55 * 736 + 24));
                    L_b41:
                        v15 = ((struct s_140003340_34 *)(*(ptr_u *)&local_13c8[104]));
                        v14 = *(uint32_u *)&local_13c8[84];
                    }
                    v92 = v18->f0x154_32;
                    if (v92 != v18->f0x150_32) {
                        v93 = v92;
                        v94 = (void *)v18->f0x158_64;
                    } else {
                        v95 = (v92 < 2 ? 1 : v92 >> 1) + v92;
                        if (v95 < 41) {
                            v96 = v92;
                            v94 = ((char *)((void *)v18)) + 352;
                        } else {
                            v94 = (void *)sub_144d9c140(8, (uint64_t)v95 << 3);
                            v96 = v18->f0x154_32;
                        }
                        if (v96 != 0) {
                            memcpy(v94, ((void *)(v18->f0x158_64)), (uint64_t)v96 << 3);
                        }
                        v97 = (void *)v18->f0x158_64;
                        if (((v97 == NULL) | ((uint64_t)v18 + 352 == (uint64_t)v97)) == 0) {
                            sub_144d9c130(((uint64_t)(v97)));
                        }
                        v18->f0x158_64 = (uint64_t)v94;
                        v18->f0x150_32 = v95;
                        v93 = v18->f0x154_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                    }
                    v18->f0x154_32 = v93 + 1;
                    *(ptr_u *)(((char *)(v94)) + ((uint64_t)(uint32_t)v93 << 3)) = v12;
                    v98 = v18->f0x4_32;
                    if (v98 != v18->f0x0_32) {
                        v99 = v98;
                        v100 = (void *)v18->f0x8_64;
                    } else {
                        v101 = (v98 < 2 ? 1 : v98 >> 1) + v98;
                        if (v101 < 41) {
                            v102 = v98;
                            v100 = ((char *)((void *)v18)) + 16;
                        } else {
                            v100 = (void *)sub_144d9c140(8, (uint64_t)v101 << 3);
                            v102 = v18->f0x4_32;
                        }
                        if (v102 != 0) {
                            memcpy(v100, ((void *)(v18->f0x8_64)), (uint64_t)v102 << 3);
                        }
                        v103 = (void *)v18->f0x8_64;
                        if (((v103 == NULL) | ((uint64_t)v18 + 16 == (uint64_t)v103)) == 0) {
                            sub_144d9c130(((uint64_t)(v103)));
                        }
                        v18->f0x8_64 = (uint64_t)v100;
                        v18->f0x0_32 = v101;
                        v99 = v18->f0x4_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                    }
                    v18->f0x4_32 = v99 + 1;
                    *(ptr_u *)(((char *)(v100)) + ((uint64_t)(uint32_t)v99 << 3)) = v15;
                    v104 = v18->f0x2a4_32;
                    if (v104 != v18->f0x2a0_32) {
                        v105 = v104;
                        v106 = (void *)v18->f0x2a8_64;
                    } else {
                        v107 = (v104 < 2 ? 1 : v104 >> 1) + v104;
                        if (v107 < 41) {
                            v108 = v104;
                            v106 = ((char *)((void *)v18)) + 688;
                        } else {
                            v106 = (void *)sub_144d9c140(1, v107);
                            v108 = v18->f0x2a4_32;
                        }
                        if (v108 != 0) {
                            memcpy(v106, ((void *)(v18->f0x2a8_64)), v108);
                        }
                        v109 = (void *)v18->f0x2a8_64;
                        if (__builtin_expect(!!(((v109 == NULL) | ((uint64_t)v18 + 688 == (uint64_t)v109)) == 0), 1)) {
                            sub_144d9c130(((uint64_t)(v109)));
                        }
                        v18->f0x2a8_64 = (uint64_t)v106;
                        v18->f0x2a0_32 = v107;
                        v105 = v18->f0x2a4_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                    }
                    v110 = (uint32_t)v105;
                    v18->f0x2a4_32 = v105 + 1;
                    *(uint8_t *)(((char *)(v106)) + v110) = v12->f0x22_8;
                    v9 = 1;
                }
                v111 = (uint32_t)v14 + 1;
                if (v111 >= *(uint32_u *)&local_1068[4]) break;
                v15 = ((struct s_140003340_34 *)(*(ptr_u *)(local_13c8 + ((uint64_t)v111 << 3) + 872)));
                if (v15 == NULL) break;
                v112 = v15->f0x10_32;
                v113 = v12->f0x14_32;
                v16 = v112;
                v17 = v113;
                v14 = v111;
            } while (v16 <= v17);
            v6 = *(uint64_u *)&local_13c8[112];
            v8 = *(uint32_u *)&local_13c8[100];
            v11 = *(uint32_u *)&local_860[4];
            v14 = v111;
            v7 = *(uint32_u *)&local_13c8[96];
        }
        v6 = v6 + 1;
        v10 = v8;
        v8 = v14;
    } while (v6 < v11);
    return;
}

void sub_14377b540(struct s_14377b540_0 *a1, struct s_14377b540_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint64_t a14)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v11, *v21, *v26, *v29, *v35, *v44, *v49, *v52;
    uint32_t v10, v15, v16, v20, v22, v24, v25, v28, v30, v31, v32, v36, v38, v43, v55;
    struct s_14377b540_32 *v12;
    struct s_14377b540_33 *v13;
    int16_t v14, v17, v18, v19;
    uint128_t v23, v27;
    bool v33;
    uint64_t v34, v37, v39, v41, v47;
    struct s_14377b540_34 *v40;
    struct s_14377b540_35 *v42;
    int8_t v45, v46, v50;
    uint8_t v48, v53, v54;
    int32_t v51;
    uint16_t local_76;
    uint16_t local_74;
    uint16_t local_72;

    v1 = (void *)a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = (void *)a12;
    v6 = (void *)a11;
    v7 = (void *)a10;
    v8 = (void *)a6;
    v9 = (void *)a14;
    v10 = a13;
    if (v10 == 0) {
        return;
    }
    v11 = ((char *)(v9)) + ((uint64_t)v10 << 3);
    do {
        v12 = ((struct s_14377b540_32 *)(*(ptr_u *)v9));
        v13 = (struct s_14377b540_33 *)v12->f0x10_64;
        v14 = (uint16_t)sub_1455bd8c0(v12);
        if (v14 == 0xffff) goto L_b37;
        v15 = v13->f0x18_32;
        v16 = v13->f0x10_32;
        local_72 = 0xffff;
        local_74 = 0xffff;
        if (v15 == 0) {
            v17 = 0xffff;
        } else {
            v17 = (uint16_t)sub_1455bd9a0(v12);
            local_74 = v17;
        }
        if (v13->f0x20_32 == 0) {
            v18 = 0xffff;
        } else {
            v18 = (uint16_t)sub_1455bdb60(v12);
            local_72 = v18;
        }
        if (v13->f0x1c_32 == 0) {
            local_76 = 0xffff;
            v19 = 0xffff;
        } else {
            v19 = (uint16_t)sub_1455bda80(v12);
            local_76 = v19;
        }
        v20 = a2->f0x0_32;
        if (v20 == 0) goto L_b37;
        v21 = (void *)a2->f0x8_64;
        v22 = v20 - 1;
        v23 = (uint8_t)v16 & 0x7f;
        v24 = v16 >> 7;
        for (;;) {
            v25 = v24 & v22;
            v26 = ((char *)(v21)) + (uint64_t)v25 * 0x2e10;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = ((char *)(v26)) + 16;
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 736) != v16) goto continue_14377b65d;
                    v32 = (v25 << 4) | v31;
                    v33 = v32 == -1;
                    v34 = v33 ? 0 : (uint64_t)(v31 & 0xf) * 736 + ((uint64_t)v21 + (uint64_t)(v32 >> 4) * 0x2e10) + 16;
                    if (v33) goto L_b37;
                    v35 = (void *)(v34 + 12);
                    v36 = *(uint32_u *)v35;
                    if (v36 == 0) goto L_b37;
                    v37 = 0;
                    v38 = v36;
                    for (;;) {
                        v39 = v37 << 3;
                        v40 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(v34 + 352) + v39)));
                        if (v40 == NULL) goto continue_b36;
                        v41 = *(uint64_u *)(v34 + 688) + v37;
                        if ((*(uint8_t *)v41 & 8) == 0) goto continue_b36;
                        v42 = ((struct s_14377b540_35 *)(*(ptr_u *)(*(uint64_u *)(v34 + 16) + v39)));
                        v43 = v42->f0x1c_32;
                        if (v43 == 0) goto continue_b36;
                        v45 = v42->f0x14_32;
                        v44 = (void *)v42->f0x20_64;
                        v46 = v40->f0x18_32;
                        v47 = 0;
                        do {
                            v48 = *(uint8_t *)(((char *)(v44)) + v47);
                            v49 = ((char *)(v8)) + v48;
                            v50 = *(uint8_t *)v49;
                            if (v45 <= v50 && (v45 != v50 || v46 < *(int8_t *)(((char *)(v7)) + v48))) goto continue_14377b819;
                            v51 = a1->f0xf00_32;
                            a1->f0xf00_32 = v51 <= v48 ? (uint32_t)v48 : (uint32_t)v51;
                            v52 = ((char *)((void *)a1)) + ((uint64_t)v48 << 1);
                            *(uint16_u *)(((char *)(v52)) + 1536) = v14;
                            *(uint8_t *)v49 = v45;
                            *(uint8_t *)(((char *)(v7)) + v48) = v46;
                            *(uint32_u *)(((char *)(v6)) + ((uint64_t)v48 << 2)) = v13->f0x24_32;
                            *(uint8_t *)(((char *)(v5)) + v48) = v46;
                            v53 = *(uint8_t *)v41;
                            if ((v53 & 1) == 0) {
                                v54 = v53;
                            } else {
                                *(uint16_u *)v52 = v17;
                                *(uint8_t *)(((char *)(a3)) + v48) = v45;
                                *(uint8_t *)(((char *)(v4)) + v48) = v46;
                                v54 = *(uint8_t *)v41;
                            }
                            if ((v54 & 2) != 0) {
                                *(uint16_u *)(((char *)(v52)) + 512) = v18;
                                *(uint8_t *)(((char *)(a4)) + v48) = v45;
                                *(uint8_t *)(((char *)(v3)) + v48) = v46;
                                v54 = *(uint8_t *)v41;
                            }
                            if ((v54 & 4) != 0) {
                                *(uint16_u *)(((char *)(v52)) + 1024) = v19;
                                *(uint8_t *)(((char *)(v1)) + v48) = v45;
                                *(uint8_t *)(((char *)(v2)) + v48) = v46;
                            }
                        continue_14377b819:
                            v47 = v47 + 1;
                        } while (v43 != v47);
                        v38 = *(uint32_u *)v35;
                    continue_b36:
                        v37 = v37 + 1;
                        if (v37 >= v38) goto L_b37;
                    }
                continue_14377b65d:
                    v55 = (v30 - 1) & v30;
                    v30 = v55;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    L_b37:
        v9 = ((char *)(v9)) + 8;
    } while (v9 != v11);
    return;
}

void sub_14377b870(void *a1, void *a2, struct s_14377b870_2 *a3, struct s_14377b870_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v4, v5, v10, v17, v18, v19, v27, v28, v30, v31, v33, v35, v36, v39, v41, v42, v43, v46,
        v48, v52, v53, v54, v66, v68, v71, v72;
    struct s_14377b870_32 *v2;
    struct s_14377b870_33 *v3;
    void *v6, *v7, *v13, *v14, *v20, *v23, *v24, *v32, *v37, *v40, *v55, *v58, *v61, *v62;
    uint64_t v8, v9, v15, v16, v21, v22, v29, v47, v49, v56, v64, v67, v69, v70, v73;
    struct s_14377b870_35 *v11;
    uint32_t v12, v63;
    struct s_14377b870_36 *v25;
    struct s_14377b870_37 *v26;
    uint128_t v34, v38;
    bool v44;
    struct s_14377b870_38 *v45;
    struct s_14377b870_39 *v50;
    struct s_14377b870_40 *v51;
    uint8_t v57, v65;
    int8_t v59;
    struct s_14377b870_41 *v60;
    uint8_t local_b5;
    uint8_t local_b4;
    uint8_t local_b3[7];
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[24];
    uint8_t local_8c[76];

    v1 = a8;
    *(ptr_u *)&local_a4[4] = a2;
    *(ptr_u *)&local_8c[4] = a1;
    *(uint32_u *)a1 = 0xff000000;
    if (a3 != NULL) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
        if (v2 != NULL) {
            v3 = (struct s_14377b870_33 *)a3->f0x10_64;
            v4 = *(uint32_u *)(*(uint64_u *)(v3->f0x18_64 + 8) + (uint64_t)v3->f0x6c_8 * 12);
            if (v4 != 0) {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v5 = v2->f0x14_32;
                    if (v5 == 0) goto L_b21;
                    v6 = (void *)v2->f0x18_64;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = (uint64_t)v5 << 2;
                    v9 = 0;
                    for (;;) {
                        v10 = *(uint32_u *)(((char *)(v6)) + v9);
                        v11 = ((struct s_14377b870_35 *)(((char *)(v7)) + v10));
                        if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                        v9 = v9 + 4;
                        if (v8 == v9) goto L_b21;
                    }
                } else {
                    v12 = v2->f0x14_32 - 1;
                    if (v12 < 0) goto L_b21;
                    v13 = (void *)v2->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = 0;
                    v16 = (uint32_t)v12;
                    for (;;) {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                        v11 = ((struct s_14377b870_35 *)(((char *)(v14)) + v18));
                        v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                        if (v19 == v4) break;
                        if (v19 > v4) {
                            v16 = v17 - 1;
                        } else {
                            v15 = v17 + 1;
                        }
                        if ((int32_t)v15 > (int32_t)v16) goto L_b21;
                    }
                }
                if (__builtin_expect(!!(v11 != NULL && v11->f0x19_8 == 1), 0)) {
                    *(uint32_u *)*(uint64_u *)&local_8c[4] = v11->f0x2c_32;
                }
            }
        }
    }
L_b21:
    *(uint8_t *)local_b3 = 0;
    local_b4 = 0;
    local_b5 = 0;
    *(uint32_u *)local_a4 = 0xffffffff;
    local_a8 = 0xffffffff;
    local_ac = 0xffffffff;
    if (v1 != 0) {
        v20 = (void *)a9;
        v22 = *(uint64_u *)&g_14ab83ec0;
        v21 = *(uint64_u *)&g_14a922f70;
        v23 = (void *)a5;
        *(ptr_u *)&local_8c[28] = a4;
        v24 = ((char *)(v20)) + ((uint64_t)v1 << 3);
        *(uint64_u *)&local_8c[60] = v21;
        *(uint64_u *)&local_8c[52] = v22;
        *(ptr_u *)&local_8c[20] = v24;
        do {
            v25 = ((struct s_1432e9dd0_0 *)(*(ptr_u *)v20));
            v26 = (struct s_14377b870_37 *)v25->f0x10_64;
            v27 = v26->f0x18_32;
            v28 = v26->f0x10_32;
            *(ptr_u *)&local_8c[68] = v26;
            *(uint32_u *)&local_b3[3] = v28;
            if (v27 == 0) {
                v29 = sub_1432e9dd0(v25);
            } else {
                v29 = sub_1432e9ec0(v25);
            }
            v30 = a4->f0x0_32;
            v31 = *(uint32_u *)&local_b3[3];
            *(uint16_u *)&local_b3[1] = v29;
            if (v30 == 0) goto L_b56;
            v32 = (void *)a4->f0x8_64;
            v33 = v30 - 1;
            v34 = (uint8_t)v31 & 0x7f;
            v35 = v31 >> 7;
            for (;;) {
                v36 = v35 & v33;
                v37 = ((char *)(v32)) + (uint64_t)v36 * 0x2e10;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = ((char *)(v37)) + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(((char *)(v40)) + (uint64_t)v42 * 736) != *(uint32_u *)&local_b3[3]) goto continue_14377ba7b;
                        v43 = (v36 << 4) | v42;
                        v44 = v43 == -1;
                        v45 = (struct s_14377b870_38 *)(v44 ? 0 : (uint64_t)(v42 & 0xf) * 736 + ((uint64_t)v32 + (uint64_t)(v43 >> 4) * 0x2e10) + 16);
                        if (v44) goto L_b56;
                        v46 = v45->f0xc_32;
                        if (v46 == 0) goto L_b56;
                        *(ptr_u *)&local_8c[44] = v20;
                        *(ptr_u *)&local_8c[12] = v25;
                        *(ptr_u *)&local_8c[36] = v45;
                        v47 = 0;
                        v48 = v46;
                        for (;;) {
                            v49 = v47 << 3;
                            v50 = ((struct s_140003730_35 *)(*(ptr_u *)(v45->f0x160_64 + v49)));
                            if (v50 == NULL) goto continue_b55;
                            if ((*(uint8_t *)(v45->f0x2b0_64 + v47) & 1) == 0) goto continue_b55;
                            v51 = ((struct s_14377b540_35 *)(*(ptr_u *)(v45->f0x10_64 + v49)));
                            v52 = v51->f0x1c_32;
                            if (v52 == 0) goto continue_b55;
                            v53 = v50->f0x18_32;
                            v54 = v51->f0x14_32;
                            v55 = (void *)v51->f0x20_64;
                            *(uint32_u *)&local_a4[20] = v53;
                            *(uint32_u *)&local_a4[16] = v54;
                            *(uint32_u *)&local_a4[12] = (int8_t)v53;
                            v56 = 0;
                            do {
                                v57 = *(uint8_t *)(((char *)(v55)) + v56);
                                v58 = ((char *)(v23)) + v57;
                                v59 = *(uint8_t *)v58;
                                if ((int8_t)v54 <= v59) {
                                    if ((uint8_t)v54 != (uint8_t)v59) goto continue_b53;
                                    if (*(int32_u *)&local_a4[12] < *(int8_t *)(a6 + v57)) goto continue_b53;
                                }
                                v60 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_a4[4]));
                                v61 = (void *)a6;
                                v62 = (void *)a7;
                                v63 = v60->f0xf00_32;
                                v60->f0xf00_32 = v63 <= v57 ? (uint32_t)v57 : (uint32_t)v63;
                                v64 = (uint64_t)v57 << 1;
                                *(uint16_u *)(((char *)((void *)v60)) + v64) = *(uint16_u *)&local_b3[1];
                                v65 = *(uint32_u *)&local_a4[20];
                                *(uint8_t *)v58 = *(uint32_u *)&local_a4[16];
                                *(uint8_t *)(((char *)(v61)) + v57) = v65;
                                v66 = *(uint32_u *)(((char *)(v62)) + ((uint64_t)v57 << 2));
                                sub_1432e9d90(local_8c, ((struct s_14000bb80_33 *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 16))), v66);
                                if (*(uint32_u *)local_8c != *(uint32_u *)(*(uint64_u *)&local_8c[68] + 24)) {
                                    v67 = sub_1432e9f00(((struct s_1432e9dd0_0 *)(*(uint64_u *)&local_8c[12])), v66);
                                    *(uint16_u *)(*(uint64_u *)&local_a4[4] + v64) = v67;
                                }
                                v68 = *(uint32_u *)&local_b3[3];
                                if (v68 == 0xa16130b6) {
                                    v69 = (uint64_t)&local_b5;
                                    v70 = (uint64_t)&local_ac;
                                } else if (v68 == 0x7ed76b9f) {
                                    v69 = (uint64_t)local_b3;
                                    v70 = (uint64_t)local_a4;
                                } else {
                                    if (v68 != 0x4c440679) goto continue_b53;
                                    v69 = (uint64_t)&local_b4;
                                    v70 = (uint64_t)&local_a8;
                                }
                                *(uint8_t *)v69 = 1;
                                v71 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_8c[60] + 24) + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_a4[4] + v64) << 2));
                                *(uint32_u *)v70 = *(uint32_u *)((v71 == 0 ? (uint64_t)v71 : *(uint64_u *)&local_8c[52] + v71) + 44);
                            continue_b53:
                                v56 = v56 + 1;
                            } while (v52 != v56);
                            v45 = ((struct s_14377b870_38 *)(*(ptr_u *)&local_8c[36]));
                            v48 = v45->f0xc_32;
                            v20 = *(ptr_u *)&local_8c[44];
                            v24 = *(ptr_u *)&local_8c[20];
                            a4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_8c[28]));
                        continue_b55:
                            v47 = v47 + 1;
                            if (v47 >= v48) goto L_b56;
                        }
                    continue_14377ba7b:
                        v72 = (v41 - 1) & v41;
                        v41 = v72;
                    } while (v41 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                v35 = v36 + 1;
            }
        L_b56:
            v20 = ((char *)(v20)) + 8;
        } while (v20 != v24);
        if ((*(uint8_t *)local_b3 & 1) != 0) {
            v73 = (uint64_t)local_a4;
            *(uint32_u *)*(uint64_u *)&local_8c[4] = *(uint32_u *)v73;
            return;
        }
        if ((local_b4 & 1) != 0) {
            v73 = (uint64_t)&local_a8;
            *(uint32_u *)*(uint64_u *)&local_8c[4] = *(uint32_u *)v73;
            return;
        }
    }
    if (local_b5 != 1) {
        return;
    }
    v73 = (uint64_t)&local_ac;
    *(uint32_u *)*(uint64_u *)&local_8c[4] = *(uint32_u *)v73;
    return;
}

void sub_14377bcf0(struct s_14377bcf0_0 *a1, struct s_14377bcf0_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v2, *v4, *v11, *v15, *v18, *v24, *v32, *v37;
    uint32_t v3, v8, v9, v10, v13, v14, v17, v19, v20, v21, v25, v27, v31, v40;
    struct s_14377bcf0_32 *v5;
    struct s_14377bcf0_33 *v6;
    uint64_t v7, v23, v26, v28, v35;
    uint128_t v12, v16;
    bool v22;
    struct s_14377bcf0_34 *v29;
    struct s_14377bcf0_35 *v30;
    int8_t v33, v34, v38;
    uint8_t v36;
    int32_t v39;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = a6;
    if (v3 == 0) {
        return;
    }
    v4 = ((char *)(v2)) + ((uint64_t)v3 << 3);
    do {
        v5 = ((struct s_1432ea2d0_0 *)(*(ptr_u *)v2));
        v6 = (struct s_14377bcf0_33 *)v5->f0x10_64;
        v7 = sub_1432ea2d0(v5);
        v8 = a2->f0x0_32;
        if (v8 == 0) goto L_b24;
        v9 = v8 - 1;
        v10 = v6->f0x10_32;
        v11 = (void *)a2->f0x8_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v9;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 0x2e10;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 736) != v10) goto continue_14377bdb4;
                    v21 = (v14 << 4) | v20;
                    v22 = v21 == -1;
                    v23 = v22 ? 0 : (uint64_t)(v20 & 0xf) * 736 + ((uint64_t)v11 + (uint64_t)(v21 >> 4) * 0x2e10) + 16;
                    if (v22) goto L_b24;
                    v24 = (void *)(v23 + 12);
                    v25 = *(uint32_u *)v24;
                    if (v25 == 0) goto L_b24;
                    v26 = 0;
                    v27 = v25;
                    for (;;) {
                        v28 = v26 << 3;
                        v29 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(v23 + 352) + v28)));
                        if (v29 == NULL) goto continue_b23;
                        if ((*(uint8_t *)(*(uint64_u *)(v23 + 688) + v26) & 4) == 0) goto continue_b23;
                        v30 = ((struct s_14377b540_35 *)(*(ptr_u *)(*(uint64_u *)(v23 + 16) + v28)));
                        v31 = v30->f0x1c_32;
                        if (v31 == 0) goto continue_b23;
                        v33 = v30->f0x14_32;
                        v32 = (void *)v30->f0x20_64;
                        v34 = v29->f0x18_32;
                        v35 = 0;
                        do {
                            v36 = *(uint8_t *)(((char *)(v32)) + v35);
                            v37 = ((char *)(a3)) + v36;
                            v38 = *(uint8_t *)v37;
                            if (__builtin_expect(!!(v33 > v38 || (v33 == v38 && v34 >= *(int8_t *)(((char *)(a4)) + v36))), 0)) {
                                v39 = a1->f0xf00_32;
                                a1->f0xf00_32 = v39 <= v36 ? (uint32_t)v36 : (uint32_t)v39;
                                *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v36 << 1) + 1024) = v7;
                                *(uint8_t *)v37 = v33;
                                *(uint8_t *)(((char *)(a4)) + v36) = v34;
                                *(uint32_u *)(((char *)(v1)) + ((uint64_t)v36 << 2)) = v6->f0x18_32;
                            }
                            v35 = v35 + 1;
                        } while (v31 != v35);
                        v27 = *(uint32_u *)v24;
                    continue_b23:
                        v26 = v26 + 1;
                        if (v26 >= v27) goto L_b24;
                    }
                continue_14377bdb4:
                    v40 = (v19 - 1) & v19;
                    v19 = v40;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    L_b24:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v4);
    return;
}

void sub_14377bf20(void *a1, struct s_14377bf20_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v6, v7, v9, v11, v13, v14, v17, v19, v20, v21, v24, v26, v30, v31, v32, v44, v46;
    void *v2, *v3, *v10, *v15, *v18, *v33, *v36, *v39, *v40;
    struct s_14377bf20_32 *v4;
    struct s_14377bf20_33 *v5;
    uint64_t v8, v25, v27, v34, v42, v45;
    uint128_t v12, v16;
    bool v22;
    struct s_14377bf20_34 *v23;
    struct s_14377bf20_35 *v28;
    struct s_14377bf20_36 *v29;
    uint8_t v35, v43;
    int8_t v37;
    struct s_14377bf20_37 *v38;
    int32_t v41;
    uint16_t local_92;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[68];

    v1 = a6;
    *(uint64_u *)&local_84[4] = a4;
    *(ptr_u *)&local_84[12] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a7;
    *(ptr_u *)&local_84[36] = a2;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    *(ptr_u *)&local_84[28] = v3;
    do {
        v4 = ((struct s_1432ea010_0 *)(*(ptr_u *)v2));
        v5 = (struct s_14377bf20_33 *)v4->f0x10_64;
        v6 = v5->f0x18_32;
        v7 = v5->f0x10_32;
        *(ptr_u *)&local_84[60] = v5;
        if (v6 == 0) {
            v8 = sub_1432ea010(v4);
        } else {
            v8 = sub_1432ea0e0(v4);
        }
        v9 = a2->f0x0_32;
        local_92 = v8;
        if (v9 == 0) goto L_b29;
        v10 = (void *)a2->f0x8_64;
        v11 = v9 - 1;
        v12 = (uint8_t)v7 & 0x7f;
        v13 = v7 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = ((char *)(v10)) + (uint64_t)v14 * 0x2e10;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 736) != v7) goto continue_14377bff1;
                    v21 = (v14 << 4) | v20;
                    v22 = v21 == -1;
                    v23 = (struct s_14377bf20_34 *)(v22 ? 0 : (uint64_t)(v20 & 0xf) * 736 + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 0x2e10) + 16);
                    if (v22) goto L_b29;
                    v24 = v23->f0xc_32;
                    if (v24 == 0) goto L_b29;
                    *(ptr_u *)&local_84[52] = v2;
                    *(ptr_u *)&local_84[20] = v4;
                    *(ptr_u *)&local_84[44] = v23;
                    v25 = 0;
                    v26 = v24;
                    for (;;) {
                        v27 = v25 << 3;
                        v28 = ((struct s_140003730_35 *)(*(ptr_u *)(v23->f0x160_64 + v27)));
                        if (v28 == NULL) goto continue_b28;
                        if ((*(uint8_t *)(v23->f0x2b0_64 + v25) & 2) == 0) goto continue_b28;
                        v29 = ((struct s_14377b540_35 *)(*(ptr_u *)(v23->f0x10_64 + v27)));
                        v30 = v29->f0x1c_32;
                        if (v30 == 0) goto continue_b28;
                        v31 = v28->f0x18_32;
                        v32 = v29->f0x14_32;
                        v33 = (void *)v29->f0x20_64;
                        local_88 = v31;
                        local_8c = v32;
                        local_90 = (int8_t)v31;
                        v34 = 0;
                        do {
                            v35 = *(uint8_t *)(((char *)(v33)) + v34);
                            v36 = ((char *)(a3)) + v35;
                            v37 = *(uint8_t *)v36;
                            if ((int8_t)v32 <= v37 && ((uint8_t)v32 != (uint8_t)v37 || (int32_t)local_90 < *(int8_t *)(*(uint64_u *)&local_84[4] + v35))) goto continue_b26;
                            v38 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_84[12]));
                            v39 = *(ptr_u *)&local_84[4];
                            v40 = (void *)a5;
                            v41 = v38->f0xf00_32;
                            v38->f0xf00_32 = v41 <= v35 ? (uint32_t)v35 : (uint32_t)v41;
                            v42 = (uint64_t)v35 << 1;
                            *(uint16_u *)(((char *)((void *)v38)) + v42 + 512) = local_92;
                            v43 = local_88;
                            *(uint8_t *)v36 = local_8c;
                            *(uint8_t *)(((char *)(v39)) + v35) = v43;
                            v44 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v35 << 2));
                            sub_1432e9d90(local_84, ((struct s_14000bb80_33 *)(*(uint64_u *)(*(uint64_u *)&local_84[20] + 16))), v44);
                            if (__builtin_expect(!!(*(uint32_u *)local_84 != *(uint32_u *)(*(uint64_u *)&local_84[60] + 24)), 0)) {
                                v45 = sub_1432ea1c0(((struct s_1432ea010_0 *)(*(uint64_u *)&local_84[20])), v44);
                                *(uint16_u *)(*(uint64_u *)&local_84[12] + v42 + 512) = v45;
                            }
                        continue_b26:
                            v34 = v34 + 1;
                        } while (v30 != v34);
                        v23 = ((struct s_14377b870_38 *)(*(ptr_u *)&local_84[44]));
                        v26 = v23->f0xc_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_84[36]));
                        v2 = *(ptr_u *)&local_84[52];
                        v3 = *(ptr_u *)&local_84[28];
                    continue_b28:
                        v25 = v25 + 1;
                        if (v25 >= v26) goto L_b29;
                    }
                continue_14377bff1:
                    v46 = (v19 - 1) & v19;
                    v19 = v46;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    L_b29:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

void sub_14377c1d0(struct s_14377c1d0_0 *a1, struct s_14377c1d0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    uint8_t v1, v36;
    void *v2, *v3, *v5, *v11, *v15, *v18, *v24, *v32, *v37, *v40;
    uint32_t v4, v6, v7, v10, v13, v14, v17, v19, v20, v21, v25, v27, v31, v41;
    uint64_t v8, v23, v26, v28, v35;
    struct s_14377c1d0_33 *v9;
    uint128_t v12, v16;
    bool v22;
    struct s_14377c1d0_34 *v29;
    struct s_14377c1d0_35 *v30;
    int8_t v33, v34, v38;
    int32_t v39;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (void *)a8;
    v4 = a7;
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)(v3)) + ((uint64_t)v4 << 3);
    do {
        v6 = a2->f0x0_32;
        if (v6 == 0) goto L_b24;
        v7 = v6 - 1;
        v8 = *(uint64_u *)v3 + 16;
        v9 = ((struct s_1400f5270_32 *)(*(ptr_u *)v8));
        v10 = v9->f0x14_32;
        v11 = (void *)a2->f0x8_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 0x2e10;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 736) != v10) goto continue_14377c288;
                    v21 = (v14 << 4) | v20;
                    v22 = v21 == -1;
                    v23 = v22 ? 0 : (uint64_t)(v20 & 0xf) * 736 + ((uint64_t)v11 + (uint64_t)(v21 >> 4) * 0x2e10) + 16;
                    if (v22) goto L_b24;
                    v24 = (void *)(v23 + 12);
                    v25 = *(uint32_u *)v24;
                    if (v25 == 0) goto L_b24;
                    v26 = 0;
                    v27 = v25;
                    for (;;) {
                        v28 = v26 << 3;
                        v29 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(v23 + 352) + v28)));
                        if (v29 == NULL || (*(uint8_t *)(*(uint64_u *)(v23 + 688) + v26) & 0x10) == 0) goto continue_b23;
                        v30 = ((struct s_14377b540_35 *)(*(ptr_u *)(*(uint64_u *)(v23 + 16) + v28)));
                        v31 = v30->f0x1c_32;
                        if (v31 == 0) goto continue_b23;
                        v34 = v29->f0x18_32;
                        v33 = v30->f0x14_32;
                        v32 = (void *)v30->f0x20_64;
                        v35 = 0;
                        do {
                            v36 = *(uint8_t *)(((char *)(v32)) + v35);
                            v37 = ((char *)(a3)) + v36;
                            v38 = *(uint8_t *)v37;
                            if (v33 > v38 || (v33 == v38 && v34 >= *(int8_t *)(((char *)(a4)) + v36))) {
                                v39 = a1->f0xf00_32;
                                a1->f0xf00_32 = v39 <= v36 ? (uint32_t)v36 : (uint32_t)v39;
                                v40 = ((char *)((void *)a1)) + v36;
                                *(uint8_t *)(((char *)(v40)) + 2560) = v9->f0x10_8;
                                *(uint8_t *)(((char *)(v40)) + 2816) = (uint8_t)sub_1455bd870(((void *)(*(uint64_u *)v8)), v2, v1);
                                *(uint8_t *)v37 = v33;
                                *(uint8_t *)(((char *)(a4)) + v36) = v34;
                            }
                            v35 = v35 + 1;
                        } while (v31 != v35);
                        v27 = *(uint32_u *)v24;
                    continue_b23:
                        v26 = v26 + 1;
                        if (v26 >= v27) goto L_b24;
                    }
                continue_14377c288:
                    v41 = (v19 - 1) & v19;
                    v19 = v41;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    L_b24:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v5);
    return;
}

void sub_14377c430(uint64_t a1, void *a2, struct s_14377c430_2 *a3)
{
    struct s_14377c430_32 *v1;
    struct s_14377c430_33 *v2;
    struct s_14377c430_34 *v3, *v11;
    uint32_t v4, v5, v10, v17, v18, v19, v21, v22, v24, v26, v27, v30, v32, v33, v34, v36, v41, v43, v44,
        v51;
    void *v6, *v7, *v13, *v14, *v20, *v23, *v28, *v31, *v38, *v45;
    uint64_t v8, v9, v15, v16, v40, v46, v48;
    int32_t v12, v39, v50;
    uint128_t v25, v29;
    struct s_14377c430_35 *v35;
    struct s_14377c430_36 *v37;
    struct s_14377c430_37 *v42;
    int8_t v47;
    struct s_14377c430_38 *v49;
    uint8_t local_e8[36];
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[68];
    uint8_t local_78[40];

    *(uint64_u *)&local_bc[36] = a1;
    *(ptr_u *)&local_bc[4] = a2;
    *(uint128_t *)&local_bc[52] = 0;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_61();
    v1 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_bc[4]));
    *(ptr_u *)&local_bc[12] = a3;
    for (;;) {
    break_b1:
        if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(*(uint64_u *)&local_bc[36])), ((struct s_144e68240_1 *)(local_78))) == 0) break;
        sub_1432ea390(((void *)(*(uint64_u *)&local_78[32])), local_bc);
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1188));
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = *(uint32_u *)local_bc;
            if (v4 == 0) {
                v3 = NULL;
            } else {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v5 = v2->f0x14_32;
                    if (v5 == 0) {
                        v3 = NULL;
                        goto L_b22;
                    }
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v6 = (void *)v2->f0x18_64;
                    v8 = (uint64_t)v5 << 2;
                    v9 = 0;
                    for (;;) {
                        v10 = *(uint32_u *)(((char *)(v6)) + v9);
                        v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
                        if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
                        v9 = v9 + 4;
                        if (v8 == v9) {
                            v3 = NULL;
                            goto L_b22;
                        }
                    }
                } else {
                    v12 = v2->f0x14_32 - 1;
                    if (__builtin_expect(!!(v12 < 0), 0)) {
                        v3 = NULL;
                        goto L_b22;
                    }
                    v13 = (void *)v2->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = 0;
                    v16 = (uint32_t)v12;
                    for (;;) {
                        v17 = (uint32_t)(v15 + v16) >> 1;
                        v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                        v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                        v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                        if (v19 == v4) break;
                        if (v19 > v4) {
                            v16 = v17 - 1;
                        } else {
                            v15 = v17 + 1;
                        }
                        if ((int32_t)v15 > (int32_t)v16) {
                            v3 = NULL;
                            goto L_b22;
                        }
                    }
                }
                if (v11 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = v11->f0x19_8 == 0 ? NULL : v11;
                }
            }
        }
    L_b22:
        v20 = *(ptr_u *)&local_78[32];
        *(ptr_u *)&local_bc[44] = v3;
        sub_1432ea340(v20, &local_c0);
        v21 = a3->f0x0_32;
        if (v21 == 0) continue;
        v22 = local_c0;
        v23 = (void *)a3->f0x8_64;
        v24 = v21 - 1;
        v25 = (uint8_t)v22 & 0x7f;
        v26 = v22 >> 7;
        for (;;) {
            v27 = v26 & v24;
            v28 = ((char *)(v23)) + (uint64_t)v27 * 0x2e10;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = ((char *)(v28)) + 16;
                v32 = (uint16_t)v30;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(((char *)(v31)) + (uint64_t)v33 * 736) != v22) goto continue_14377c5df;
                    v34 = (v27 << 4) | v33;
                    v35 = (struct s_14377c430_35 *)(v34 != -1 ? (uint64_t)(v33 & 0xf) * 736 + ((uint64_t)v23 + (uint64_t)(v34 >> 4) * 0x2e10) + 16 : 0);
                    if (v34 == -1) goto break_b1;
                    v36 = v35->f0xc_32;
                    if (v36 == 0) goto break_b1;
                    v37 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_bc[4]));
                    v38 = (void *)v35->f0x2b0_64;
                    *(ptr_u *)&local_bc[28] = v35;
                    v39 = v37->f0xf00_32;
                    *(ptr_u *)&local_bc[20] = v38;
                    v40 = 0;
                    v41 = v36;
                    do {
                        if ((*(uint8_t *)(((char *)(v38)) + v40) & 0x20) == 0) goto continue_b41;
                        v42 = ((struct s_14377b540_35 *)(*(ptr_u *)(v35->f0x10_64 + (v40 << 3))));
                        v43 = v42->f0x1c_32;
                        if (v43 == 0) goto continue_b41;
                        v44 = v42->f0x14_32;
                        v45 = (void *)v42->f0x20_64;
                        *(uint32_u *)&local_e8[32] = v44;
                        v46 = 0;
                        do {
                            v47 = *(uint8_t *)(((char *)(v45)) + v46);
                            if (v47 > 15) goto continue_b39;
                            v48 = (uint64_t)local_e8 + v47 + 96;
                            if ((uint8_t)v44 >= *(uint8_t *)v48) {
                                v49 = ((struct s_14377c430_38 *)(*(ptr_u *)&local_bc[44]));
                                v50 = v39 <= v47 ? (uint32_t)v47 : (uint32_t)v39;
                                v1->f0xf00_32 = v50;
                                sub_140019da0(*(uint32_u *)(v49->f0x10_64 + 12), &local_c4);
                                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v47 << 2) + 3844) = local_c4;
                                *(uint8_t *)v48 = *(uint32_u *)&local_e8[32];
                                v39 = v50;
                            }
                        continue_b39:
                            v46 = v46 + 1;
                        } while (v43 != v46);
                        v35 = ((struct s_14377c430_35 *)(*(ptr_u *)&local_bc[28]));
                        v41 = v35->f0xc_32;
                        v38 = *(ptr_u *)&local_bc[20];
                        a3 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_bc[12]));
                    continue_b41:
                        v40 = v40 + 1;
                    } while (v40 < v41);
                    goto break_b1;
                continue_14377c5df:
                    v51 = (v32 - 1) & v32;
                    v32 = v51;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
    }
    return;
}

void sub_14377c720(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v102, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_14377c720_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_14377c720_46 *v13;
    struct s_14377c720_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v101;
    struct s_14377c720_49 *v25;
    struct s_14377c720_33 *v52;
    struct s_14377c720_34 *v53, *v57;
    struct s_14377c720_35 *v60;
    struct s_14377c720_36 *v62;
    struct s_14377c720_37 *v70;
    struct s_14377c720_38 *v71;
    struct s_14377c720_39 *v72;
    struct s_14377c720_40 *v75;
    struct s_14377c720_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 20) < *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 20)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x14_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0x14_32 >= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140050480_35 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 20) < *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 20)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x14_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0x14_32 >= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                v30 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                v31 = v29->f0x14_32;
                if (v31 >= v30->f0x14_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                    v32 = v29->f0x14_32;
                }
                v33 = ((struct s_140050480_35 *)(*(ptr_u *)v26));
                v34 = v33->f0x14_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                    if (v34 >= v36->f0x14_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x14_32;
                if (v43 >= v38->f0x14_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                    v44 = v41->f0x14_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = ((char *)(a1)) + v46;
                v48 = ((struct s_140050480_35 *)(*(ptr_u *)v47));
                v49 = v48->f0x14_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                    if (v49 < v50->f0x14_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v53 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                v54 = v53->f0x14_32;
                if (v54 >= v52->f0x14_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(((char *)(v27)) + (v51 << 3)) = v53;
                    v53 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                    v55 = v53->f0x14_32;
                }
                v56 = ((char *)(v27)) + v39;
                v57 = ((struct s_140050480_35 *)(*(ptr_u *)v56));
                v58 = v57->f0x14_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = ((char *)(v27)) + (v51 << 3);
                    v60 = ((struct s_140050480_35 *)(*(ptr_u *)v59));
                    if (v58 < v60->f0x14_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v26)) - v46)));
                v63 = ((char *)(v26)) + (v51 << 3);
                v64 = ((struct s_140050480_35 *)(*(ptr_u *)v63));
                v65 = v64->f0x14_32;
                if (v65 >= v62->f0x14_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(((char *)(v26)) + (v61 << 3)) = v64;
                    v64 = ((struct s_140050480_35 *)(*(ptr_u *)v63));
                    v66 = v64->f0x14_32;
                }
                v67 = ((struct s_140050480_35 *)(*(ptr_u *)v26));
                v68 = v67->f0x14_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = ((char *)(v26)) + (v61 << 3);
                    v70 = ((struct s_140050480_35 *)(*(ptr_u *)v69));
                    if (v68 < v70->f0x14_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                v72 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                v73 = v71->f0x14_32;
                if (v73 >= v72->f0x14_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                    v74 = v71->f0x14_32;
                }
                v75 = ((struct s_140050480_35 *)(*(ptr_u *)v63));
                v76 = v75->f0x14_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                    if (v76 >= v77->f0x14_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 20) != *(uint32_u *)(*(uint64_u *)v78 + 20)) break;
                v35 = v78;
            }
            v79 = ((char *)(v27)) + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 20) != *(uint32_u *)(*(uint64_u *)v79 + 20)) break;
                v79 = ((char *)(v79)) + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = ((struct s_140050480_35 *)(*(ptr_u *)v79));
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 20);
                    v84 = v82->f0x14_32;
                    if (v83 >= v84) {
                        if (v83 > v84) goto L_b42;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = ((char *)(v80)) + 8;
                    }
                    v79 = ((char *)(v79)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = ((char *)(v81)) - 8;
                        v87 = ((struct s_140050480_35 *)(*(ptr_u *)v86));
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 20);
                        v89 = v87->f0x14_32;
                        if (v89 >= v88) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b52;
                            }
                            v90 = ((char *)(v35)) - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = ((char *)(v79)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v80 = ((char *)(v80)) + 8;
                    v81 = v86;
                } else {
                    v81 = ((char *)(v86)) - 8;
                    if (v79 == a2) {
                        v93 = ((char *)(v35)) - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = ((char *)(v80)) - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = ((char *)(v79)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_14377c720(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_14377c720(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v97 = ((char *)(a1)) + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v98)) + 8)));
        v100 = v99->f0x14_32;
        if (__builtin_expect(!!(v100 >= *(uint32_u *)(*(uint64_u *)a1 + 20)), 0)) {
            v101 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v97)) - 8)));
            v102 = v97;
            while (v100 < v101->f0x14_32) {
                *(ptr_u *)v102 = v101;
                v101 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v102)) - 16)));
                v102 = ((char *)(v102)) - 8;
            }
        } else {
            sub_140301860(a1, v97, ((char *)(v98)) + 16);
            v102 = a1;
        }
        v103 = ((char *)(v97)) + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}
