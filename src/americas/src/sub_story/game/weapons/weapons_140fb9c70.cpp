#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_14014ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140216e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/audio/audio_140fbb4e0.h"
#include "americas/src/sub_story/game/camera/camera_142533d00.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a890.h"
#include "americas/src/sub_story/game/weapons/weapons_144224b00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/system/system_1454e0620.h"

uint64_t class_1465b7dc0::vf5()
{
    uint64_t r15;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140fb9c70_32 *v1;
    uint64_t v2, v3, v6, v15, v18, v20, v27, v29, v53, v55, v66, v69, v86, v94, v96, v101, v102, v105,
        v117, v118;
    uint8_t v4, v5, v7, v8, v9, v11, v14, v16, v17, v19, v22, v23, v24, v25, v26, v28, v30, v31, v33,
        v34, v35, v36, v37, v39, v40, v48, v56, v59, v61, v63, v65, v67, v68, v70, v71, v73, v74, v75,
        v78, v79, v80, v81, v84, v85, v90, v99, v103, v104, v106, v107, v108, v109, v110, v111, v113,
        v114, v116, v119, v120, v121, v122, v123, v125;
    void *v10, *v12, *v44, *v72, *v115, *v124;
    struct s_140fb9c70_33 *v13;
    uint32_t v21, v32, v42, v51, v54, v60, v62, v76, v77, v87, v88, v89, v92, v100, v112;
    bool v38, v58, v98;
    struct s_140fb9c70_35 *v41;
    struct s_140fb9c70_36 *v43;
    struct s_140fb9c70_37 *v45;
    struct s_140fb9c70_38 *v46;
    struct s_140fb9c70_42 *v47;
    struct s_140fb9c70_43 *v49;
    struct s_145334830_0 *v50;
    struct s_140fb9c70_45 *v52;
    int8_t v57, v64;
    struct s_140fb9c70_54 *v82;
    struct s_140fb9c70_55 *v83;
    struct s_140fb9c70_46 *v91;
    struct s_140fb9c70_39 *v93;
    struct s_140fb9c70_40 *v95;
    struct s_140fb9c70_41 *v97;
    uint8_t local_b6;
    uint8_t local_b5;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[36];
    uint8_t local_70[24];

    sub_144ec8b40();
    v1 = (struct s_140fb9c70_32 *)sub_144ec8b50();
    v2 = sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_140885d90();
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
    v4 = this->f0x154_8;
    v5 = this->f0x155_8;
    v6 = (r15 & 0xffffffffffffff00) | v5;
    v7 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v4) << 1) & 8;
    v8 = (v4 & 0xf7) | v7;
    this->f0x154_8 = v8;
    if (this->f0x10_64 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)this->f0x18_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = *(uint8_t *)v10 << 2;
        }
    }
    this->f0x154_8 = (v8 & 0xfb) | v9;
    if (this->f0x20_64 == 0) {
        v11 = 0;
    } else {
        v12 = (void *)this->f0x28_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v11 = *(uint8_t *)v12 << 6;
        }
    }
    this->f0x158_8 = (this->f0x158_8 & 0xbf) | v11;
    if (v9 != 0) {
        if (v7 == 0) {
            this->f0x120_32 = v3;
        }
        this->f0x124_32 = v3;
    }
    this->sub_140fba720();
    v13 = (struct s_140fb9c70_33 *)sub_145047900();
    v14 = this->f0x155_8;
    v15 = (rbx & 0xffffffffffffff00) | v14;
    v16 = this->f0x154_8;
    v17 = this->f0x158_8;
    v18 = (rdi & 0xffffffffffffff00) | v17;
    local_b5 = v16;
    v19 = (v14 & 0xf9) | ((uint8_t)(v15 << 2) & 4);
    v20 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | v19;
    v21 = v18 << 1;
    v22 = (uint8_t)v21 & 0x20;
    v23 = ((v16 >> 6) & 2) | v19;
    v24 = v23;
    v25 = (v17 & 0xdf) | v22;
    v26 = v25;
    this->f0x155_8 = v23;
    this->f0x158_8 = v25;
    if (v13->f0xd8_8 != 1) {
        v27 = ((uint64_t)v21 & 0xffffffffffffff00) | v22;
    } else {
        v27 = *(uint64_u *)(((char *)(sub_145073c10())) + 2320);
        if (v27 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, 0x1f13c983)   != 0) {
                v27 = __clobbered_rcx;
                v20 = __clobbered_rdx;
                goto L_b12;
            }
            v24 = this->f0x155_8;
            v26 = this->f0x158_8;
            v27 = __clobbered_rcx;
            v20 = __clobbered_rdx;
        }
        this->f0x158_8 = (v17 & 0x20) | v26;
        this->f0x155_8 = (v24 & 0xfd) | (v14 & 4) | ((v24 | v14) & 2);
    }
