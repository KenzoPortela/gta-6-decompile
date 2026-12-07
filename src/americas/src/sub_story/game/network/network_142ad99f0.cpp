#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ad99f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_141d66670.h"
#include "americas/src/sub_story/game/network/network_142008360.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/script/script_145ec18d0.h"

void class_146324510::dtor()
{
    uint64_t v1, v2, v9, v10, v12, v13, v17, v18, v36, v38, v40, v41, v43, v45, v47, v49, v51, v55, v56,
        v74, v75, v78, v82, v83, v100, v103, v105, v115, v122, v143, v144, v145;
    void *v3, *v5, *v14, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v42, *v46, *v50, *v53, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65,
        *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v76, *v80, *v84, *v85, *v86, *v87, *v88, *v89, *v90,
        *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v101, *v102, *v111, *v116, *v117, *v118,
        *v119, *v120, *v121, *v123, *v124, *v125, *v126, *v128, *v131, *v133, *v136, *v138, *v141;
    uint32_t v4, v6, v7, v8, v11, v15, v54, v77, v81, v127, v129, v130, v132, v134, v135, v137, v139,
        v140, v142;
    bool v16, v106;
    struct s_142ad99f0_32 *v35;
    struct s_142ad99f0_33 *v37;
    struct s_142ad99f0_34 *v39;
    struct s_142ad99f0_35 *v44;
    struct s_142ad99f0_36 *v48;
    struct s_142ad99f0_37 *v52;
    struct s_145ec18d0_1 *v73;
    struct s_1450cb0e0_0 *v79;
    struct s_142ad99f0_38 *v104;
    struct s_142ad99f0_39 *v107;
    struct s_142ad99f0_40 *v108;
    struct s_142ad99f0_41 *v109;
    struct s_142ad99f0_45 *v110;
    struct s_142ad99f0_42 *v112;
    struct s_142ad99f0_46 *v113;
    struct s_142ad99f0_43 *v114;

    this->vt = ((struct class_146324510_vtbl *)((void *)&g_146324510));
    v1 = 0;
    do {
        v2 = (uint64_t)this + v1 + 200;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 + 8;
    } while (v1 != 872);
    v4 = this->f0xf5f8_32;
    v5 = (void *)this->f0xf600_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 == v9) {
        v11 = v4;
    } else {
        v12 = v9 + 16;
        v13 = v10 + 16;
        do {
            v14 = *(ptr_u *)(((char *)(v5)) + v13 + 8);
            if (v14 != NULL) {
                VCALL(v14, 3)(v14, 1);
            }
            if (v7 == v6) {
                v15 = v6;
                goto continue_b22;
            }
            v15 = v7 + 1;
            for (;;) {
                v16 = v15 == v6;
                if (v15 >= v6) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b22;
                v15 = v15 + 1;
            }
            v15 = v6;
        continue_b22:
            v13 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
            v7 = v15;
        } while (v13 != v12);
        v5 = (void *)this->f0xf600_64;
        v11 = this->f0xf5f8_32;
    }
    if (v11 != 0) {
        v17 = (uint64_t)v11 * 272;
        v18 = 0;
        do {
            v19 = ((char *)(v5)) + v18;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v19)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v19)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v19)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v19)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v19)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v19)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v19)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v19)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v19)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v19)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v19)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v19)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v19)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v19)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v19)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v18 = v18 + 272;
        } while (v17 != v18);
    }
    this->f0xf5fc_32 = 0;
    v35 = (struct s_142ad99f0_32 *)this->f0xf5e0_64;
    if (v35 != NULL) {
        v36 = v35->f0x0_64;
        if (v36 != 0) {
            v35->f0x8_64 = 0;
            v35->f0x10_64 = 0;
            v35->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v36);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 40);
    }
    this->f0xf5e0_64 = 0;
    v37 = (struct s_142ad99f0_33 *)this->f0xf5e8_64;
    if (v37 != NULL) {
        v38 = v37->f0x0_64;
        if (v38 != 0) {
            v37->f0x8_64 = 0;
            v37->f0x10_64 = 0;
            v37->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v38);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 40);
    }
    this->f0xf5e8_64 = 0;
    v39 = (struct s_142ad99f0_34 *)this->f0xf5f0_64;
    if (v39 != NULL) {
        v40 = v39->f0x0_64;
        if (v40 != 0) {
            v39->f0x8_64 = 0;
            v39->f0x10_64 = 0;
            v39->f0x18_64 = 0;
            sub_140093420(sub_144fc99c0(0, 5), v40);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 40);
    }
    this->f0xf5f0_64 = 0;
    v41 = this->f0xf6e0_64;
    if (v41 != 0) {
        v42 = ((char *)((void *)this)) + 0xf6d8;
        do {
            v43 = this->f0xf6d0_64 + 24;
            this->f0xf6d0_64 = *(uint64_u *)v43;
            *(uint64_u *)v43 = 0;
            v44 = (struct s_142ad99f0_35 *)this->f0xf6d0_64;
            *(uint64_u *)(v44 == NULL ? (uint64_t)v42 : (uint64_t)v44 + 32) = 0;
            v41 = v41 - 1;
        } while (v41 != 0);
        this->f0xf6e0_64 = 0;
    }
    v45 = this->f0xf6c8_64;
    if (v45 != 0) {
        v46 = ((char *)((void *)this)) + 0xf6c0;
        do {
            v47 = this->f0xf6b8_64 + 24;
            this->f0xf6b8_64 = *(uint64_u *)v47;
            *(uint64_u *)v47 = 0;
            v48 = (struct s_142ad99f0_36 *)this->f0xf6b8_64;
            *(uint64_u *)(v48 == NULL ? (uint64_t)v46 : (uint64_t)v48 + 32) = 0;
            v45 = v45 - 1;
        } while (v45 != 0);
        this->f0xf6c8_64 = 0;
    }
    v49 = this->f0xf6b0_64;
    if (v49 != 0) {
        v50 = ((char *)((void *)this)) + 0xf6a8;
        do {
            v51 = this->f0xf6a0_64 + 24;
            this->f0xf6a0_64 = *(uint64_u *)v51;
            *(uint64_u *)v51 = 0;
            v52 = (struct s_142ad99f0_37 *)this->f0xf6a0_64;
            *(uint64_u *)(v52 == NULL ? (uint64_t)v50 : (uint64_t)v52 + 32) = 0;
            v49 = v49 - 1;
        } while (v49 != 0);
        this->f0xf6b0_64 = 0;
    }
    v53 = (void *)this->f0xf690_64;
    v54 = this->f0xf688_32;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 272;
        v56 = 0;
        do {
            v57 = ((char *)(v53)) + v56;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v57)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v57)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v57)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v57)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v57)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v57)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v57)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v57)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v57)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v57)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v57)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v57)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v57)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v57)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v57)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v56 = v56 + 272;
        } while (v55 != v56);
        v53 = (void *)this->f0xf690_64;
    }
    this->f0xf68c_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    this->f0xf688_32 = 0;
    this->f0xf690_64 = 0;
    if (this->f0xf680_64 != 0) {
        for (;;) {
            v73 = (struct s_145ec18d0_1 *)this->f0xf670_64;
            if (v73 != NULL) {
                sub_145ec18d0(((struct s_145ec18d0_0 *)(((char *)((void *)this)) + 0xf670)), v73);
                if (this->f0xf680_64 == 0) break;
            }
        }
    }
    this->f0xf664_32 = 0;
    v74 = this->f0xf668_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    this->f0xf660_32 = 0;
    this->f0xf668_64 = 0;
    this->f0xf654_32 = 0;
    v75 = this->f0xf658_64;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    this->f0xf650_32 = 0;
    this->f0xf658_64 = 0;
    v76 = (void *)this->f0xf618_64;
    v77 = this->f0xf614_32;
    if (v77 != 0) {
        v78 = ((uint64_t)v77 << 4) + ((uint64_t)v77 << 5);
        do {
            v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)v76));
            if (v79 != NULL) {
                sub_1450cb0e0(v79, v76);
            }
            *(uint64_u *)v76 = 0;
            v76 = ((char *)(v76)) + 48;
            v78 = v78 - 48;
        } while (v78 != 0);
        v76 = (void *)this->f0xf618_64;
    }
    this->f0xf614_32 = 0;
    if (v76 != NULL) {
        sub_144d9c130(((uint64_t)(v76)));
    }
    this->f0xf610_32 = 0;
    this->f0xf618_64 = 0;
    v80 = (void *)this->f0xf600_64;
    v81 = this->f0xf5f8_32;
    if (v81 != 0) {
        v82 = (uint64_t)v81 * 272;
        v83 = 0;
        do {
            v84 = ((char *)(v80)) + v83;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v84)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v84)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v84)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v84)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v84)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v84)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v84)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v84)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v84)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v84)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v84)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v84)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v84)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v84)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v84)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v83 = v83 + 272;
        } while (v82 != v83);
        v80 = (void *)this->f0xf600_64;
    }
    this->f0xf5fc_32 = 0;
    if (v80 != NULL) {
        sub_144d9c130(((uint64_t)(v80)));
    }
    this->f0xf5f8_32 = 0;
    this->f0xf600_64 = 0;
    v100 = 0xf5e0;
    for (;;) {
        v101 = ((char *)((void *)this)) + v100;
        v102 = ((char *)(v101)) - 40;
        if (*(uint64_u *)v102 != 0) {
            v103 = (uint64_t)v101 - 56;
            for (;;) {
                v104 = ((struct s_142ad99f0_38 *)(*(ptr_u *)v103));
                if (v104 == NULL) continue;
                v105 = atomic_cas64((uint64_t)&v104->f0x20_64, v103, 0);
                v106 = v103 == v105;
                if (v103 == (v106 ? v103 : v105)) {
                    v107 = ((struct s_142ad99f0_39 *)(*(ptr_u *)(((char *)(v101)) - 32)));
                    for (; v107 != NULL; v107 = ((struct s_142ad99f0_39 *)(v107->f0x0_64))) {
                        v108 = (struct s_142ad99f0_40 *)v107->f0x8_64;
                        if ((void *)v108 == v104 && (uint64_t)v108 != v107->f0x18_64) {
                            v107->f0x8_64 = v108->f0x10_64;
                            v107->f0x28_8 = v107->f0x28_8 & 0xfe;
                        }
                    }
                    v109 = ((struct s_140001830_35 *)(*(ptr_u *)v103));
                    if ((void *)v109 == v104) {
                        *(uint64_u *)v103 = v109->f0x10_64;
                        v104->f0x10_64 = 0;
                        v110 = ((struct s_140014c60_34 *)(*(ptr_u *)v103));
                        if (v110 == NULL) {
                            *(uint64_u *)(((char *)(v101)) - 48) = 0;
                        } else {
                            v110->f0x18_64 = 0;
                        }
                    } else {
                        v111 = ((char *)(v101)) - 48;
                        v112 = ((struct s_140014c60_34 *)(*(ptr_u *)v111));
                        if ((void *)v112 == v104) {
                            *(uint64_u *)v111 = v112->f0x18_64;
                            v104->f0x18_64 = 0;
                            v113 = ((struct s_140001830_35 *)(*(ptr_u *)v111));
                            if (v113 != NULL) {
                                v113->f0x10_64 = 0;
                            }
                        } else {
                            v114 = (struct s_142ad99f0_43 *)v104->f0x10_64;
                            *(ptr_u *)(v104->f0x18_64 + 16) = v114;
                            v114->f0x18_64 = v104->f0x18_64;
                            *(uint128_u *)&v104->f0x10_64 = 0;
                        }
                    }
                    v115 = *(uint64_u *)v102 - 1;
                    *(uint64_u *)v102 = v115;
                } else {
                    v115 = *(uint64_u *)v102;
                }
                if (v115 == 0) break;
            }
        }
        v116 = ((char *)(v101)) - 104;
        v117 = ((char *)(v101)) - 120;
        while (*(uint64_u *)v116 != 0) {
            sub_1458356b0(((struct s_140268ef0_0 *)(v117)), ((struct s_140268ef0_32 *)(*(uint64_u *)v117)));
        }
        v118 = ((char *)(v101)) - 168;
        v119 = ((char *)(v101)) - 184;
        while (*(uint64_u *)v118 != 0) {
            sub_1458356b0(((struct s_140268ef0_0 *)(v119)), ((struct s_140268ef0_32 *)(*(uint64_u *)v119)));
        }
        v120 = ((char *)(v101)) - 232;
        v121 = ((char *)(v101)) - 248;
        while (*(uint64_u *)v120 != 0) {
            sub_1458356b0(((struct s_140268ef0_0 *)(v121)), ((struct s_140268ef0_32 *)(*(uint64_u *)v121)));
        }
        v122 = v100 - 296;
        v123 = ((char *)((void *)this)) + v122;
        v124 = ((char *)(v123)) + 8;
        v125 = *(ptr_u *)v124;
        v126 = ((char *)(v123)) + 4;
        v127 = *(uint32_u *)v126;
        v128 = v125;
        v129 = v127;
        while (v129 != 0) {
            if (*(uint32_u *)v128 != 0) {
                *(uint32_u *)v128 = 0;
                v130 = *(uint32_u *)v126 - 1;
                *(uint32_u *)v126 = v130;
                v129 = v130;
            }
            v128 = ((char *)(v128)) + 16;
        }
        if (v125 != NULL) {
            sub_144d9c130(((uint64_t)(v125)));
        }
        *(uint32_u *)v123 = 0;
        *(uint64_u *)v124 = 0;
        if (v100 != 1376) {
            v100 = v122;
        } else {
            break;
        }
    }
    v131 = (void *)this->f0xc0_64;
    v132 = this->f0xbc_32;
    v133 = v131;
    v134 = v132;
    while (v134 != 0) {
        if (*(uint32_u *)v133 != 0) {
            v135 = v134 - 1;
            *(uint32_u *)v133 = 0;
            this->f0xbc_32 = v135;
            v134 = v135;
        }
        v133 = ((char *)(v133)) + 16;
    }
    if (v131 != NULL) {
        sub_144d9c130(((uint64_t)(v131)));
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    v136 = (void *)this->f0xb0_64;
    v137 = this->f0xac_32;
    v138 = v136;
    v139 = v137;
    while (v139 != 0) {
        if (*(uint32_u *)v138 != 0) {
            *(uint32_u *)v138 = 0;
            v140 = this->f0xac_32 - 1;
            this->f0xac_32 = v140;
            v139 = v140;
        }
        v138 = ((char *)(v138)) + 16;
    }
    if (v136 != NULL) {
        sub_144d9c130(((uint64_t)(v136)));
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    sub_142ada490(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 152)));
    v141 = (void *)this->f0x90_64;
    v142 = this->f0x8c_32;
    if (v142 != 0) {
        v143 = ((uint64_t)v142 << 3) + ((uint64_t)v142 << 6);
        do {
            VCALL(v141, 0)(v141, 0);
            v141 = ((char *)(v141)) + 72;
            v143 = v143 - 72;
        } while (v143 != 0);
        v141 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v141 != NULL) {
        sub_144d9c130(((uint64_t)(v141)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    sub_142ada690(((struct s_140054850_0 *)(((char *)((void *)this)) + 104)));
    if (this->f0x54_32 != 0) {
        this->f0x54_32 = 0;
    }
    this->f0x58_64 = 0;
    v144 = this->f0x60_64;
    if (v144 != 0) {
        sub_144d9c130(v144);
    }
    this->f0x50_32 = 0;
    this->f0x60_64 = 0;
    sub_142ada7a0(((struct s_142ada7a0_0 *)(((char *)((void *)this)) + 24)));
    this->f0xc_32 = 0;
    v145 = this->f0x10_64;
    if (v145 != 0) {
        sub_144d9c130(v145);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_142ada490(struct s_142ada490_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12;
    void *v2, *v11, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    uint64_t v6, v7, v9, v10, v14, v15;
    bool v13;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = *(ptr_u *)(((char *)(v2)) + v10 + 8);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b18;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b18;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b18:
            v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            v4 = v12;
        } while (v10 != v9);
        v2 = (void *)a1->f0x8_64;
        v8 = a1->f0x0_32;
    }
    if (v8 != 0) {
        v14 = (uint64_t)v8 * 272;
        v15 = 0;
        do {
            v16 = ((char *)(v2)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 272;
        } while (v14 != v15);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ada690(struct s_142ada690_0 *a1)
{
    uint32_t v1, v6, v8, v10, v12, v14, v16, v17;
    void *v2, *v4, *v5, *v7, *v11, *v13, *v15;
    uint64_t v3;
    struct s_142008360_0 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 != v1), 1)) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) goto L_b12;
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b12:
    v7 = (void *)a1->f0x18_64;
    v8 = a1->f0x14_32;
    if (v8 != 0) {
        v9 = ((struct s_140817c70_0 *)(((char *)(v7)) + 8));
        v10 = v8;
        do {
            v11 = ((char *)((void *)v9)) - 8;
            if (*(uint32_u *)v11 != 0) {
                *(uint32_u *)v11 = 0;
                sub_142008360(v9);
                v12 = a1->f0x14_32 - 1;
                a1->f0x14_32 = v12;
                v10 = v12;
            }
            v9 = ((struct s_140817c70_0 *)(((char *)((void *)v9)) + 24));
        } while (v10 != 0);
        v7 = (void *)a1->f0x18_64;
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v13 = (void *)a1->f0x8_64;
    v14 = a1->f0x4_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint32_u *)v15 = 0;
            a1->f0x4_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 16;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ada7a0(struct s_142ada7a0_0 *a1)
{
    void *v1, *v3, *v7, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29;
    uint32_t v2, v4, v5, v11;
    uint64_t v6, v8, v12, v13;
    struct s_142ada7a0_32 *v9;

    sub_142ada960(a1);
    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a1->f0x2c_32 - 1;
            a1->f0x2c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        v7 = ((char *)((void *)a1)) + 24;
        do {
            v8 = a1->f0x10_64 + 384;
            a1->f0x10_64 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = (struct s_142ada7a0_32 *)a1->f0x10_64;
            *(uint64_u *)(v9 == NULL ? (uint64_t)v7 : (uint64_t)v9 + 392) = 0;
            v6 = v6 - 1;
        } while (v6 != 0);
        a1->f0x20_64 = 0;
    }
    v10 = (void *)a1->f0x8_64;
    v11 = a1->f0x0_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 272;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 272;
        } while (v12 != v13);
        v10 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ada960(struct s_142ada960_0 *a1)
{
    uint64_t v1, v3, v10, v11, v13, v14, v18, v19, v38;
    void *v2, *v6, *v15, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v37, *v39, *v40;
    struct s_142ada960_32 *v4;
    uint32_t v5, v7, v8, v9, v12, v16, v36, v41, v42, v43;
    bool v17;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 24;
        do {
            v3 = a1->f0x10_64 + 384;
            a1->f0x10_64 = *(uint64_u *)v3;
            *(uint64_u *)v3 = 0;
            v4 = (struct s_142ada960_32 *)a1->f0x10_64;
            *(uint64_u *)(v4 == NULL ? (uint64_t)v2 : (uint64_t)v4 + 392) = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
        a1->f0x20_64 = 0;
    }
    v5 = a1->f0x0_32;
    v6 = (void *)a1->f0x8_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 == v10) {
        v12 = v5;
    } else {
        v13 = v10 + 16;
        v14 = v11 + 16;
        do {
            v15 = *(ptr_u *)(((char *)(v6)) + v14 + 8);
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
            if (v8 == v7) {
                v16 = v7;
                goto continue_b22;
            }
            v16 = v8 + 1;
            for (;;) {
                v17 = v16 == v7;
                if (v16 >= v7) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b22;
                v16 = v16 + 1;
            }
            v16 = v7;
        continue_b22:
            v14 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
            v8 = v16;
        } while (v14 != v13);
        v6 = (void *)a1->f0x8_64;
        v12 = a1->f0x0_32;
    }
    if (v12 != 0) {
        v18 = (uint64_t)v12 * 272;
        v19 = 0;
        do {
            v20 = ((char *)(v6)) + v19;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v20)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v20)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v20)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v20)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v20)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v20)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v20)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v20)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v20)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v20)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v20)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v20)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v20)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v20)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v20)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v19 = v19 + 272;
        } while (v18 != v19);
    }
    a1->f0x4_32 = 0;
    v36 = a1->f0x28_32;
    v37 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v36 == 0), 0)) {
        v38 = 0;
    } else {
        v39 = v37;
        v38 = 0;
        while (*(uint32_u *)v39 == 0) {
            v38 = v38 + 1;
            if (v36 == v38) goto L_b72;
            v39 = ((char *)(v39)) + 16;
        }
    }
    if ((uint32_t)v38 != v36) {
        for (;;) {
            v40 = *(ptr_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v38 << 4) + 8);
            if (v40 != NULL) {
                VCALL(v40, 0)(v40, 1);
            }
            for (;;) {
                v41 = (uint32_t)v38 + 1;
                if (v41 >= v36) {
                    if (v41 == v36) {
                        v37 = (void *)a1->f0x30_64;
                        goto L_b72;
                    }
                    v38 = v41;
                } else {
                    if (*(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 4)) != 0) break;
                    v38 = v41;
                }
            }
            v38 = v41;
        }
    }
L_b72:
    v42 = a1->f0x2c_32;
    for (; v42 != 0; v37 = ((void *)((uint64_t)v37 + 16))) {
        if (*(uint32_u *)v37 != 0) {
            *(uint32_u *)v37 = 0;
            v43 = a1->f0x2c_32 - 1;
            a1->f0x2c_32 = v43;
            v42 = v43;
        }
    }
    return;
}

struct class_146324510 *class_146324510::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
