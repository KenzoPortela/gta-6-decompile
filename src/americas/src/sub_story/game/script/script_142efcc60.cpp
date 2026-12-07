#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140314430.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_14060bf10.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/system/system_140b033a0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b0be0.h"
#include "americas/src/sub_story/game/control/control_141a1b450.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/scene/scene_141feb470.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/physics/physics_142a7f640.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_1450b2900.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"

void class_1463a1f60::dtor()
{
    struct class_1463a1f60 *self = this;
    uint64_t v1, v4, v6, v9, v12, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52,
        v55, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v75, v77, v79, v81, v83,
        v85, v87, v89, v91, v95, v96, v98, v100, v101, v104, v106, v109, v111, v113, v114, v117, v118,
        v137, v138, v155;
    void *v2, *v5, *v7, *v8, *v10, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27, *v29, *v30,
        *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54,
        *v56, *v57, *v59, *v60, *v72, *v76, *v80, *v84, *v88, *v92, *v97, *v99, *v102, *v105, *v107, *v108,
        *v110, *v112, *v115, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129,
        *v130, *v131, *v132, *v133, *v134, *v135, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146,
        *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v159, *v170;
    uint32_t v3, v11, v93, v103, v116, v136;
    struct s_142efcc60_32 *v74;
    struct s_142efcc60_33 *v78;
    struct s_142efcc60_34 *v82;
    struct s_142efcc60_35 *v86;
    struct s_142efcc60_36 *v90;
    struct s_142efcc60_37 *v94;
    struct s_142efcc60_38 *v156, *v157;
    bool v158, v169;
    struct s_142efcc60_39 *v160;
    struct s_142efcc60_40 *v161;
    struct s_142efcc60_41 *v162, *v163;
    struct s_142efcc60_42 *v164, *v165;
    struct s_142efcc60_43 *v166;
    struct s_142efcc60_45 *v167, *v168;
    struct s_142efcc60_46 *v171;
    struct s_142efcc60_47 *v172;
    struct s_142efcc60_48 *v173, *v174;
    struct s_142efcc60_49 *v175, *v176;
    struct s_142efcc60_50 *v177;
    uint64_t local_48;

    self->vt = ((struct class_1463a1f60_vtbl *)((void *)&g_1463a1f60));
    sub_142efdb60();
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 1624)));
    v1 = self->f0x660_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x660_64 = 0;
    v2 = (void *)self->f0x4d0_64;
    v3 = self->f0x4c8_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        local_48 = v4;
        v5 = ((char *)(v2)) + 56;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b9;
                *(uint8_t *)v8 = 128;
                *(ptr_u *)(((char *)(v7)) - 32) = (void *)&g_1463a1db8;
                *(uint32_u *)(((char *)(v7)) - 4) = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v7)) - 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b9:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 56;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 912;
            v5 = ((char *)(v5)) + 912;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)self->f0x4d0_64;
    }
    self->f0x4cc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x4c8_32 = 0;
    self->f0x4d0_64 = 0;
    v10 = (void *)self->f0x4b0_64;
    v11 = self->f0x4a8_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 528;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(((char *)(v14)) + 28) = 0;
                v15 = ((char *)(v14)) + 32;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(((char *)(v14)) + 24) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(((char *)(v14)) + 60) = 0;
                v18 = ((char *)(v14)) + 64;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v14)) + 56) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(((char *)(v14)) + 92) = 0;
                v21 = ((char *)(v14)) + 96;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v14)) + 88) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(((char *)(v14)) + 124) = 0;
                v24 = ((char *)(v14)) + 128;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(((char *)(v14)) + 120) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(((char *)(v14)) + 156) = 0;
                v27 = ((char *)(v14)) + 160;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v14)) + 152) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(((char *)(v14)) + 188) = 0;
                v30 = ((char *)(v14)) + 192;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)(v14)) + 184) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(((char *)(v14)) + 220) = 0;
                v33 = ((char *)(v14)) + 224;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(((char *)(v14)) + 216) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(((char *)(v14)) + 252) = 0;
                v36 = ((char *)(v14)) + 256;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(((char *)(v14)) + 248) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(((char *)(v14)) + 284) = 0;
                v39 = ((char *)(v14)) + 288;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(((char *)(v14)) + 280) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(((char *)(v14)) + 316) = 0;
                v42 = ((char *)(v14)) + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(((char *)(v14)) + 312) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(((char *)(v14)) + 348) = 0;
                v45 = ((char *)(v14)) + 352;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(((char *)(v14)) + 344) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(((char *)(v14)) + 380) = 0;
                v48 = ((char *)(v14)) + 384;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(((char *)(v14)) + 376) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(((char *)(v14)) + 412) = 0;
                v51 = ((char *)(v14)) + 416;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(((char *)(v14)) + 408) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint32_u *)(((char *)(v14)) + 444) = 0;
                v54 = ((char *)(v14)) + 448;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(((char *)(v14)) + 440) = 0;
                *(uint64_u *)v54 = 0;
            }
            v56 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint32_u *)(((char *)(v14)) + 476) = 0;
                v57 = ((char *)(v14)) + 480;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(((char *)(v14)) + 472) = 0;
                *(uint64_u *)v57 = 0;
            }
            v59 = ((char *)(v14)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b80;
            *(uint8_t *)v59 = 128;
            *(uint32_u *)(((char *)(v14)) + 508) = 0;
            v60 = ((char *)(v14)) + 512;
            v61 = *(uint64_u *)v60;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            *(uint32_u *)(((char *)(v14)) + 504) = 0;
            *(uint64_u *)v60 = 0;
        continue_b80:
            v13 = v13 + 528;
        } while (v12 != v13);
        v10 = (void *)self->f0x4b0_64;
    }
    self->f0x4ac_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    self->f0x4a8_32 = 0;
    self->f0x4b0_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)self)) + 1168)));
    v62 = self->f0x498_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    self->f0x498_64 = 0;
    sub_1415448d0(((char *)((void *)self)) + 1160);
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 1136)));
    v63 = self->f0x478_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    self->f0x478_64 = 0;
    self->f0x464_32 = 0;
    v64 = self->f0x468_64;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    self->f0x460_32 = 0;
    self->f0x468_64 = 0;
    self->f0x454_32 = 0;
    v65 = self->f0x458_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    self->f0x450_32 = 0;
    self->f0x458_64 = 0;
    sub_142efe530(((struct s_142efe530_0 *)(((char *)((void *)self)) + 1024)));
    self->f0x3f4_32 = 0;
    v66 = self->f0x3f8_64;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    self->f0x3f0_32 = 0;
    self->f0x3f8_64 = 0;
    self->f0x3e4_32 = 0;
    v67 = self->f0x3e8_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    self->f0x3e0_32 = 0;
    self->f0x3e8_64 = 0;
    self->f0x3cc_32 = 0;
    v68 = self->f0x3d0_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    self->f0x3c8_32 = 0;
    self->f0x3d0_64 = 0;
    self->f0x3bc_32 = 0;
    v69 = self->f0x3c0_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    self->f0x3b8_32 = 0;
    self->f0x3c0_64 = 0;
    self->f0x3ac_32 = 0;
    v70 = self->f0x3b0_64;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    self->f0x3a8_32 = 0;
    self->f0x3b0_64 = 0;
    v71 = self->f0x3a0_64;
    if (v71 != 0) {
        v72 = ((char *)((void *)self)) + 920;
        do {
            v73 = self->f0x390_64 + 120;
            self->f0x390_64 = *(uint64_u *)v73;
            *(uint64_u *)v73 = 0;
            v74 = (struct s_142efcc60_32 *)self->f0x390_64;
            *(uint64_u *)(v74 == NULL ? (uint64_t)v72 : (uint64_t)v74 + 128) = 0;
            v71 = v71 - 1;
        } while (v71 != 0);
        self->f0x3a0_64 = 0;
    }
    v75 = self->f0x138_64;
    if (v75 != 0) {
        v76 = ((char *)((void *)self)) + 304;
        do {
            v77 = self->f0x128_64 + 104;
            self->f0x128_64 = *(uint64_u *)v77;
            *(uint64_u *)v77 = 0;
            v78 = (struct s_142efcc60_33 *)self->f0x128_64;
            *(uint64_u *)(v78 == NULL ? (uint64_t)v76 : (uint64_t)v78 + 112) = 0;
            v75 = v75 - 1;
        } while (v75 != 0);
        self->f0x138_64 = 0;
    }
    v79 = self->f0x120_64;
    if (v79 != 0) {
        v80 = ((char *)((void *)self)) + 280;
        do {
            v81 = self->f0x110_64 + 88;
            self->f0x110_64 = *(uint64_u *)v81;
            *(uint64_u *)v81 = 0;
            v82 = (struct s_142efcc60_34 *)self->f0x110_64;
            *(uint64_u *)(v82 == NULL ? (uint64_t)v80 : (uint64_t)v82 + 96) = 0;
            v79 = v79 - 1;
        } while (v79 != 0);
        self->f0x120_64 = 0;
    }
    v83 = self->f0x108_64;
    if (v83 != 0) {
        v84 = ((char *)((void *)self)) + 256;
        do {
            v85 = self->f0xf8_64 + 72;
            self->f0xf8_64 = *(uint64_u *)v85;
            *(uint64_u *)v85 = 0;
            v86 = (struct s_142efcc60_35 *)self->f0xf8_64;
            *(uint64_u *)(v86 == NULL ? (uint64_t)v84 : (uint64_t)v86 + 80) = 0;
            v83 = v83 - 1;
        } while (v83 != 0);
        self->f0x108_64 = 0;
    }
    v87 = self->f0xf0_64;
    if (v87 != 0) {
        v88 = ((char *)((void *)self)) + 232;
        do {
            v89 = self->f0xe0_64 + 32;
            self->f0xe0_64 = *(uint64_u *)v89;
            *(uint64_u *)v89 = 0;
            v90 = (struct s_142efcc60_36 *)self->f0xe0_64;
            *(uint64_u *)(v90 == NULL ? (uint64_t)v88 : (uint64_t)v90 + 40) = 0;
            v87 = v87 - 1;
        } while (v87 != 0);
        self->f0xf0_64 = 0;
    }
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 208)));
    v91 = self->f0xd8_64;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    self->f0xd0_32 = 0;
    self->f0xd8_64 = 0;
    v92 = (void *)self->f0xc8_64;
    v93 = self->f0xc4_32;
    if (v93 != 0) {
        v94 = ((struct s_1400598b0_0 *)(((char *)(v92)) + 32));
        v95 = (uint64_t)v93 * 112;
        do {
            sub_14087d240(v94);
            v96 = v94->f0x8_64;
            if (v96 != 0) {
                sub_144d9c130(v96);
            }
            v94->f0x8_64 = 0;
            *(uint32_u *)(((char *)((void *)v94)) - 12) = 0;
            v97 = ((char *)((void *)v94)) - 8;
            v98 = *(uint64_u *)v97;
            if (v98 != 0) {
                sub_144d9c130(v98);
            }
            *(uint32_u *)(((char *)((void *)v94)) - 16) = 0;
            *(uint64_u *)v97 = 0;
            sub_140005570(((struct s_140005570_0 *)(((char *)((void *)v94)) - 32)));
            v99 = ((char *)((void *)v94)) - 24;
            v100 = *(uint64_u *)v99;
            if (v100 != 0) {
                sub_144d9c130(v100);
            }
            *(uint64_u *)v99 = 0;
            v94 = ((struct s_1400598b0_0 *)(((char *)((void *)v94)) + 112));
            v95 = v95 - 112;
        } while (v95 != 0);
        v92 = (void *)self->f0xc8_64;
    }
    self->f0xc4_32 = 0;
    if (v92 != NULL) {
        sub_144d9c130(((uint64_t)(v92)));
    }
    self->f0xc0_32 = 0;
    self->f0xc8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)self)) + 176)));
    v101 = self->f0xb8_64;
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    self->f0xb8_64 = 0;
    v102 = (void *)self->f0xa8_64;
    v103 = self->f0xa0_32;
    if (v103 != 0) {
        v104 = (uint64_t)v103 * 1936 + (uint64_t)v102;
        v105 = ((char *)(v102)) + 120;
        do {
            v106 = 0;
            v107 = v105;
            do {
                v108 = ((char *)(v102)) + v106;
                if (sub_overflow_s8(0, *(uint8_t *)v108)) goto continue_b149;
                *(uint8_t *)v108 = 128;
                *(uint32_u *)(((char *)(v107)) - 4) = 0;
                v109 = *(uint64_u *)v107;
                if (v109 != 0) {
                    sub_144d9c130(v109);
                }
                *(uint32_u *)(((char *)(v107)) - 8) = 0;
                *(uint64_u *)v107 = 0;
                *(uint32_u *)(((char *)(v107)) - 36) = 0;
                v110 = ((char *)(v107)) - 32;
                v111 = *(uint64_u *)v110;
                if (v111 != 0) {
                    sub_144d9c130(v111);
                }
                *(uint32_u *)(((char *)(v107)) - 40) = 0;
                *(uint64_u *)v110 = 0;
                *(uint32_u *)(((char *)(v107)) - 52) = 0;
                v112 = ((char *)(v107)) - 48;
                v113 = *(uint64_u *)v112;
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
                *(uint32_u *)(((char *)(v107)) - 56) = 0;
                *(uint64_u *)v112 = 0;
            continue_b149:
                v106 = v106 + 1;
                v107 = ((char *)(v107)) + 120;
            } while (v106 != 16);
            v102 = ((char *)(v102)) + 1936;
            v105 = ((char *)(v105)) + 1936;
        } while ((uint64_t)v102 != v104);
        v102 = (void *)self->f0xa8_64;
    }
    self->f0xa4_32 = 0;
    if (v102 != NULL) {
        sub_144d9c130(((uint64_t)(v102)));
    }
    self->f0xa0_32 = 0;
    self->f0xa8_64 = 0;
    sub_142efe6e0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 144)));
    v114 = self->f0x98_64;
    if (v114 != 0) {
        sub_144d9c130(v114);
    }
    self->f0x90_32 = 0;
    self->f0x98_64 = 0;
    v115 = (void *)self->f0x88_64;
    v116 = self->f0x80_32;
    if (v116 != 0) {
        v117 = (uint64_t)v116 * 912;
        v118 = 0;
        do {
            v119 = ((char *)(v115)) + v118;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v119)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v119)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v119)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v119)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v119)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v119)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v119)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v119)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = ((char *)(v119)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = ((char *)(v119)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = ((char *)(v119)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = ((char *)(v119)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = ((char *)(v119)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = ((char *)(v119)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = ((char *)(v119)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v118 = v118 + 912;
        } while (v117 != v118);
        v115 = (void *)self->f0x88_64;
    }
    self->f0x84_32 = 0;
    if (v115 != NULL) {
        sub_144d9c130(((uint64_t)(v115)));
    }
    self->f0x80_32 = 0;
    self->f0x88_64 = 0;
    v135 = (void *)self->f0x78_64;
    v136 = self->f0x70_32;
    if (v136 != 0) {
        v137 = (uint64_t)v136 * 272;
        v138 = 0;
        do {
            v139 = ((char *)(v135)) + v138;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = ((char *)(v139)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = ((char *)(v139)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = ((char *)(v139)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = ((char *)(v139)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = ((char *)(v139)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = ((char *)(v139)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = ((char *)(v139)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = ((char *)(v139)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = ((char *)(v139)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = ((char *)(v139)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = ((char *)(v139)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = ((char *)(v139)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = ((char *)(v139)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = ((char *)(v139)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v139)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v138 = v138 + 272;
        } while (v137 != v138);
        v135 = (void *)self->f0x78_64;
    }
    self->f0x74_32 = 0;
    if (v135 != NULL) {
        sub_144d9c130(((uint64_t)(v135)));
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    self->f0x64_32 = 0;
    v155 = self->f0x68_64;
    if (v155 != 0) {
        sub_144d9c130(v155);
    }
    self->f0x60_32 = 0;
    self->f0x68_64 = 0;
    v156 = (struct s_142efcc60_38 *)self->f0x58_64;
    if (v156 != NULL) {
        v157 = (struct s_142efcc60_38 *)atomic_cas64((uint64_t)&self->f0x58_64, (uint64_t)v156, 0);
        v158 = v156 == v157;
        if ((uint64_t)v156 == (v158 ? (uint64_t)v156 : (uint64_t)v157)) {
            v159 = ((char *)((void *)self)) + 56;
            v160 = (struct s_142efcc60_39 *)v156->f0x18_64;
            for (; v160 != NULL; v160 = ((struct s_142efcc60_39 *)(v160->f0x0_64))) {
                v161 = (struct s_142efcc60_40 *)v160->f0x8_64;
                if (((v159 == v161) & ((uint64_t)v161 != v160->f0x18_64)) == 1) {
                    v160->f0x8_64 = v161->f0x10_64;
                    v160->f0x28_8 = v160->f0x28_8 & 0xfe;
                }
            }
            v162 = (struct s_142efcc60_41 *)v156->f0x0_64;
            if (v162 == v159) {
                v156->f0x0_64 = v162->f0x10_64;
                self->f0x48_64 = 0;
                v163 = (struct s_142efcc60_41 *)v156->f0x0_64;
                if (v163 != NULL) {
                    v163->f0x18_64 = 0;
                } else {
                    v156->f0x8_64 = 0;
                }
            } else {
                v164 = (struct s_142efcc60_42 *)v156->f0x8_64;
                if (v164 == v159) {
                    v156->f0x8_64 = v164->f0x18_64;
                    self->f0x50_64 = 0;
                    v165 = (struct s_142efcc60_42 *)v156->f0x8_64;
                    if (v165 != NULL) {
                        v165->f0x10_64 = 0;
                    }
                } else {
                    v166 = (struct s_142efcc60_43 *)self->f0x48_64;
                    *(ptr_u *)(self->f0x50_64 + 16) = v166;
                    v166->f0x18_64 = self->f0x50_64;
                    *(uint128_u *)&self->f0x48_64 = 0;
                }
            }
            v156->f0x10_64 = v156->f0x10_64 - 1;
        }
    }
    v167 = (struct s_142efcc60_45 *)self->f0x30_64;
    if (v167 == NULL) {
        return;
    }
    v168 = (struct s_142efcc60_45 *)atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v167, 0);
    v169 = v167 == v168;
    if ((uint64_t)v167 != (v169 ? (uint64_t)v167 : (uint64_t)v168)) {
        return;
    }
    v170 = ((char *)((void *)self)) + 16;
    v171 = (struct s_142efcc60_46 *)v167->f0x18_64;
    for (; v171 != NULL; v171 = ((struct s_142efcc60_46 *)(v171->f0x0_64))) {
        v172 = (struct s_142efcc60_47 *)v171->f0x8_64;
        if (v172 == v170 && (uint64_t)v172 != v171->f0x18_64) {
            v171->f0x8_64 = v172->f0x10_64;
            v171->f0x28_8 = v171->f0x28_8 & 0xfe;
        }
    }
    v173 = (struct s_142efcc60_48 *)v167->f0x0_64;
    if (v173 == v170) {
        v167->f0x0_64 = v173->f0x10_64;
        self->f0x20_64 = 0;
        v174 = (struct s_142efcc60_48 *)v167->f0x0_64;
        if (v174 == NULL) {
            v167->f0x8_64 = 0;
        } else {
            v174->f0x18_64 = 0;
        }
    } else {
        v175 = (struct s_142efcc60_49 *)v167->f0x8_64;
        if (v175 == v170) {
            v167->f0x8_64 = v175->f0x18_64;
            self->f0x28_64 = 0;
            v176 = (struct s_142efcc60_49 *)v167->f0x8_64;
            if (v176 != NULL) {
                v176->f0x10_64 = 0;
            }
        } else {
            v177 = (struct s_142efcc60_50 *)self->f0x20_64;
            *(ptr_u *)(self->f0x28_64 + 16) = v177;
            v177->f0x18_64 = self->f0x28_64;
            *(uint128_t *)&self->f0x20_64 = 0;
        }
    }
    v167->f0x10_64 = v167->f0x10_64 - 1;
    return;
}

void sub_142efdb60(void)
{
    uint64_t v1, v2, v6, v7, v26, v27, v29, v30, v32, v33, v35, v40, v41, v60, v61, v78, v84, v85, v86,
        v87, v88, v94, v103, v105, v108, v110, v112, v115, v116, v135, v136, v138, v140, v143, v145, v148;
    void *v3, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v25, *v28, *v31, *v34, *v37, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v80, *v89, *v92, *v95, *v97, *v102, *v104, *v106,
        *v107, *v109, *v111, *v114, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126,
        *v127, *v128, *v129, *v130, *v131, *v132, *v137, *v139, *v142, *v144, *v146, *v147;
    uint32_t v4, v38, v58, v79, v81, v82, v83, v90, v91, v99, v101, v113, v133, v141;
    struct s_142efdb60_33 *v24;
    struct s_142efdb60_37 *v36;
    struct s_1450b2900_0 *v93;
    struct s_142a7f640_0 *v96;
    struct s_141a1b450_0 *v98;
    bool v100;
    struct s_142efdb60_38 *v134;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_149e25380;
    if (v1 != 0) {
        do {
            v2 = *(uint64_u *)&g_149e25370 + 120;
            *(uint64_u *)&g_149e25370 = *(uint64_u *)v2;
            *(uint64_u *)v2 = 0;
            v3 = *(ptr_u *)&g_149e25370;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149e25378 : (uint64_t)v3 + 128) = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
        *(uint64_u *)&g_149e25380 = 0;
    }
    *(uint32_u *)&g_149e25444 = 0;
    v4 = *(uint32_u *)&g_149e25450;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149e25458;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 144;
        } while (v6 != v7);
    }
    *(uint32_u *)&g_149e25454 = 0;
    v24 = ((struct s_142efdb60_33 *)(*(ptr_u *)&g_149e250c0));
    for (; v24 != NULL; v24 = ((struct s_142efdb60_33 *)(v24->f0x20_64))) {
        v25 = (void *)v24->f0x8_64;
        if (v25 != NULL) {
            VCALL(v25, 2)(v25);
        }
    }
    v26 = *(uint64_u *)&g_149e250d0;
    if (v26 != 0) {
        do {
            v27 = *(uint64_u *)&g_149e250c0 + 32;
            *(uint64_u *)&g_149e250c0 = *(uint64_u *)v27;
            *(uint64_u *)v27 = 0;
            v28 = *(ptr_u *)&g_149e250c0;
            *(uint64_u *)(v28 == NULL ? (uint64_t)&g_149e250c8 : (uint64_t)v28 + 40) = 0;
            v26 = v26 - 1;
        } while (v26 != 0);
        *(uint64_u *)&g_149e250d0 = 0;
    }
    v29 = *(uint64_u *)&g_149e250e8;
    if (v29 != 0) {
        do {
            v30 = *(uint64_u *)&g_149e250d8 + 72;
            *(uint64_u *)&g_149e250d8 = *(uint64_u *)v30;
            *(uint64_u *)v30 = 0;
            v31 = *(ptr_u *)&g_149e250d8;
            *(uint64_u *)(v31 == NULL ? (uint64_t)&g_149e250e0 : (uint64_t)v31 + 80) = 0;
            v29 = v29 - 1;
        } while (v29 != 0);
        *(uint64_u *)&g_149e250e8 = 0;
    }
    v32 = *(uint64_u *)&g_149e25100;
    if (v32 != 0) {
        do {
            v33 = *(uint64_u *)&g_149e250f0 + 88;
            *(uint64_u *)&g_149e250f0 = *(uint64_u *)v33;
            *(uint64_u *)v33 = 0;
            v34 = *(ptr_u *)&g_149e250f0;
            *(uint64_u *)(v34 == NULL ? (uint64_t)&g_149e250f8 : (uint64_t)v34 + 96) = 0;
            v32 = v32 - 1;
        } while (v32 != 0);
        *(uint64_u *)&g_149e25100 = 0;
    }
    v35 = *(uint64_u *)&g_149e25118;
    v36 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_149e25108));
    while (v35 != 0) {
        if (v36 != NULL) {
            *(uint64_u *)&g_149e25108 = v36->f0x68_64;
            v36->f0x68_64 = 0;
            v37 = *(ptr_u *)&g_149e25108;
            v35 = v35 - 1;
            *(uint64_u *)(v37 == NULL ? (uint64_t)&g_149e25110 : (uint64_t)v37 + 112) = 0;
            *(uint64_u *)&g_149e25118 = v35;
            v36 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_149e25108));
        }
    }
    v38 = *(uint32_u *)&g_149e25050;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_149e25058;
        v40 = (uint64_t)v38 * 272;
        v41 = 0;
        do {
            v42 = ((char *)(v39)) + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v42)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v42)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v42)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v42)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v42)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v42)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v42)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v42)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v42)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v42)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v42)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v42)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v42)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v42)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v42)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v41 = v41 + 272;
        } while (v40 != v41);
    }
    *(uint32_u *)&g_149e25054 = 0;
    v58 = *(uint32_u *)&g_149e25060;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_149e25068;
        v60 = (uint64_t)v58 * 912;
        v61 = 0;
        do {
            v62 = ((char *)(v59)) + v61;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v62)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v62)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v62)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v62)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v62)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v62)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v62)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v62)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v62)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v62)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v62)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v62)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v62)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v62)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v62)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v61 = v61 + 912;
        } while (v60 != v61);
    }
    *(uint32_u *)&g_149e25064 = 0;
    v78 = ((uint64_t)(sub_145542460()));
    local_48 = v78;
    v79 = *(uint32_u *)&g_149e25070;
    v80 = *(ptr_u *)&g_149e25078;
    v81 = v79 << 4;
    if (v81 == 0) {
        v82 = 0;
    } else {
        v82 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v82 >> 4) * 3344 + (v82 & 0xf)))) break;
            v83 = v82 + 1;
            if (v81 == v83) {
                v82 = v81;
                break;
            }
            v82 = v83;
        }
    }
    v84 = (uint64_t)(v79 & 0xfffffff) * 3344;
    local_50 = v84;
    v85 = (uint64_t)(v82 >> 4) * 3344 + (v82 & 0xf) * 208;
    if (v85 != v84) {
        v86 = v84 + 16;
        local_50 = v86;
        v87 = v85 + 16;
        do {
            v88 = v87 + (uint64_t)v80;
            if (v78 == 0) {
                v89 = *(ptr_u *)(v88 + 8);
                if (v89 == NULL) {
                    v90 = 0;
                } else {
                    v90 = *(uint32_u *)v89;
                }
                if (sub_142823ac0(0, v90) != 0) {
                    sub_142828830(0, v90);
                }
            }
            v91 = *(uint32_u *)(v88 + 84);
            if (v91 != 0) {
                v92 = (void *)(v88 + 8);
                v93 = ((struct s_14080eda0_40 *)(*(ptr_u *)(v88 + 88)));
                v94 = (uint64_t)v91 << 6;
                do {
                    sub_1450b2900(v93, ((struct s_1400ff240_0 *)(v92)), 0);
                    v93 = ((struct s_14080eda0_40 *)(((char *)((void *)v93)) + 64));
                    v94 = v94 - 64;
                } while (v94 != 0);
            }
            v95 = (void *)(v88 + 192);
            if (*(uint32_u *)v95 != 0) {
                sub_144ec8b40();
                v96 = (struct s_142a7f640_0 *)sub_1408b80d0();
                sub_142a7f640(v96, *(uint32_u *)v95);
            }
            v97 = (void *)(v88 + 196);
            if (*(uint32_u *)v97 != 0) {
                sub_144ec8b40();
                v98 = (struct s_141a1b450_0 *)sub_1408b80d0();
                sub_141a1b450(v98, *(uint32_u *)v97, 0);
            }
            if (v82 == v81) {
                v99 = v81;
                goto continue_b161;
            }
            v99 = v82 + 1;
            for (;;) {
                v100 = v99 == v81;
                if (v99 >= v81) {
                    if (v100) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v99 >> 4) * 3344 + (v99 & 0xf)))) goto continue_b161;
                v99 = v99 + 1;
            }
            v99 = v81;
        continue_b161:
            v87 = (uint64_t)(v99 >> 4) * 3344 + (v99 & 0xf) * 208 + 16;
            v82 = v99;
        } while (v87 != v86);
    }
    sub_142efe6e0(((struct s_140003fc0_0 *)(&g_149e25070)));
    v101 = *(uint32_u *)&g_149e25080;
    if (v101 != 0) {
        v102 = *(ptr_u *)&g_149e25088;
        v103 = (uint64_t)v101 * 1936 + (uint64_t)v102;
        v104 = ((char *)(v102)) + 120;
        do {
            v105 = 0;
            v106 = v104;
            do {
                v107 = ((char *)(v102)) + v105;
                if (sub_overflow_s8(0, *(uint8_t *)v107)) goto continue_b173;
                *(uint8_t *)v107 = 128;
                *(uint32_u *)(((char *)(v106)) - 4) = 0;
                v108 = *(uint64_u *)v106;
                if (v108 != 0) {
                    sub_144d9c130(v108);
                }
                *(uint32_u *)(((char *)(v106)) - 8) = 0;
                *(uint64_u *)v106 = 0;
                *(uint32_u *)(((char *)(v106)) - 36) = 0;
                v109 = ((char *)(v106)) - 32;
                v110 = *(uint64_u *)v109;
                if (v110 != 0) {
                    sub_144d9c130(v110);
                }
                *(uint32_u *)(((char *)(v106)) - 40) = 0;
                *(uint64_u *)v109 = 0;
                *(uint32_u *)(((char *)(v106)) - 52) = 0;
                v111 = ((char *)(v106)) - 48;
                v112 = *(uint64_u *)v111;
                if (v112 != 0) {
                    sub_144d9c130(v112);
                }
                *(uint32_u *)(((char *)(v106)) - 56) = 0;
                *(uint64_u *)v111 = 0;
            continue_b173:
                v105 = v105 + 1;
                v106 = ((char *)(v106)) + 120;
            } while (v105 != 16);
            v102 = ((char *)(v102)) + 1936;
            v104 = ((char *)(v104)) + 1936;
        } while ((uint64_t)v102 != v103);
    }
    *(uint32_u *)&g_149e25084 = 0;
    v113 = *(uint32_u *)&g_149e25090;
    if (v113 != 0) {
        v114 = *(ptr_u *)&g_149e25098;
        v115 = ((uint64_t)v113 << 4) + ((uint64_t)v113 << 7);
        v116 = 0;
        do {
            v117 = ((char *)(v114)) + v116;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v117)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v117)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v117)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v117)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v117)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v117)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v117)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v117)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v117)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v117)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = ((char *)(v117)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = ((char *)(v117)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = ((char *)(v117)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = ((char *)(v117)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = ((char *)(v117)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v116 = v116 + 144;
        } while (v115 != v116);
    }
    *(uint32_u *)&g_149e25094 = 0;
    v133 = *(uint32_u *)&g_149e250a4;
    if (v133 != 0) {
        v134 = (struct s_142efdb60_38 *)(*(uint64_u *)&g_149e250a8 + 32);
        v135 = (uint64_t)v133 * 112;
        do {
            sub_14087d240(v134);
            v136 = v134->f0x8_64;
            if (v136 != 0) {
                sub_144d9c130(v136);
            }
            v134->f0x8_64 = 0;
            *(uint32_u *)(((char *)((void *)v134)) - 12) = 0;
            v137 = ((char *)((void *)v134)) - 8;
            v138 = *(uint64_u *)v137;
            if (v138 != 0) {
                sub_144d9c130(v138);
            }
            *(uint32_u *)(((char *)((void *)v134)) - 16) = 0;
            *(uint64_u *)v137 = 0;
            sub_140005570(((struct s_140005570_0 *)(((char *)((void *)v134)) - 32)));
            v139 = ((char *)((void *)v134)) - 24;
            v140 = *(uint64_u *)v139;
            if (v140 != 0) {
                sub_144d9c130(v140);
            }
            *(uint64_u *)v139 = 0;
            v134 = ((struct s_1400598b0_0 *)(((char *)((void *)v134)) + 112));
            v135 = v135 - 112;
        } while (v135 != 0);
    }
    *(uint32_u *)&g_149e250a4 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(&g_149e250b0)));
    *(uint32_u *)&g_149e25044 = 0;
    *(uint32_u *)&g_149e253c4 = 0;
    *(uint32_u *)&g_149e253d4 = 0;
    v141 = *(uint32_u *)&g_149e254a8;
    if (v141 == 0) {
        *(uint32_u *)&g_149e254ac = 0;
        return;
    }
    v142 = *(ptr_u *)&g_149e254b0;
    v143 = (uint64_t)v141 * 912 + (uint64_t)v142;
    v144 = ((char *)(v142)) + 56;
    do {
        v145 = 0;
        v146 = v144;
        do {
            v147 = ((char *)(v142)) + v145;
            if (sub_overflow_s8(0, *(uint8_t *)v147)) goto continue_b226;
            *(uint8_t *)v147 = 128;
            *(ptr_u *)(((char *)(v146)) - 32) = (void *)&g_1463a1db8;
            *(uint32_u *)(((char *)(v146)) - 4) = 0;
            v148 = *(uint64_u *)v146;
            if (v148 != 0) {
                sub_144d9c130(v148);
            }
            *(uint32_u *)(((char *)(v146)) - 8) = 0;
            *(uint64_u *)v146 = 0;
        continue_b226:
            v145 = v145 + 1;
            v146 = ((char *)(v146)) + 56;
        } while (v145 != 16);
        v142 = ((char *)(v142)) + 912;
        v144 = ((char *)(v144)) + 912;
    } while ((uint64_t)v142 != v143);
    *(uint32_u *)&g_149e254ac = 0;
    return;
}