L_b12:
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v28 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v28 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 0) {
        v28 = 0;
    } else {
        v29 = sub_140fba6d0();
        v28 = (uint8_t)v29 ^ 1;
    }
    v30 = this->f0x155_8;
    v31 = this->f0x156_8;
    v32 = ((v27 & 0xffffffffffffff00) | v30) << 3;
    v33 = ((uint8_t)v32 & 0xc0) | (v30 & 0x3f);
    this->f0x155_8 = v33 & 0xe7;
    this->f0x156_8 = (v31 & 0xfc) | ((uint8_t)(((v20 & 0xffffffffffffff00) | v31) << 1) & 2);
    v34 = this->f0x157_8;
    v35 = (v34 & 0xc1) | ((v34 >> 1) & 0x10);
    v36 = this->f0x158_8;
    v37 = v36 & 0xfa;
    this->f0x158_8 = v37;
    this->f0x110_32 = 0;
    v38 = v28 == 0;
    if (v38) {
        v39 = v37;
    } else {
        this->f0x154_8 = this->f0x154_8 & 0x7f;
        v40 = v36 & 0xea;
        this->f0x155_8 = v33 & 0xe6;
        this->f0x158_8 = v40;
        v39 = v40;
    }
    this->f0x157_8 = v35;
    v41 = (struct s_140fb9c70_35 *)sub_14520d610();
    if (__builtin_expect(!!(v41 != NULL), 1)) {
        v42 = v41->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v42) != 0), 1)) {
            v43 = (struct s_140fb9c70_36 *)sub_144f3a1d0(v42);
            if (v43 == NULL) {
                this->f0xe8_64 = 0;
                this->f0x158_8 = v39 & 0x7a;
            } else {
                local_b4 = v3;
                v44 = ((char *)((void *)v43)) + 5136;
                v45 = (struct s_140fb9c70_37 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v44)), 0);
                v46 = (struct s_140fb9c70_38 *)sub_140fba6c0(v44, 0);
                this->f0x157_8 = (this->f0x157_8 & 0xfd) | (((v46->f0x8_64 != 0) & (v46->f0x0_64 != 0)) << 1);
                if (__builtin_expect(!!(v45 != NULL), 0)) {
                    v47 = (struct s_140fb9c70_42 *)v45->f0x28_64;
                    *(ptr_u *)&local_a8[8] = v45;
                    local_b6 = v5;
                    if (__builtin_expect(!!(v47 == NULL), 0)) {
                        v48 = 0;
                    } else {
                        v49 = (struct s_140fb9c70_43 *)v47->f0x28_64;
                        if (__builtin_expect(!!(v49 == NULL), 0)) {
                            v48 = 0;
                        } else {
                            v48 = (*(uint8_t *)(v49->f0x10_64 + 862) & 8) >> 3;
                        }
                    }
                    this->sub_140fbaee0(v41, v43, v47);
                    local_b0 = (uint64_t)v41;
                    *(uint8_t *)&local_a8[4] = 0;
                    *(uint32_u *)local_a8 = 0;
                    sub_140fbaa50(v41, ((struct s_140fbaa50_1 *)(local_a8)));
                    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_70)), 0xc6c638ba);
                    v50 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                    *(uint64_u *)&local_98[8] = 0xe4df46d58451f94f;
                    *(uint8_t *)&local_98[16] = 0;
                    *(ptr_u *)local_98 = (void *)&g_1466ceab0;
                    *(uint32_u *)&local_98[32] = 0;
                    if (__builtin_expect(!!((uint8_t)sub_145334830(v50, ((struct s_140001550_33 *)(local_70)), ((struct s_145334830_2 *)(local_98))) != 0), 0)) {
                        v51 = *(uint32_u *)&local_98[32];
                    } else {
                        v51 = 0;
                    }
                    this->f0x110_32 = v51;
                    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_70)), 0x1fdb623f);
                    *(uint64_u *)&local_98[8] = 0xe4df46d58451f94f;
                    *(uint8_t *)&local_98[16] = 0;
                    *(ptr_u *)local_98 = (void *)&g_1466ceab0;
                    *(uint32_u *)&local_98[32] = 0;
                    v52 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                    v53 = sub_145334830(v52, ((struct s_140001550_33 *)(local_70)), ((struct s_145334830_2 *)(local_98)));
                    if ((uint8_t)v53 == 0) {
                        v54 = 0;
                    } else {
                        v54 = *(uint32_u *)&local_98[32];
                    }
                    v6 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | local_b6;
                    v41 = (struct s_140fb9c70_35 *)local_b0;
                    this->f0x114_32 = v54;
                    if (__builtin_expect(!!(v38), 0)) {
                        v55 = __clobbered_rdx;
                    } else {
                        v56 = *(uint8_t *)&local_a8[3];
                        v55 = (__clobbered_rdx & 0xffffffffffffff00) | v56;
                        v57 = this->f0x158_8;
                        v58 = (*(uint8_t *)local_a8 & 1) != 0;
                        v59 = (v57 & 0xef) | (uint8_t)(v58 ? (uint32_t)(uint8_t)(v56 << 4) : 0);
                        this->f0x158_8 = v59;
                        if (__builtin_expect(!!(v58 && (v56 & 1) == 0), 0)) {
                            v60 = (uint32_t)(v48 == 0) << 7;
                            v61 = this->f0x154_8 & 0x7f;
                            v62 = ((uint64_t)v41 & 0xffffffffffffff00) | v61;
                            v63 = (uint8_t)v60 | v61;
                            v64 = v63;
                            this->f0x154_8 = v63;
                            v65 = this->f0x155_8;
                            v66 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | v65;
                            v67 = (v65 & 0xfe) | v48;
                            v68 = v67;
                            this->f0x155_8 = v67;
                            v69 = this->f0x78_64;
                            if (((v69 != 0) & (this->f0x70_64 != 0)) != 1) {
                                v70 = 0;
                            } else {
                                v70 = *(uint8_t *)v69 << 2;
                            }
                            v71 = (this->f0x157_8 & 0xfb) | v70;
                            this->f0x157_8 = v71;
                            v72 = (void *)this->f0x88_64;
                            if (__builtin_expect(!!(((v72 != NULL) & (this->f0x80_64 != 0)) != 1), 0)) {
                                v73 = 0;
                            } else {
                                v73 = *(uint8_t *)v72 << 3;
                            }
                            v74 = (v71 & 0xf7) | v73;
                            v55 = (v69 & 0xffffffffffffff00) | v74;
                            this->f0x157_8 = v74;
                            if (v57 >= 0) {
                                this->f0x150_32 = local_b4;
                            }
                            v75 = v59 | 0x80;
                            this->f0x158_8 = v75;
                            v76 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_145073c10)(v75)))   + 648);
                            if (v76 == 0) {
                                v77 = *(uint32_u *)(this->f0x8_64 + 140) + this->f0x150_32;
                                v78 = local_b4 <= v77;
                            } else {
                                v78 = 0;
                            }
                            if ((v65 & 2) == 0) {
                                v79 = v76 != 0;
                                v55 = (v69 & 0xffffffffffffff00) | v79;
                                if (((((v70 != 0) & v79) | v78) & 1) != 0) {
                                    this->f0x154_8 = v61;
                                    v64 = v62;
                                }
                            }
                            if ((v65 & 4) == 0) {
                                v80 = ((v73 != 0) & (v76 != 0)) | v78;
                                v55 = (v55 & 0xffffffffffffff00) | v80;
                                if ((v80 & 1) != 0) {
                                    v81 = v65 & 0xfa;
                                    v66 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | v81;
                                    this->f0x155_8 = v81;
                                    v68 = v66;
                                }
                            }
                            if (__builtin_expect(!!(v64 < 0), 0)) {
                                if ((v64 & 2) != 0) {
                                    v82 = (struct s_140fb9c70_54 *)sub_144da6540(*(uint32_u *)(local_b0 + 156));
                                    if (v82 != NULL) {
                                        v83 = (struct s_140fb9c70_55 *)v82->f0x10a8_64;
                                        if (v83 != NULL && v83->f0xc58_32 - 3 <= 1) {
                                            this->f0x154_8 = v64;
                                            goto L_140fba65f;
                                        }
                                    }
                                    this->f0x154_8 = v61;
                                    goto L_140fba613;
                                }
                            L_140fba65f:
                                this->f0x128_32 = local_b4;
                                this->f0x144_32 = 0;
                            }
                        L_140fba613:
                            v6 = (v66 & 0xffffffffffffff00) | local_b6;
                            v41 = (struct s_140fb9c70_35 *)local_b0;
                            v52 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                            if ((v68 & 1) == 0) goto L_b52;
                            this->f0x130_32 = *(uint32_u *)&g_14abbef44;
                            goto L_b52;
                        }
                    }
                    if (__builtin_expect(!!((this->f0x155_8 & 2) != 0), 0)) {
                        v84 = this->f0x158_8;
                        v85 = v84;
                        v86 = this->f0x8_64 + 136;
                        if (__builtin_expect(!!(*(uint32_u *)v86 == 0), 0)) {
                            v52 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                            v41 = (struct s_140fb9c70_35 *)local_b0;
                            v6 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | local_b6;
                            this->f0x158_8 = v85 & 0x7f;
                        } else {
                            this->f0x158_8 = v84 & 0x7f;
                            v87 = this->f0x144_32;
                            if (v87 != 0) {
                                v88 = v87;
                            } else {
                                v89 = local_b4;
                                this->f0x144_32 = v89;
                                v88 = v89;
                            }
                            v6 = ((uint64_t)&g_1466ceab0 & 0xffffffffffffff00) | local_b6;
                            v41 = (struct s_140fb9c70_35 *)local_b0;
                            v52 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_a8[8]));
                            if (local_b4 <= v88 + *(uint32_u *)v86) {
                                this->f0x154_8 = this->f0x154_8 | 0x80;
                            }
                        }
                    } else {
                        v90 = this->f0x158_8;
                        this->f0x158_8 = v90 & 0x7f;
                    }
                L_b52:
                    this->sub_140fba850((v55 & 0xffffffffffffff00) | (local_b5 >> 7));
                    this->sub_1454e0620(v41, *(uint8_t *)local_a8);
                    v91 = (struct s_140fb9c70_46 *)v52->f0x340_64;
                    if ((v91 == NULL || (v91->f0x34_8 & 1) == 0) && v43->f0x644_32 == 0) {
                        this->f0xe8_64 = 0;
                    }
                } else {
                    this->f0xe8_64 = 0;
                    this->f0x158_8 = this->f0x158_8 & 0x7f;
                }
                this->sub_140fba8c0(((struct s_1400016d0_33 *)(v43->f0x1420_64)), v43->f0x14c0_32);
            }
            v92 = v41->f0x9c_32;
            v93 = (struct s_140fb9c70_39 *)sub_144d9f7c0(v92);
            if (v93 == NULL) {
                v94 = v92;
            } else {
                v95 = (struct s_140fb9c70_40 *)sub_144e71260(v93->f0x1ea8_32, v93->f0x1eb0_64);
                if (__builtin_expect(!!(v95 != NULL), 0)) {
                    v96 = v95->f0x78_64;
                    if (v96 == 0 || v95->f0xe0_32 == 0x438acf8c) {
                        v94 = v92;
                    } else {
                        this->f0xe8_64 = v96;
                        v94 = v41->f0x9c_32;
                    }
                } else {
                    v94 = v92;
                }
            }
            v97 = (struct s_140fb9c70_41 *)sub_144f3e9a0((uint32_t)v94, 0, 0xffffffff);
            if (v97 != NULL) {
                v99 = ((uint8_t)v6 & 0x10) >> 4;
                v98 = ((uint8_t)v6 & 0x20) == 0;
                v100 = (v6 & 0xffffffffffffff00) | v99;
                v101 = sub_14307a100(((struct class_146628a10 *)(v97->f0x1e0_64)), v97->f0x3f0_64);
                this->f0x155_8 = (this->f0x155_8 & 0xf7) | ((uint8_t)v101 << 3);
                v102 = sub_14308a890(((struct class_146628a10 *)(v97->f0x1e0_64)), v97->f0x3f0_64);
                v103 = this->f0x155_8;
                v104 = this->f0x156_8;
                v105 = (uint32_t)((v94 & 0xffffffffffffff00) | v104);
                v106 = (v103 >> 3) & v99;
                v107 = (v103 & 0xef) | ((uint8_t)v102 << 4);
                this->f0x155_8 = v107;
                v108 = (uint8_t)(v97->f0x518_64 >> 56) & 1;
                v109 = (v104 & 0xfe) | v108;
                v110 = v109;
                this->f0x156_8 = v109;
                if (__builtin_expect(!!((v98 | v106) != 0), 1)) {
                    v111 = v106;
                } else {
                    v111 = *(uint8_t *)(((char *)(sub_145073c10())) + 3054);
                }
                this->f0x155_8 = (v107 & 0xdf) | (v111 << 5);
                v112 = *(uint32_u *)(((char *)(sub_145073c10())) + 648);
                v113 = *(uint8_t *)&g_14a9450ec;
                v114 = v104 & 2;
                v94 = (v94 & 0xffffffffffffff00) | v114;
                if (v114 == 0 && v108 != 0) {
                    v115 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                    if (v115 == NULL) goto L_b30;
                    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)VCALL(v115, 6)(v115, v100);
                    v116 = this->f0x156_8;
                    v94 = (v105 & 0xffffffffffffff00) | (v116 & 2);
                    v110 = v116;
                }
                if (__builtin_expect(!!((uint8_t)v94 != 0 && (v110 & 1) == 0 && v112 != 0 && (this->f0x155_8 & 0x10) == 0 && v113 == 0), 0)) {
                    this->f0x140_32 = *(uint32_u *)&g_14abbef44;
                }
            } else {
                v117 = sub_144ef6280((uint32_t)v94);
                if (v117 != 0) {
                    if ((*(uint8_t *)(v117 + 115) & 1) != 0) {
                        this->f0x155_8 = this->f0x155_8 | 8;
                    } else if ((*(uint8_t *)(v117 + 255) & 1) != 0) {
                        this->f0x155_8 = this->f0x155_8 | 8;
                    }
                }
            }
        L_b30:
            v118 = sub_1451ac320(v41->f0x9c_32);
            v119 = this->f0x156_8;
            v120 = v119;
            v121 = v118;
            v122 = v119 & 4;
            v123 = (v122 >> 2) | ((uint8_t)v118 ^ 1);
            if (v123 == 0) {
                v124 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                if (__builtin_expect(!!(v124 == NULL), 1)) {
                    v118 = v121;
                } else {
                    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)VCALL(v124, 6)(v124, v123);
                    v118 = v121;
                    v120 = this->f0x156_8;
                }
            } else if (((v122 == 0) | (uint8_t)v118) == 0) {
                this->f0x140_32 = *(uint32_u *)&g_14abbef44;
            }
            this->f0x156_8 = (v120 & 0xfb) | ((uint8_t)v118 << 2);
        }
    }
    if ((int8_t)this->f0x154_8 < 0) {
        this->sub_144224b30();
    } else {
        v125 = this->f0x155_8;
        if ((v125 & 8) != 0) {
            this->sub_144224b30();
        } else if ((v125 & 1) != 0) {
            this->sub_144224b30();
        } else {
            this->sub_140fba6f0();
        }
    }
    this->sub_140fba7b0();
    v2 = this->sub_140fbabd0();
    return v2;
}

uint64_t sub_140fba6c0(void *a1, int32_t a2)
{
    return ((uint64_t)(sub_140fba6e0(a1, (uint32_t)a2)));
}

int8_t sub_140fba6d0(void)
{
    return *(uint8_t *)&g_147446279;
}

void *sub_140fba6e0(void *a1, int32_t a2)
{
    return ((char *)(a1)) + (int64_t)a2 * 24 + 184;
}

void class_1465b7dc0::sub_140fba6f0()
{
    this->f0x108_32 = 0;
    this->f0x100_64 = 0;
    this->f0x11c_32 = 0;
    this->f0x156_8 = this->f0x156_8 & 0xe7;
    this->f0x159_8 = this->f0x159_8 & 0xfc;
    return;
}

void class_1465b7dc0::sub_140fba720()
{
    uint64_t rax;
    uint8_t v1, v2, v3, v5, v7, v8, v9;
    void *v4, *v6;

    v1 = this->f0x154_8;
    v2 = (v1 & 0xdf) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 0x20);
    this->f0x154_8 = v2;
    if (this->f0x30_64 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0x38_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)v4 << 4;
        }
    }
    v5 = (v2 & 0xef) | v3;
    this->f0x154_8 = v5;
    if (__builtin_expect(!!(this->f0x40_64 != 0), 0)) {
        v6 = (void *)this->f0x48_64;
        if (v6 != NULL) {
            v7 = *(uint8_t *)v6;
            if (__builtin_expect(!!((v5 & 0x30) == 32), 0)) {
                v8 = v7 << 6;
                v9 = (v2 & 0xaf) | v8;
                this->f0x154_8 = v9;
                return;
            }
            if (v7 != 0) {
                return;
            }
            v9 = v5 & 0xbf;
            this->f0x154_8 = v9;
            return;
        }
    }
    if ((v5 & 0x30) != 32) {
        v9 = v5 & 0xbf;
        this->f0x154_8 = v9;
        return;
    }
    v8 = 0;
    v9 = (v2 & 0xaf) | v8;
    this->f0x154_8 = v9;
    return;
}