void sub_142efe530(struct s_142efe530_0 *a1)
{
    uint64_t v1, v2, v5, v6, v23, v24;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint32_t v4;

    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 64)));
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 48)));
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    v3 = (void *)a1->f0x28_64;
    v4 = a1->f0x20_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
        v3 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v23 = a1->f0x18_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v24 = a1->f0x8_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_142efe6e0_0 *sub_142efe6e0(struct s_142efe6e0_0 *a1)
{
    uint32_t v1, v13, v24, v27;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v16, *v17, *v19, *v21, *v23, *v26, *v30, *v31, *v33,
        *v35, *v37;
    uint64_t v3, v5, v9, v14, v15, v18, v20, v25, v28, v29, v32, v34, v36, v38;
    struct s_142efe6e0_32 *v22;
    uint64_t local_60;
    uint64_t local_58;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 3344 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 208;
            *(uint32_u *)(((char *)(v7)) + 180) = 0;
            v8 = ((char *)(v7)) + 184;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 176) = 0;
            *(uint64_u *)v8 = 0;
            v10 = ((char *)(v7)) + 160;
            v11 = *(ptr_u *)v10;
            v12 = ((char *)(v7)) + 156;
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 5);
                local_60 = v14;
                v15 = 0;
                do {
                    v16 = ((char *)(v11)) + v15;
                    *(uint32_u *)(((char *)(v16)) + 20) = 0;
                    v17 = ((char *)(v16)) + 24;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(((char *)(v16)) + 16) = 0;
                    *(uint64_u *)v17 = 0;
                    *(uint32_u *)(((char *)(v16)) + 4) = 0;
                    v19 = ((char *)(v16)) + 8;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)v16 = 0;
                    *(uint64_u *)v19 = 0;
                    v15 = v15 + 40;
                } while (v14 != v15);
                v11 = *(ptr_u *)v10;
            }
            *(uint32_u *)v12 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            *(uint32_u *)(((char *)(v7)) + 152) = 0;
            *(uint64_u *)v10 = 0;
            v21 = ((char *)(v7)) + 88;
            v22 = ((struct s_140003fc0_0 *)(*(ptr_u *)v21));
            v23 = ((char *)(v7)) + 84;
            v24 = *(uint32_u *)v23;
            if (v24 != 0) {
                v25 = ((uint64_t)v24 << 6) + (uint64_t)v22;
                for (;;) {
                    v26 = (void *)v22->f0x8_64;
                    local_60 = (uint64_t)v26;
                    v27 = v22->f0x4_32;
                    if (v27 != 0) {
                        v28 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 5);
                        v29 = 0;
                        do {
                            v30 = ((char *)(v26)) + v29;
                            *(uint32_u *)(((char *)(v30)) + 20) = 0;
                            v31 = ((char *)(v30)) + 24;
                            v32 = *(uint64_u *)v31;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            *(uint32_u *)(((char *)(v30)) + 16) = 0;
                            *(uint64_u *)v31 = 0;
                            *(uint32_u *)(((char *)(v30)) + 4) = 0;
                            v33 = ((char *)(v30)) + 8;
                            v34 = *(uint64_u *)v33;
                            if (v34 != 0) {
                                sub_144d9c130(v34);
                            }
                            *(uint32_u *)v30 = 0;
                            *(uint64_u *)v33 = 0;
                            v29 = v29 + 40;
                            local_58 = v29;
                        } while (v28 != v29);
                        v26 = (void *)v22->f0x8_64;
                        local_60 = (uint64_t)v26;
                    }
                    v22->f0x4_32 = 0;
                    if (v26 != NULL) {
                        sub_144d9c130(((uint64_t)(v26)));
                    }
                    v22->f0x0_32 = 0;
                    v22->f0x8_64 = 0;
                    v22 = ((struct s_140003fc0_0 *)(((char *)((void *)v22)) + 64));
                    if ((uint64_t)v22 == v25) break;
                }
                v22 = ((struct s_140003fc0_0 *)(*(ptr_u *)v21));
            }
            *(uint32_u *)v23 = 0;
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            *(uint32_u *)(((char *)(v7)) + 80) = 0;
            *(uint64_u *)v21 = 0;
            *(uint32_u *)(((char *)(v7)) + 68) = 0;
            v35 = ((char *)(v7)) + 72;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(((char *)(v7)) + 64) = 0;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)(((char *)(v7)) + 52) = 0;
            v37 = ((char *)(v7)) + 56;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint32_u *)(((char *)(v7)) + 48) = 0;
            *(uint64_u *)v37 = 0;
        continue_b15:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 3344;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_1463a1db8 *class_1463a1db8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463a1db8_vtbl *)((void *)&g_1463a1db8));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_1463a1db8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a67638));
}

struct class_1463a1f60 *class_1463a1f60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