void class_1465b7dc0::sub_140fba7b0()
{
    uint64_t rdx;
    uint8_t v1, v3, v5, v7, v8, v9, v10, v11;
    uint32_t v2;
    void *v4, *v6;

    v1 = this->f0x156_8;
    v2 = (rdx & 0xffffffffffffff00) | v1;
    if (this->f0x50_64 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0x58_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)v4 << 5;
        }
    }
    v5 = (v1 & 0xdf) | v3;
    this->f0x156_8 = v5;
    if (this->f0x60_64 != 0) {
        v6 = (void *)this->f0x68_64;
        if (v6 != NULL) {
            v7 = *(uint8_t *)v6;
            v8 = (v5 & 0xbf) | (v7 << 6);
            v9 = v8;
            this->f0x156_8 = v8;
            if ((uint8_t)((v1 & 0x40) == 0) != v7) goto L_b6;
            v10 = (v9 & 0x7f) | ((v3 << 2) & ((int8_t)(v1 << 2) >> 7));
            this->f0x156_8 = v10;
            return;
        }
    }
    v11 = v5 & 0xbf;
    v9 = v11;
    this->f0x156_8 = v11;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 1)) {
        v10 = (v9 & 0x7f) | ((v3 << 2) & ((int8_t)(v1 << 2) >> 7));
        this->f0x156_8 = v10;
        return;
    }
L_b6:
    if (v3 != 0) {
        return;
    }
    v10 = v9 & 0x5f;
    this->f0x156_8 = v10;
    return;
}

void class_1465b7dc0::sub_140fba850(uint32_t a2)
{
    uint64_t v1, v3, v4;
    int8_t v2;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v1);
    v2 = this->f0x154_8;
    if (((v2 > -1) | (uint8_t)a2) == 0) {
        if ((uint32_t)v1 >= *(uint32_u *)(this->f0x8_64 + 132) + this->f0x12c_32) {
            return;
        }
        v3 = 268;
        v4 = 260;
    } else {
        if ((((uint8_t)a2 ^ 1) | (v2 < 0)) != 0) {
            return;
        }
        this->f0x12c_32 = v1;
        v3 = 260;
        v4 = 268;
    }
    *(uint32_u *)(((char *)((void *)this)) + v4) = *(uint32_u *)(((char *)((void *)this)) + v3);
    return;
}

void class_1465b7dc0::sub_140fba8c0(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1, v18;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20;
    void *v8, *v12;
    uint128_t v9, v13;

    v1 = sub_144f3f430(a2, a3);
    v2 = this->f0xc0_32;
    if (v2 != 0) {
        v3 = this->f0x13c_32;
        v4 = v2 - 1;
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)this->f0xc8_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v3) goto continue_140fba96a;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_b9;
                    if (*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) >= *(uint32_u *)&g_14a95835c && v1 == this->f0xe0_64) goto break_b9;
                    v18 = sub_14519e820(v2, v8, v3);
                    if ((uint32_t)v18 == -1) goto break_b9;
                    sub_140fbb4e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)), (uint32_t)v18);
                    goto break_b9;
                continue_140fba96a:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b9:
    this->f0xe0_64 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        this->f0x138_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 27))(v1);
        if (VCALL(v1, 25)(v1)   != 0) {
            v20 = *(uint32_u *)(VCALL(v1, 25)(v1)   + 32);
            this->f0x13c_32 = v20;
            return;
        }
    } else {
        this->f0x138_32 = 0;
    }
    v20 = 0;
    this->f0x13c_32 = v20;
    return;
}

int8_t sub_140fbaa50(struct s_140fbaa50_0 *a1, struct s_140fbaa50_1 *a2)
{
    struct s_140fbaa50_32 *v1;
    struct s_140fbaa50_33 *v2;
    uint32_t v3, v5, v6, v13;
    struct s_140fbaa50_34 *v4;
    void *v7;
    struct s_140fbaa50_35 *v8;
    struct s_140fbaa50_36 *v9;
    uint8_t v10;
    struct s_140fbaa50_37 *v11;
    struct s_140fbaa50_39 *v12;
    uint64_t v14;

    v1 = (struct s_140fbaa50_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fbaa50_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140fbaa50_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    v9 = (struct s_140fbaa50_36 *)sub_145050850(v8->f0x754_32, ((void *)(v8->f0x758_64)), 0x2fd10230);
    if (v9 != NULL) {
        a2->f0x0_8 = v9->f0x31_8;
        a2->f0x1_8 = v9->f0x32_8;
        a2->f0x2_8 = v9->f0x33_8;
        a2->f0x4_8 = (uint8_t)sub_140fbb080(*(uint64_u *)(v9->f0x10_64 + 16));
        v10 = 0;
    } else {
        if ((uint8_t)sub_14014ca20(0x6fb18363, v8->f0x774_32, ((void *)(v8->f0x778_64))) == 0) {
            return 0;
        }
        v11 = (struct s_140fbaa50_37 *)sub_144da6540(a1->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_140fbaa50_39 *)v11->f0x10a8_64;
            if (v12 == NULL) {
                v10 = 0;
            } else if (v12->f0xc58_32 - 3 > 1) {
                v10 = 0;
            } else if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
                v10 = 0;
            } else if ((uint8_t)sub_140e18f40(a1->f0x9c_32) != 0) {
                v10 = 0;
            } else {
                v13 = a1->f0x9c_32;
                if ((uint8_t)sub_142533d00(v13) != 0) {
                    v10 = 0;
                } else {
                    v14 = sub_144f3a020(v13, 0);
                    v10 = (uint8_t)v14 ^ 1;
                }
            }
        } else {
            v10 = 0;
        }
        a2->f0x0_8 = v10;
        a2->f0x4_8 = 0;
        a2->f0x1_16 = 0;
    }
    a2->f0x3_8 = v10;
    return 1;
}

uint64_t class_1465b7dc0::sub_140fbabd0()
{
    uint64_t r12;
    uint8_t v1, v10, v13, v18, v19;
    struct s_140fbabd0_32 *v2, *v4, *v5;
    uint32_t v3, v17, v21, v23, v26, v27, v28, v29, v30, v32, v35, v36;
    struct s_140fbabd0_33 *v6;
    void *v7, *v12, *v15, *v16, *v22, *v31;
    struct s_140fbabd0_34 *v8;
    uint64_t v9, v14, v20, v24, v25, v33, v34, v37;
    struct s_140fbabd0_35 *v11;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = this->f0x158_8 & 0xfd;
    this->f0x158_8 = v1;
    v2 = (struct s_140fbabd0_32 *)sub_14520d610();
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_140fbabd0_32 *)sub_144da28f0(v3);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v2 = v4;
        } else {
            v5 = (struct s_140fbabd0_32 *)sub_1450e1520(v3);
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v2 = v5;
            } else {
                v6 = (struct s_140fbabd0_33 *)v5->f0x88_64;
                if (v6 != NULL) {
                    v7 = (void *)v6->f0x20_64;
                } else {
                    v7 = NULL;
                }
                v8 = (struct s_140fbabd0_34 *)sub_14520f7a0(v3);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = (r12 & 0xffffffffffffff00) | (v8->f0x10_8 & 1);
                } else {
                    v9 = 0;
                }
                v10 = 1;
                if (v7 != NULL) {
                    if ((uint8_t)sub_1450e1330(v7, 23) != 0) {
                        v10 = (uint8_t)v9 & (uint8_t)sub_1450e1330(v7, 213);
                    }
                }
                v11 = (struct s_140fbabd0_35 *)v5->f0x90_64;
                if (v11 != NULL) {
                    v12 = (void *)v11->f0x20_64;
                    if (v12 == NULL) {
                        v13 = 0;
                    } else if ((uint8_t)sub_1450e1330(v12, 23) == 0) {
                        v13 = 0;
                    } else {
                        v14 = sub_1450e1330(v12, 213);
                        v13 = ((uint8_t)v14 ^ 1) << 1;
                    }
                } else {
                    v13 = 0;
                }
                this->f0x158_8 = v1 | v13;
                v2 = (struct s_140fbabd0_32 *)sub_144f3a1d0(v2->f0x9c_32);
                if (v2 != NULL) {
                    v2 = (struct s_140fbabd0_32 *)sub_144f3a100(v2, 0, 0);
                    if (v2 != NULL) {
                        v15 = (void *)v2->f0x28_64;
                        if (v15 != NULL) {
                            v16 = ((char *)(v15)) + 4;
                            v17 = *(uint32_u *)v16;
                            if (v17 != 1 && v17 != 7) {
                                v18 = v17 == 11;
                                if ((v10 | v18) == 0) {
                                    v19 = this->f0x157_8;
                                    v20 = ((uint64_t)v2 & 0xffffffffffffff00) | v19;
                                    if (v19 > 63) goto L_b14;
                                    if (__builtin_expect(!!(v17 == 9), 1)) {
                                        v21 = *(uint32_u *)&g_149fefaf8;
                                        local_54 = 0xafd53e15;
                                        if (__builtin_expect(!!(v21 == 0), 0)) {
                                            v20 = v21;
                                        } else {
                                            v22 = *(ptr_u *)&g_149fefb00;
                                            v23 = v21 - 1;
                                            v24 = v23 & 0xafd53e15;
                                            for (;;) {
                                                v25 = v24 << 3;
                                                v26 = *(uint32_u *)(((char *)(v22)) + v25);
                                                if (v26 == 0xafd53e15) {
                                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                                                    v27 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                                                    if ((int32_t)v27 < 0 || !((*(uint32_u *)(((char *)(v15)) + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1)) {
                                                        v20 = v27;
                                                        break;
                                                    }
                                                    v20 = ((uint64_t)v27 & 0xffffffffffffff00) | (this->f0x157_8 | 0x40);
                                                    this->f0x157_8 = v20;
                                                    goto L_b14;
                                                }
                                                if (__builtin_expect(!!(v26 == 0), 1)) {
                                                    v20 = v23;
                                                    break;
                                                }
                                                v24 = (uint32_t)((v25 + 8) >> 3) & v23;
                                            }
                                        }
                                    }
                                    v28 = *(uint32_u *)v16;
                                    if (v28 != 9) {
                                        v29 = v28;
                                    } else {
                                        v30 = *(uint32_u *)&g_149fefaf8;
                                        local_54 = 0x8b081223;
                                        if (v30 == 0) {
                                            v20 = v30;
                                        } else {
                                            v31 = *(ptr_u *)&g_149fefb00;
                                            v32 = v30 - 1;
                                            v33 = v32 & 0x8b081223;
                                            for (;;) {
                                                v34 = v33 << 3;
                                                v35 = *(uint32_u *)(((char *)(v31)) + v34);
                                                if (__builtin_expect(!!(v35 == 0x8b081223), 1)) {
                                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                                                    v36 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                                                    if ((int32_t)v36 < 0 || !((*(uint32_u *)(((char *)(v15)) + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1)) {
                                                        v20 = v36;
                                                        break;
                                                    }
                                                    v37 = ((uint64_t)v36 & 0xffffffffffffff00) | this->f0x157_8;
                                                    v20 = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 | 0x80);
                                                    this->f0x157_8 = v20;
                                                    goto L_b14;
                                                }
                                                if (v35 == 0) {
                                                    v20 = v32;
                                                    break;
                                                }
                                                v33 = (uint32_t)((v34 + 8) >> 3) & v32;
                                            }
                                        }
                                        v29 = *(uint32_u *)v16;
                                    }
                                    v20 = (v20 & 0xffffffffffffff00) | this->f0x157_8;
                                    if (v29 != 10) goto L_b14;
                                    v20 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 | 0x80);
                                    this->f0x157_8 = v20;
                                    goto L_b14;
                                }
                                v2 = (struct s_140fbabd0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v18);
                            }
                        }
                    }
                }
            }
        }
    }
    v20 = ((uint64_t)v2 & 0xffffffffffffff00) | (this->f0x157_8 & 0x3f);
    this->f0x157_8 = v20;
L_b14:
    if (((uint8_t)v20 & 0x40) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v20);
        this->f0x148_32 = v20;
    } else if ((int8_t)v20 < 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v20);
        this->f0x14c_32 = v20;
    }
    return v20;
}

void class_1465b7dc0::sub_140fbaee0(struct s_1400016d0_33 *a2, void *a3, struct s_140fb9c70_42 *a4)
{
    struct s_140fbaee0_32 *rax;
    struct s_140fbaee0_33 *v1;
    uint64_t v2, v11;
    uint32_t v3, v4;
    uint8_t v5, v6, v7, v9, v13, v15, v16, v17, v20;
    struct s_140fbaee0_34 *v8;
    struct s_14014da20_0 *v10;
    struct s_140fbaee0_35 *v12;
    struct s_14089e730_0 *v14;
    struct s_140fbaee0_36 *v18;
    struct s_140fbaee0_37 *v19;

    if (a4 != NULL) {
        rax = (struct s_140fbaee0_32 *)a4->f0x28_64;
        if (rax != NULL) {
            v1 = (struct s_140fbaee0_33 *)rax->f0x10_64;
            if (__builtin_expect(!!((v1->f0x363_8 & 0x10) != 0), 0)) {
                v2 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
                if ((int8_t)v1->f0x34a_8 > -1) {
                    v3 = v1->f0x364_32;
                    v2 = ((uint64_t)(v3 >> 19) & 0xffffffffffffff00) | ((uint8_t)(v3 >> 19) & 1);
                }
            } else {
                v4 = v1->f0x364_32;
                v2 = ((uint64_t)(v4 >> 19) & 0xffffffffffffff00) | ((uint8_t)(v4 >> 19) & 1);
            }
            v5 = (uint8_t)v2 << 5;
            this->f0x158_8 = (this->f0x158_8 & 0xfe) | (uint8_t)v2;
            v6 = (this->f0x157_8 & 0xdf) | v5;
            this->f0x157_8 = v6;
            rax = (struct s_140fbaee0_32 *)((v2 & 0xffffffffffffff00) | v5);
        }
    }
    v7 = this->f0x158_8;
    if ((v7 & 1) != 0) {
        v8 = (struct s_140fbaee0_34 *)sub_144da6540(a2->f0x9c_32);
        v9 = 4;
        if (v8 != NULL) {
            v10 = (struct s_14014da20_0 *)v8->f0x10e8_64;
            if (v10 != NULL) {
                if (sub_14501bb00(v10, 0, 0) != 0) {
                    v11 = sub_140bc37f0(v10);
                    v9 = ((uint8_t)v11 ^ 1) << 2;
                }
            }
        }
        v12 = (struct s_140fbaee0_35 *)sub_144da6540(a2->f0x9c_32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = 0;
        } else {
            v14 = (struct s_14089e730_0 *)v12->f0x10a8_64;
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v12 = (struct s_140fbaee0_35 *)sub_14089e730(v14, 0, 0, 1, 1, 0);
                v13 = (uint8_t)(uint64_t)v12 == 0 ? 0 : (uint32_t)v9;
            }
        }
        v15 = (this->f0x158_8 & 0xfb) | v13;
        this->f0x158_8 = v15;
        v16 = v15;
    } else {
        v16 = v7;
    }
    v17 = this->f0x157_8;
    if ((v17 & 0x20) != 0) {
        v18 = (struct s_140fbaee0_36 *)sub_144f3a100(a3, 0, 0);
        if (v18 == NULL) {
            return;
        }
        v19 = (struct s_140fbaee0_37 *)v18->f0x28_64;
        if (v19 == NULL || v19->f0x4_32 != 7) {
            return;
        }
        v20 = this->f0x158_8 | 8;
    } else {
        if ((v17 & 0x10) != 0) {
            return;
        }
        v20 = v16 & 0xf7;
    }
    this->f0x158_8 = v20;
    return;
}

int8_t sub_140fbb080(uint64_t a1)
{
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_30();
    sub_14505b690(((struct class_1465eac40 *)(local_30)), ((void *)(a1)));
    return sub_140005970(((uint64_t)local_30 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_30[8] + 49));
}
