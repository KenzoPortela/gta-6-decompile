#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402bc230.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/control/control_1402bc430.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bc7d0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_14180dfc0.h"
#include "americas/src/sub_story/game/network/network_1419bd460.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d410.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d420.h"
#include "americas/src/sub_story/game/animation/animation_142282c30.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/physics/physics_14518ac50.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455311d0.h"
#include "americas/src/sub_story/game/peds/peds_1456adf30.h"
#include "americas/src/sub_story/game/network/network_1456adf60.h"
#include "americas/src/sub_story/game/animation/animation_1456e9e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/camera/camera_1457f1620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e576b0.h"
#include "americas/src/sub_story/game/text/text_145f1a220.h"

float class_146636ac0::vf22(float a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v9, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v75, v80, v92, v98, v99,
        v100;
    uint64_t v2, v6, v7, v8, v18, v20, v23, v25, v28, v30, v32, v34, v36, v48, v65, v66, v69, v70, v72,
        v73, v74, v78, v81, v86, v91, v97, v103;
    struct s_1451889f0_45 *v3, *v71;
    float v4, v84, v87, v88, v93, v94, v106, v107, v108;
    struct s_1451889f0_32 *v5, *v21, *v31;
    struct s_1451889f0_35 *v10;
    int32_t v11;
    int64_t v12, v16, v17, v27, v85;
    void *v13, *v15, *v22, *v24, *v41, *v62, *v67, *v76, *v82;
    struct s_1451889f0_33 *v14;
    struct s_1451889f0_36 *v19;
    struct s_1456e9e70_0 *v26;
    struct s_1451889f0_38 *v29;
    struct s_14503e5c0_0 *v33;
    struct s_14503e5c0_0 *v35;
    struct s_14503e5c0_0 *v37;
    struct s_1451889f0_40 *v38;
    struct s_1451889f0_41 *v39;
    bool v40, v51;
    struct s_14503e5b0_0 *v42;
    struct s_14503e5c0_0 *v43;
    struct s_14503e5b0_0 *v44;
    struct s_14503e5b0_0 *v45;
    struct s_14503e5b0_0 *v46;
    struct s_14503e5c0_0 *v47;
    struct s_1451889f0_42 *v63;
    struct s_1451889f0_43 *v64, *v68;
    struct class_14663da30 *v77, *v79;
    struct class_14663e450 *v83, *v89, *v90, *v96, *v101;
    uint128_t v95, v102, v105;
    uint8_t v104;
    uint8_t local_118[60];
    uint8_t local_dc[20];
    uint8_t local_c8[80];

    if (__builtin_expect(!!((this->f0x52d2_8 & 0x10) != 0), 0)) {
        if (a4 == 0) {
            v1 = 0x3d4ccccd;
        } else {
            this->vf23(1);
            v1 = 0x3d4ccccd;
        }
    } else {
        v2 = this->f0x58_64;
        *(uint32_u *)&local_118[56] = a3;
        *(uint8_t *)&local_118[55] = a4;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            if (*(uint8_t *)&local_118[55] != 0) {
                this->vf23(1);
            }
            v3 = (struct s_1451889f0_45 *)this->f0x50_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = as_u32(1.0f / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3)));
            }
        } else {
            sub_1451895b0(this);
            this->f0x52d1_8 = this->f0x52d1_8 | 2;
            v4 = f32_max_x86(0.0f, a2);
            *(v256_u *)&local_c8[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            v5 = (struct s_1451889f0_32 *)(this->f0x88_64 + 16);
            for (;;) {
                if (v5->f0x24_32 != 0) {
                    v6 = 0;
                    v7 = 0;
                    do {
                        v8 = (uint64_t)local_118 + (v6 << 3) + 80;
                        v9 = v7;
                        if (__builtin_expect(!!(*(uint64_u *)v8 != 0), 0)) {
                            v7 = v9;
                        } else {
                            v10 = (struct s_1451889f0_35 *)v5->f0x18_64;
                            v7 = (v7 & 0xffffffffffffff00) | 1;
                            if (v10 == NULL) goto continue_b12;
                            v11 = *(uint32_u *)(g_146636d20 + (v6 << 2));
                            v12 = v10->f0x8_64 & v11;
                            v13 = ((char *)((void *)v10)) + v12 * 24;
                            v14 = ((struct s_1451889f0_33 *)(((char *)(v13)) + 16));
                            if (v14->f0x0_64 == -2) goto continue_b12;
                            if (*(uint64_u *)(((char *)(v13)) + 24) != (uint64_t)v12) goto continue_b12;
                            v15 = ((char *)((void *)v10)) + 16;
                            v16 = v12;
                            v17 = v12;
                            for (;;) {
                                if (v16 == v12 && *(uint32_u *)(v14->f0x10_64 + 16) == (uint32_t)v11) {
                                    if (v17 < 0) break;
                                    v18 = (uint64_t)v15 + v17 * 24 + 16;
                                    sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)v18)));
                                    *(uint64_u *)v8 = *(uint64_u *)v18;
                                    v7 = v9;
                                    break;
                                }
                                v17 = v14->f0x0_64;
                                if (v17 == -1) break;
                                v14 = ((struct s_1451889f0_33 *)(((char *)(v15)) + v17 * 24));
                                v16 = *(uint64_u *)(((char *)((void *)v14)) + 8);
                            }
                        }
                    continue_b12:
                        v6 = v6 + 1;
                    } while (v6 != 9);
                    if (((uint8_t)v7 & 1) == 0) break;
                }
                v19 = (struct s_1451889f0_36 *)v5->f0x10_64;
                if (v19 == NULL) break;
                v20 = *(uint64_u *)(v19->f0x10_64 + 32);
                if (v20 != (uint64_t)class_146638320__vf4) {
                    v21 = ((struct s_1451889f0_32 *)(((char *)((void *)v19)) + 16));
                    ((fn_t)v20)(v21, local_c8, g_146636d20, 9);
                    break;
                }
                if (v19->f0x50_32 != 0) {
                    v22 = ((char *)((void *)v19)) + 48;
                    *(ptr_u *)&local_dc[4] = v22;
                    sub_14515adb0(((struct s_140004b40_0 *)(v22)));
                    *(uint64_u *)&local_dc[12] = 0;
                    v23 = 0;
                    do {
                        v24 = ((char *)((void *)g_146636d20)) + (v23 << 2);
                        for (;;) {
                            v25 = (uint64_t)local_118 + (v23 << 3) + 80;
                            if (*(uint64_u *)v25 != 0) goto continue_b133;
                            v26 = (struct s_1456e9e70_0 *)v19->f0x28_64;
                            v27 = sub_1456e9e70(v26, *(uint32_u *)v24);
                            if (v27 < 0) break;
                            v28 = (uint64_t)v26 + v27 * 24 + 32;
                            sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)v28)));
                            *(uint64_u *)v25 = *(uint64_u *)v28;
                        continue_b133:
                            if (v23 == 8) {
                                sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)&local_dc[4])));
                                if ((*(uint8_t *)&local_dc[12] & 1) != 0) goto L_b22;
                                goto break_b27;
                            }
                            v23 = v23 + 1;
                            v24 = ((char *)(v24)) + 4;
                        }
                        *(uint64_u *)&local_dc[12] = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                        v23 = v23 + 1;
                    } while (v23 != 9);
                    sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)&local_dc[4])));
                }
            L_b22:
                v29 = (struct s_1451889f0_38 *)v19->f0x20_64;
                if (v29 == NULL) break;
                v30 = *(uint64_u *)(v29->f0x10_64 + 32);
                if (v30 != (uint64_t)sub_1455311d0) {
                    v31 = ((struct s_1451889f0_32 *)(((char *)((void *)v29)) + 16));
                    ((fn_t)v30)(v31, local_c8, g_146636d20, 9);
                    break;
                }
                v5 = ((struct s_1451889f0_32 *)(((char *)((void *)v29)) + 16));
            }
        break_b27:
            v32 = *(uint64_u *)local_c8;
            v33 = (struct s_14503e5c0_0 *)this->f0x228_64;
            if (__builtin_expect(!!(v33 != NULL), 0)) {
                sub_14503e5c0(v33);
            }
            this->f0x228_64 = v32;
            v34 = *(uint64_u *)&local_c8[8];
            v35 = (struct s_14503e5c0_0 *)this->f0x230_64;
            if (__builtin_expect(!!(v35 != NULL), 0)) {
                sub_14503e5c0(v35);
            }
            this->f0x230_64 = v34;
            v36 = *(uint64_u *)&local_c8[16];
            v37 = (struct s_14503e5c0_0 *)this->f0x238_64;
            if (v37 != NULL) {
                sub_14503e5c0(v37);
            }
            this->f0x238_64 = v36;
            v38 = ((struct s_140003730_35 *)(*(ptr_u *)&local_c8[24]));
            v39 = ((struct class_146568df0 *)(*(ptr_u *)&local_c8[32]));
            v40 = v39 == NULL;
            if (__builtin_expect(!!(v40), 1)) {
                v41 = ((char *)((void *)this)) + 544;
                v42 = NULL;
            } else {
                v42 = (struct s_14503e5b0_0 *)v39->f0x20_64;
                if (v42 == NULL) {
                    v42 = (struct s_14503e5b0_0 *)sub_1419bd890();
                    if (v42 == NULL) {
                        v41 = ((char *)((void *)this)) + 544;
                        v42 = NULL;
                    } else {
                        v41 = ((char *)((void *)this)) + 544;
                        sub_14503e5b0(v42);
                    }
                } else {
                    v41 = ((char *)((void *)this)) + 544;
                    sub_14503e5b0(v42);
                }
            }
            v43 = ((struct class_146568df0 *)(*(ptr_u *)v41));
            if (v43 != NULL) {
                sub_14503e5c0(v43);
            }
            this->f0x220_64 = (uint64_t)v42;
            v44 = ((struct class_146568df0 *)(*(ptr_u *)&local_c8[40]));
            v45 = ((struct class_146568df0 *)(*(ptr_u *)&local_c8[48]));
            v46 = ((struct class_146568df0 *)(*(ptr_u *)&local_c8[56]));
            v47 = ((struct class_146568df0 *)(*(ptr_u *)&local_c8[64]));
            v48 = sub_1451896c0(((struct class_1466383a8 *)(this->f0x240_64)), v44, v45, v46, ((uint64_t)(v47)));
            if (v47 != NULL) {
                sub_14503e5c0(v47);
            }
            if (v46 != NULL) {
                sub_14503e5c0(v46);
            }
            if (v45 != NULL) {
                sub_14503e5c0(v45);
            }
            if (v44 != NULL) {
                sub_14503e5c0(v44);
            }
            v49 = *(uint32_u *)&local_118[56];
            v50 = this->f0x52d0_32 | 2;
            v51 = v38 == NULL;
            if (v51) {
                v52 = v50 & 0xffffff83;
                v53 = 0;
            } else {
                v54 = v38->f0x18_32;
                v55 = (v50 & 0xffffff83) + ((uint64_t)(v54 & 1) << 2);
                if (((uint8_t)~v54 & 0x12) != 0) {
                    if (((uint8_t)v54 & 2) == 0) {
                        v56 = 0;
                    } else {
                        v56 = 64;
                    }
                    v57 = v54 << 1;
                    v58 = (v57 & 8) | v56 | v55;
                    if (((uint8_t)v54 & 0x10) == 0) {
                        v59 = 0;
                    } else {
                        v59 = 32;
                    }
                    v60 = v57;
                    v49 = *(uint32_u *)&local_118[56];
                } else {
                    v61 = v54 << 1;
                    v58 = v55 | (v61 & 8) | 0x40;
                    v59 = 32;
                    v60 = v61;
                }
                v52 = v58 | v59;
                v53 = v60 & 0x10;
            }
            v62 = ((char *)((void *)this)) + 112;
            this->f0x52d0_32 = v52 | v53;
            v63 = (struct s_1451889f0_42 *)this->f0x80_64;
            if (v62 != v63) {
                if ((uint8_t)v48 != 0) {
                    v49 = *(uint32_u *)&local_118[56];
                    do {
                        if (v63->f0x30_8 != 0) goto continue_b117;
                        v63->f0x2c_32 = *(uint32_u *)(*(uint64_u *)(v63->f0x20_64 + 96) + 228);
                        v64 = (struct s_1451889f0_43 *)v63->f0x20_64;
                        v65 = *(uint64_u *)(v64->f0x0_64 + 40);
                        if (v65 != (uint64_t)class_1466366f0__vf5) {
                            v66 = ((fn_t)v65)(v64);
                        } else {
                            v66 = *(uint32_u *)(v64->f0x60_64 + 224);
                        }
                        v63->f0x28_32 = v66;
                    continue_b117:
                        v67 = (void *)v63->f0x38_64;
                        VCALL(v67, 3)(v67);
                        v63 = (struct s_1451889f0_42 *)v63->f0x10_64;
                    } while (v62 != v63);
                } else {
                    do {
                        if (v63->f0x30_8 != 0) goto continue_b53;
                        v63->f0x2c_32 = *(uint32_u *)(*(uint64_u *)(v63->f0x20_64 + 96) + 228);
                        v68 = (struct s_1451889f0_43 *)v63->f0x20_64;
                        v69 = *(uint64_u *)(v68->f0x0_64 + 40);
                        if (v69 != (uint64_t)class_1466366f0__vf5) {
                            v70 = ((fn_t)v69)(v68);
                        } else {
                            v70 = *(uint32_u *)(v68->f0x60_64 + 224);
                        }
                        v63->f0x28_32 = v70;
                    continue_b53:
                        v63 = (struct s_1451889f0_42 *)v63->f0x10_64;
                    } while (v62 != v63);
                }
            }
            v71 = (struct s_1451889f0_45 *)this->f0x50_64;
            v72 = *(uint64_u *)(v71->f0x0_64 + 40);
            if (v72 != (uint64_t)class_1466366f0__vf5) {
                v73 = ((fn_t)v72)(v71, class_1466366f0__vf5);
            } else {
                v73 = *(uint32_u *)(v71->f0x60_64 + 224);
            }
            if (__builtin_expect(!!((uint32_t)v73 == 0), 0)) {
                v1 = 0;
            } else {
                if ((uint8_t)v48 != 0 || (this->f0x52d4_8 & 2) != 0) {
                    if (this->f0x68_64 != 0) {
                        v74 = 0;
                        v75 = 1;
                        for (;;) {
                            v76 = *(ptr_u *)(this->f0x60_64 + (v74 << 4) + 8);
                            VCALL(v76, 81)(v76, (uint32_t)v48);
                            v74 = v75;
                            v75 = v75 + 1;
                            if (this->f0x68_64 <= v74) break;
                        }
                    }
                }
                v77 = (struct class_14663da30 *)this->f0x58_64;
                v78 = (uint64_t)v77->vt->vf113;
                if (__builtin_expect(!!(v78 != (uint64_t)sub_1451005c0), 0)) {
                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v78))(v77, sub_1451005c0)   == 0) {
                        if (*(uint8_t *)&local_118[55] != 0) {
                            this->vf23(1);
                        }
                        this->f0x52d0_8 = this->f0x52d0_8 & 0xfd;
                        v1 = 0;
                        goto L_b77;
                    }
                }
                if ((this->f0x52d1_8 & 1) != 0) {
                    v79 = (struct class_14663da30 *)this->f0x58_64;
                    if (((uint32_t (*)(FD_ANYARGS))v79->vt->vf113)(v79)   != 0) {
                        this->f0x52d1_8 = this->f0x52d1_8 & 0xfe;
                        v80 = this->f0x68_32;
                        if (__builtin_expect(!!(v80 != 0), 0)) {
                            v81 = (uint64_t)v80 << 4;
                            do {
                                v82 = *(ptr_u *)(this->f0x60_64 + v81 - 8);
                                VCALL(v82, 114)(v82);
                                v81 = v81 - 16;
                            } while (v81 != 0);
                        }
                        v83 = (struct class_14663e450 *)this->f0x18_64;
                        v83->vt->vf7(v83);
                        sub_1402bc2a0(this);
                        sub_1402bc310(this);
                    }
                }
                v84 = v4 * 1000000.0f;
                v85 = f32_to_i64_trunc(v84);
                this->f0x250_64 = this->f0x250_64 + ((f32_to_i64_trunc(v84 - 9.223372e18f) & (v85 >> 63)) | v85);
                this->f0x258_f32 = v4 + this->f0x258_f32;
                v86 = sub_1451893b0();
                *(uint32_u *)local_dc = this->f0x25c_32;
                sub_145189800(this, local_dc);
                sub_1402bc7d0(this, __noarg, __noarg, __noarg);
                v87 = this->f0x258_f32;
                v88 = this->f0x25c_f32;
                if (!(v87 >= v88)) {
                    ((void (*)(FD_ANYARGS))sub_145189950)(this, 0, v87 / v88);
                    this->f0x258_32 = (uint32_t)as_u128(fmodf(this->f0x258_32, this->f0x25c_32));
                    v89 = (struct class_14663e450 *)this->f0x18_64;
                    v89->vt->vf7(v89);
                    sub_1402bc2a0(this);
                    sub_1402bc310(this);
                } else {
                    v90 = (struct class_14663e450 *)this->f0x18_64;
                    v91 = (uint64_t)v90->vt->vf7;
                    if (__builtin_expect(!!(v91 != (uint64_t)class_14663e450__vf7), 0)) {
                        ((fn_t)v91)(v90);
                    } else {
                        class_14663e450__vf7(v90);
                    }
                    v92 = this->f0x260_32 | v49;
                    for (;;) {
                        v93 = this->f0x258_f32;
                        v94 = this->f0x25c_f32;
                        if (v92 == 0) {
                            v95 = fmodf(v93, v94);
                        } else {
                            v95 = (uint128_t)as_u32(v93 - v94);
                        }
                        this->f0x258_32 = v95;
                        ((void (*)(FD_ANYARGS))sub_145189950)(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, (uint128_t)(uint32_t)-(int32_t)!(v94 <= as_f32((uint32_t)v95)) & insert128(v95, as_u32(as_f32((uint32_t)v95) / v94), 0, 32));
                        v96 = (struct class_14663e450 *)this->f0x18_64;
                        v97 = (uint64_t)v96->vt->vf7;
                        if (v97 != (uint64_t)class_14663e450__vf7) {
                            ((fn_t)v97)(v96);
                        } else {
                            class_14663e450__vf7(v96);
                        }
                        sub_1402bc2a0(this);
                        sub_1402bc310(this);
                        v98 = this->f0x260_32;
                        if (v98 != 0) {
                            v99 = v98 - 1;
                            this->f0x260_32 = v99;
                            if (v49 == 0) {
                                v100 = v99;
                                v49 = 0xffffffff;
                                goto L_b72;
                            }
                            v100 = v99;
                        } else {
                            if (v49 == 0) break;
                            v100 = 0;
                        }
                        v49 = v49 - 1;
                        if (this->f0x258_f32 >= this->f0x25c_f32) continue;
                    L_b72:
                        if (v100 == 0) break;
                    }
                    this->f0x52d0_8 = this->f0x52d0_8 | 0x80;
                }
                v101 = (struct class_14663e450 *)this->f0x18_64;
                v101->vt->vf2(v101, v87 >= v88);
                sub_145189430(this);
                sub_145189550(this);
                this->f0x52d0_8 = this->f0x52d0_8 & 0xfd;
                v102 = v_fsub64x2(v_shuffle32x4((uint128_t)(sub_1451893b0() - v86), 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
                v103 = sub_1451893c0();
                v104 = *(uint8_t *)&local_118[55];
                v105 = v_fsub64x2(v_shuffle32x4((uint128_t)v103, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
                v106 = *(float_u *)local_dc - (float)(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v102, v102, 0, 2), v_shuffle64x2(v102, v102, 1, 3))) / as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v105, v105, 0, 2), v_shuffle64x2(v105, v105, 1, 3))));
                if (0.0f > v106 || v104 != 0) {
                    v107 = f32_max_x86(0.0f, v106);
                    if (v104 == 0) {
                        v1 = as_u32(f32_min_x86(v107, this->f0x25c_f32 - this->f0x258_f32));
                    } else {
                        this->vf23(1);
                        v1 = as_u32(f32_min_x86(v107, this->f0x25c_f32 - this->f0x258_f32));
                    }
                } else {
                    v108 = v106;
                    v1 = as_u32(f32_min_x86(v108, this->f0x25c_f32 - this->f0x258_f32));
                }
            }
        L_b77:
            if (!v40) {
                sub_14503e5c0(v39);
            }
            if (!v51) {
                sub_14503e5c0(((struct class_146568df0 *)(v38)));
            }
        }
    }
    return as_f32(v1);
}

uint64_t sub_1451893b0(void)
{
    return sub_1451893d0();
}

uint64_t sub_1451893c0(void)
{
    return sub_1451894c0();
}

uint64_t sub_1451893d0(void)
{
    uint64_t local_10;

    QueryPerformanceCounter(&local_10);
    return local_10;
}

void class_14663e450__vf7(struct class_14663e450 *self)
{
    struct s_1451893f0_32 *v1;

    sub_1402bc1e0(self);
    ((struct class_14663e450 *)(self))->sub_145189460();
    v1 = (struct s_1451893f0_32 *)self->f0x88_64;
    if (__builtin_expect(!!(v1->f0xb8_8 == 1), 0)) {
        sub_14571e570(v1); return;
    }
    return;
}

void sub_145189430(struct s_145189430_0 *a1)
{
    sub_145189500(((struct s_145189500_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x52b4_8 == 1), 0)) {
        sub_1402c03c0(a1); return;
    }
    return;
}

void class_14663e450::sub_145189460()
{
    sub_1402bc230(this, 0);
    sub_1402bc230(this, 1);
    sub_1402bc230(this, 2);
    sub_1402bc230(this, 3);
    sub_1402bc230(this, 4);
    sub_1402bc230(this, 5); return;
}

uint64_t sub_1451894c0(void)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_149e306e0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        QueryPerformanceFrequency(&local_10);
        v1 = local_10;
        *(uint64_u *)&g_149e306e0 = v1;
    }
    return v1;
}

void sub_145189500(struct s_145189500_0 *a1)
{
    void *v1;
    struct s_145189500_32 *v2;

    v1 = ((char *)((void *)a1)) + 0x52f0;
    v2 = (struct s_145189500_32 *)a1->f0x5308_64;
    for (; v1 != v2; v2 = ((struct class_146635a98 *)(v2->f0x18_64))) {
        if (__builtin_expect(!!((int8_t)v2->f0xd0_8 < 0), 0)) {
            sub_14025e3c0(v2);
        }
    }
    return;
}

void sub_145189550(struct class_146636ac0 *a1)
{
    uint32_t v1, v4;
    struct s_145189550_32 *v2;
    uint64_t v3;

    v1 = a1->f0x52a0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((struct s_1445be440_0 *)(((char *)((void *)a1)) + 0x4ca8));
    v3 = 0;
    v4 = v1;
    do {
        if ((v2->f0x49_8 & 1) != 0) {
            sub_1445be440(v2, ((void *)(v2->f0x18_64)), 0);
            v2->f0x49_8 = 0;
            v4 = a1->f0x52a0_32;
        }
        v3 = v3 + 1;
        v2 = ((struct s_1445be440_0 *)(((char *)((void *)v2)) + 96));
    } while (v3 < v4);
    return;
}

void sub_1451895b0(struct class_146636ac0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v11;
    struct s_1451895b0_32 *v6;
    void *v7, *v9;
    struct s_140d07710_0 *v8;
    struct s_140d07710_0 *v10;
    struct class_14663bde0 *v12;

    v1 = a1->f0x5318_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x5470_64;
    v3 = 0;
    do {
        v4 = v3 << 4;
        v5 = ~v3;
        for (;;) {
            v6 = (struct s_1451895b0_32 *)a1->f0x5310_64;
            v7 = ((char *)((void *)v6)) + v4;
            if (v2 <= *(uint64_u *)v7) break;
            if (v1 != 1) {
                v8 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v7)) + 8)));
                if (v8 != NULL) {
                    sub_140d07710(v8);
                    v1 = a1->f0x5318_64;
                    v6 = (struct s_1451895b0_32 *)a1->f0x5310_64;
                }
                v9 = ((char *)((void *)v6)) + v4;
                memmove(v9, ((char *)(v9)) + 16, (v1 + v5) << 4);
                v1 = a1->f0x5318_64 - 1;
            } else {
                v10 = (struct s_140d07710_0 *)v6->f0x8_64;
                if (v10 != NULL) {
                    sub_140d07710(v10);
                }
                if (a1->f0x5320_64 >= 2) {
                    v11 = a1->f0x5310_64;
                    if (v11 != 0) {
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v12->vt->vf12__purecall(v12, v11);
                        a1->f0x5310_64 = 0;
                    }
                    a1->f0x5320_64 = 0;
                }
                v1 = 0;
            }
            a1->f0x5318_64 = v1;
            if (v3 >= v1) {
                return;
            }
        }
        v3 = v3 + 1;
    } while (v3 < v1);
    return;
}

int32_t sub_1451896c0(struct class_1466383a8 *a1, struct s_14503e5b0_0 *a2, struct s_14503e5b0_0 *a3, struct s_14503e5b0_0 *a4, uint64_t a5)
{
    struct s_14503e5b0_0 *v1, *v7;
    struct s_14503e5b0_0 *v2;
    uint64_t v3;
    struct s_14503e5b0_0 *v4;
    bool v5;
    struct s_14503e5b0_0 *v6;

    v1 = (struct s_14503e5b0_0 *)a5;
    v2 = (struct s_14503e5b0_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != a2), 0)) {
        if (a2 != NULL) {
            sub_14503e5b0(a2);
            v2 = (struct s_14503e5b0_0 *)a1->f0x18_64;
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14503e5c0(v2);
        }
        a1->f0x18_64 = (uint64_t)a2;
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
    }
    v4 = (struct s_14503e5b0_0 *)a1->f0x20_64;
    v5 = v4 != a3;
    if (__builtin_expect(!!(v5 || a3 == NULL), 0)) {
        if (v5) {
            if (a3 != NULL) {
                sub_14503e5b0(a3);
                v4 = (struct s_14503e5b0_0 *)a1->f0x20_64;
            }
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            a1->f0x20_64 = (uint64_t)a3;
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | 2);
        }
    }
    v6 = (struct s_14503e5b0_0 *)a1->f0x28_64;
    if (__builtin_expect(!!(v6 != a4), 0)) {
        if (a4 != NULL) {
            sub_14503e5b0(a4);
            v6 = (struct s_14503e5b0_0 *)a1->f0x28_64;
        }
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_14503e5c0(v6);
        }
        a1->f0x28_64 = (uint64_t)a4;
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | 4);
    }
    v7 = (struct s_14503e5b0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v7 == v1), 1)) {
        return v3;
    }
    if (v1 != NULL) {
        sub_14503e5b0(v1);
        v7 = (struct s_14503e5b0_0 *)a1->f0x30_64;
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14503e5c0(v7);
    }
    a1->f0x30_64 = (uint64_t)v1;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | 8);
}

void sub_145189800(struct class_146636ac0 *a1, void *a2)
{
    uint128_t xmm1;
    uint64_t v1, v4, v5, v7, v11, v12, v13, v15, v16;
    float v2, v19, v20;
    int64_t v3;
    uint32_t v6, v14;
    void *v8, *v9, *v10, *v17, *v18;

    v1 = a1->f0x4c80_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(float_u *)a2 * 1000000.0f;
    v3 = f32_to_i64_trunc(v2);
    v4 = 0;
    v5 = (f32_to_i64_trunc(v2 - 9.223372e18f) & (v3 >> 63)) | v3;
    v6 = 0;
    do {
        v7 = v4 << 3;
        v8 = *(ptr_u *)(a1->f0x4c78_64 + v7);
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   != 0) {
                v9 = *(ptr_u *)(a1->f0x4c78_64 + v7);
                VCALL(v9, 2)(v9, a1, a1->f0x25c_32);
                v10 = *(ptr_u *)(a1->f0x4c78_64 + v7);
                v11 = VCALL(v10, 6)(v10);
                v12 = v11 - a1->f0x250_64;
                xmm1 = __clobbered_xmm1;
                v5 = v12 < v5 ? v12 : v5;
                goto continue_b7;
            }
            xmm1 = __clobbered_xmm1;
        }
        v6 = v6 + 1;
    continue_b7:
        v4 = v4 + 1;
    } while (v1 != v4);
    if (v6 != 0) {
        v13 = a1->f0x4c80_64;
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = v14;
                v16 = v15 << 3;
                v17 = *(ptr_u *)(a1->f0x4c78_64 + v16);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 3))(v17)   == 0) {
                    v18 = *(ptr_u *)(a1->f0x4c78_64 + v16);
                    VCALL(v18, 4)(v18);
                    sub_1445c1560(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 0x4c78)), v15);
                } else {
                    v14 = v14 + 1;
                }
                v13 = v13 - 1;
            } while (v13 != 0);
            xmm1 = __clobbered_xmm1;
        }
    }
    if ((int64_t)v5 < 0) {
        v19 = (float)(int64_t)(((uint32_t)v5 & 1) | (v5 >> 1));
        v20 = v19 + v19;
    } else {
        v20 = (float)(int64_t)v5;
    }
    *(float_u *)a2 = v20 * 1e-6f;
    return;
}

void sub_145189950(struct class_146636ac0 *a1, uint32_t a2)
{
    bool v1;
    struct class_14663e450 *v2;
    uint64_t v3, v16, v20;
    uint32_t v4, v6, v7, v9, v10, v11, v15, v19;
    struct s_145189950_33 *v5, *v8;
    struct s_145189950_32 *v12, *v13, *v17;
    uint8_t v14, v18;

    v1 = (uint8_t)a2 == 0;
    if (!v1) {
        v2 = (struct class_14663e450 *)a1->f0x18_64;
        v3 = (uint64_t)v2->vt->vf28;
        if (__builtin_expect(!!(v3 != (uint64_t)class_14663e450__vf28), 0)) {
            ((fn_t)v3)(v2, class_14663e450__vf28);
        } else {
            ((void (*)(FD_ANYARGS))class_14663e450__vf28)(v2, 144);
        }
    }
    v4 = a1->f0x52d0_32;
    if (__builtin_expect(!!((v4 >> 19) & 1), 0)) {
        v5 = (struct s_145189950_33 *)a1->f0x52b8_64;
        prefetch_t1((uint64_t)v5 + 192);
        prefetch_t1((uint64_t)v5 + 160);
        prefetch_t1((uint64_t)v5 + 128);
        prefetch_t1((uint64_t)v5 + 96);
        prefetch_t1((uint64_t)v5 + 64);
        prefetch_t1((uint64_t)v5 + 32);
        prefetch_t1((uint64_t)v5);
        a1->f0x52c0_64 = 0;
        a1->f0x52d0_32 = v4 & 0xfff7ffff;
        v6 = a1->f0x52d4_32;
        a1->f0x52d4_32 = v6 ^ 8;
        if (v5 == NULL) {
            a1->f0x52d4_8 = a1->f0x52d4_8 & 0xfd;
            return;
        }
        v7 = (v6 & 8) << 20;
        do {
            v8 = (struct s_145189950_33 *)v5->f0x98_64;
            prefetch_t1((uint64_t)v8 + 192);
            prefetch_t1((uint64_t)v8 + 160);
            prefetch_t1((uint64_t)v8 + 128);
            prefetch_t1((uint64_t)v8 + 96);
            prefetch_t1((uint64_t)v8 + 64);
            prefetch_t1((uint64_t)v8 + 32);
            prefetch_t1((uint64_t)v8);
            v9 = v5->f0xb8_32;
            if ((uint8_t)sub_1402bc430(v9, a1) != 0) {
                v10 = v9;
            } else {
                v11 = ((v9 & 0xff5fffff) | v7) ^ 0x800000;
                v5->f0xb8_32 = v11;
                *(uint128_u *)(((char *)((void *)v5)) + 160) = 0;
                v10 = v11;
            }
            if ((v5->f0x6a_8 & 0x40) != 0 || (v5->f0x88_8 & 0x20) != 0) goto continue_b41;
            if ((uint8_t)sub_1402bc430(v10, a1) == 0) {
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 105))(v5, 0)   == 1), 0)) {
                    sub_14518ab40(((struct class_14663d2d0 *)(v5)));
                }
            }
            if (__builtin_expect(!!(!v1 || (v5->f0xba_8 & 0x10) != 0), 0)) {
                VCALL(v5, 73)(v5, a2);
            }
        continue_b41:
            v5 = v8;
        } while (v5 != NULL);
    } else {
        v12 = (struct s_145189950_32 *)a1->f0x52c0_64;
        prefetch_t1((uint64_t)v12 + 192);
        prefetch_t1((uint64_t)&v12->f0xa0_64);
        prefetch_t1((uint64_t)v12 + 128);
        prefetch_t1((uint64_t)v12 + 96);
        prefetch_t1((uint64_t)v12 + 64);
        prefetch_t1((uint64_t)v12 + 32);
        prefetch_t1((uint64_t)v12);
        if (v12 == NULL) {
            a1->f0x52d4_8 = a1->f0x52d4_8 & 0xfd;
            return;
        }
        if (v1) {
            do {
                v13 = (struct s_145189950_32 *)v12->f0xa0_64;
                prefetch_t1((uint64_t)v13 + 192);
                prefetch_t1((uint64_t)&v13->f0xa0_64);
                prefetch_t1((uint64_t)v13 + 128);
                prefetch_t1((uint64_t)v13 + 96);
                prefetch_t1((uint64_t)v13 + 64);
                prefetch_t1((uint64_t)v13 + 32);
                prefetch_t1((uint64_t)v13);
                v14 = v12->f0x6a_16;
                if ((v14 & 0x10) != 0) goto continue_b27;
                v15 = v12->f0xb8_32;
                if ((v15 & 0x200000) == 0) goto continue_b27;
                if ((v15 & 0x400000) != 0) {
                    sub_1402beaa0(v12);
                } else {
                    if ((v14 & 0x40) != 0 || (v15 & 0x100000) == 0 || (v12->f0x88_8 & 0x20) != 0) goto continue_b27;
                    v16 = *(uint64_u *)(v12->f0x0_64 + 584);
                    if (__builtin_expect(!!(v16 != (uint64_t)class_146637080__vf73), 1)) {
                        if (v16 != (uint64_t)class_14663f010__vf73) {
                            ((fn_t)v16)(v12, 0);
                        } else {
                            class_14663f010__vf73((struct class_14663f010 *)v12, 0);
                        }
                    } else {
                        class_146637080__vf73((struct class_146637080 *)v12, 0);
                    }
                }
            continue_b27:
                v12 = v13;
            } while (v12 != NULL);
        } else {
            do {
                v17 = (struct s_145189950_32 *)v12->f0xa0_64;
                prefetch_t1((uint64_t)v17 + 192);
                prefetch_t1((uint64_t)&v17->f0xa0_64);
                prefetch_t1((uint64_t)v17 + 128);
                prefetch_t1((uint64_t)v17 + 96);
                prefetch_t1((uint64_t)v17 + 64);
                prefetch_t1((uint64_t)v17 + 32);
                prefetch_t1((uint64_t)v17);
                v18 = v12->f0x6a_16;
                if ((v18 & 0x10) != 0) goto continue_b14;
                v19 = v12->f0xb8_32;
                if ((v19 & 0x200000) == 0) goto continue_b14;
                if ((v19 & 0x400000) != 0) {
                    sub_1402beaa0(v12);
                } else {
                    if ((v18 & 0x40) != 0 || (v12->f0x88_8 & 0x20) != 0) goto continue_b14;
                    v20 = *(uint64_u *)(v12->f0x0_64 + 584);
                    if (__builtin_expect(!!(v20 != (uint64_t)class_146637080__vf73), 1)) {
                        if (v20 != (uint64_t)class_14663f010__vf73) {
                            ((fn_t)v20)(v12, 1);
                        } else {
                            class_14663f010__vf73((struct class_14663f010 *)v12, 1);
                        }
                    } else {
                        class_146637080__vf73((struct class_146637080 *)v12, 1);
                    }
                }
            continue_b14:
                v12 = v17;
            } while (v12 != NULL);
        }
    }
    a1->f0x52d4_8 = a1->f0x52d4_8 & 0xfd;
    return;
}

void class_146637080__vf73(struct class_146637080 *self, uint64_t a2)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4, v6;
    struct s_145189cd0_32 *v5;

    if ((self->f0xb8_8 & 0xc) != 0) {
        return;
    }
    if ((self->f0x6b_8 & 0x10) != 0) {
        v1 = 1;
    } else {
        v1 = (int32_t)self->f0x2c_32 < -1;
    }
    if (v1 != 0) {
        return;
    }
    self->f0x8_32 = self->f0x8_32 + 1;
    v2 = self->f0x6d_8;
    if (v2 == 0) {
        sub_145189ef0(((struct class_14663d2d0 *)(self))); return;
    }
    v3 = ((char *)((void *)self)) + ((uint64_t)v2 << 2);
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 16);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_1401ec9a0), 0)) {
        v5 = (struct s_145189cd0_32 *)((fn_t)v4)(v3, a2, sub_1401ec9a0);
        a2 = (uint32_t)a2;
    } else {
        v5 = ((struct s_1400535c0_34 *)(((char *)(v3)) + 80));
    }
    v6 = *(uint64_u *)(v5->f0x0_64 + 208);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_145189d80), 0)) {
        ((fn_t)v6)(v5, a2, sub_145189d80);
    } else {
        ((void (*)(FD_ANYARGS))sub_145189d80)(v5, a2, sub_145189d80);
    }
    sub_145189ef0(((struct class_14663d2d0 *)(self))); return;
}

void sub_145189d80(struct s_145189d80_0 *a1, uint8_t a2)
{
    void *v1, *v4, *v11;
    struct s_145189d80_32 *v2, *v13, *v14;
    uint8_t v3;
    uint64_t v5, v6, v7, v8, v9, v12;
    uint32_t v10;

    v1 = ((char *)((void *)a1)) - 56;
    v2 = ((struct class_14663d2d0 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    if ((v2->f0xb8_8 & 0xc) != 0) {
        sub_145189ef0(v2); return;
    }
    if ((v2->f0x6b_8 & 0x10) != 0) {
        v3 = 0;
    } else {
        v3 = (int32_t)v2->f0x2c_32 > -2;
    }
    if (__builtin_expect(!!(v3 == 0 || a2 == 0), 1)) {
        sub_145189ef0(v2); return;
    }
    if ((a1->f0x18_8 & 2) != 0) {
        sub_145189ef0(v2); return;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = *(uint64_u *)(((char *)(v4)) + 872);
    if (__builtin_expect(!!(v5 != (uint64_t)class_146637080__vf109), 0)) {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v2);
        v4 = (void *)v2->f0x0_64;
    } else {
        v6 = v2->f0x11c_32;
    }
    v7 = *(uint64_u *)(((char *)(v4)) + 936);
    if (__builtin_expect(!!(v7 != (uint64_t)class_146637080__vf117), 0)) {
        v8 = ((fn_t)v7)(v2, class_146637080__vf117);
    } else {
        if ((v2->f0x6b_8 & 8) == 0) goto L_b11;
        v8 = v2->f0x118_32;
    }
    if ((uint32_t)v8 == 0) {
        sub_14518a440(v2);
        v9 = *(uint64_u *)(v2->f0x0_64 + 872);
        if (__builtin_expect(!!(v9 != (uint64_t)class_146637080__vf109), 0)) {
            v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v2);
        } else {
            v10 = v2->f0x11c_32;
        }
        if (v10 != (uint32_t)v6) {
            v11 = ((char *)((void *)a1)) - 80;
            v12 = *(uint64_u *)(*(uint64_u *)v11 + 216);
            if (v12 != (uint64_t)class_14663d940__vf27) {
                ((fn_t)v12)(v11, v10);
            } else {
                class_14663d940__vf27((struct class_14663d940 *)v11, v10);
            }
            v6 = v10;
            sub_14518a910(v2, v6);
            a1->f0x18_8 = a1->f0x18_8 | 2;
            v13 = ((struct class_14663d2d0 *)(*(ptr_u *)v1));
            if ((uint8_t)sub_14518ab10(v13) != 0) {
                sub_14518ab40(v13);
            }
        }
    }
L_b11:
    if ((uint32_t)v6 == 0) {
        v14 = ((struct class_14663d2d0 *)(*(ptr_u *)v1));
        sub_145189f10(((struct s_1402bcf00_0 *)(((char *)((void *)v14)) + 216)), v14);
    }
    sub_145189ef0(v2); return;
}

void sub_145189ef0(struct s_145189ef0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        VCALL(a1, 0)(a1, 1); return;
    }
    return;
}

uint64_t sub_145189f10(struct s_145189f10_0 *a1, struct s_1402be610_1 *a2)
{
    uint64_t v1, v2, v3;
    uint16_t v4;
    uint32_t v5;

    a1->f0x20_64 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            v3 = *(uint64_u *)(a1->f0x0_64 + (v2 << 4)) + 106;
            v4 = *(uint16_u *)v3;
            if (((uint8_t)v4 & 0x40) != 0) {
                v5 = (uint32_t)v4 & 0xffbf;
                *(uint16_u *)v3 = v5;
                v2 = v2 - (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1402be470)(a1, a2, v2, v5);
                v1 = a1->f0x8_64;
            }
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_16 = a1->f0x28_16 + 1;
    return v1;
}

void class_14663e450__vf28(struct class_14663e450 *self)
{
    sub_14518a130(((struct s_140007210_32 *)(self->f0x190_64)), 2); return;
}

void class_14663f010__vf73(struct class_14663f010 *self, uint8_t a2)
{
    struct s_1402bc1e0_0 *v1;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct class_14663e450 *)(*(ptr_u *)(*(uint64_u *)(self->f0x20_64 + 16) + 24)));
    sub_1402bc1e0(v1);
    sub_1402bc230(v1, 0);
    sub_1402bc230(v1, 1);
    sub_14518a010(self);
    sub_14518a7b0(((struct s_1403dfed0_0 *)(v1))); return;
}

void sub_14518a010(struct s_14518a010_0 *a1)
{
    uint64_t v1, v7, v13, v14;
    struct s_14518a010_37 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10, *v11;
    struct s_14518a010_35 *v8;
    struct s_14518a010_36 *v12;

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 24) + 400;
    sub_14518a130(((struct s_140007210_32 *)(*(uint64_u *)v1)), 0x1000015);
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 16) + 0x52d2) & 8) != 0) {
        v2 = (struct s_14518a010_37 *)a1->f0x90_64;
        for (;;) {
            if (v2 == NULL) {
                sub_14518a130(((struct s_140007210_32 *)(*(uint64_u *)v1)), 0x1000016); return;
            }
            v3 = ((char *)((void *)v2)) + ((uint64_t)v2->f0x6d_8 << 2);
            v4 = ((char *)(v3)) + 48;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
            if ((v2->f0x6b_8 & 4) == 0) goto continue_b14;
            v5 = ((char *)(v3)) + 104;
            if (__builtin_expect(!!((*(uint8_t *)v5 & 2) != 0), 0)) {
                v6 = *(ptr_u *)(((char *)(v3)) + 24);
                v7 = VCALL(v6, 109)(v6);
                sub_14518a520(((struct s_14518a520_0 *)(v3)), (uint32_t)v7);
                *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfd;
            }
        continue_b14:
            v2 = (struct s_14518a010_37 *)v2->f0x90_64;
        }
    }
    v8 = (struct s_14518a010_35 *)a1->f0xa8_64;
    if (v8 == NULL) {
        sub_14518a130(((struct s_140007210_32 *)(*(uint64_u *)v1)), 0x1000016); return;
    }
    do {
        v9 = ((char *)((void *)v8)) + ((uint64_t)v8->f0x6d_8 << 2);
        v10 = ((char *)(v9)) + 48;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
        if ((v8->f0x6b_8 & 4) == 0) goto continue_b5;
        v11 = ((char *)(v9)) + 104;
        if ((*(uint8_t *)v11 & 2) == 0) goto continue_b5;
        v12 = ((struct s_14518a010_36 *)(*(ptr_u *)(((char *)(v9)) + 24)));
        v13 = *(uint64_u *)(v12->f0x0_64 + 872);
        if (__builtin_expect(!!(v13 != (uint64_t)class_146637080__vf109), 0)) {
            v14 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v13))(v12);
        } else {
            v14 = v12->f0x11c_32;
        }
        sub_14518a520(((struct s_14518a520_0 *)(v9)), v14);
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfd;
    continue_b5:
        v8 = (struct s_14518a010_35 *)v8->f0xa8_64;
    } while (v8 != NULL);
    sub_14518a130(((struct s_140007210_32 *)(*(uint64_u *)v1)), 0x1000016); return;
}

void sub_14518a130(struct s_14518a130_0 *a1, uint64_t a2)
{
    uint64_t v1, v10, v11, v14, v22, v29;
    uint64_t v2, v7;
    void *v3, *v4, *v6, *v13, *v15, *v23, *v26, *v31;
    uint32_t v5, v8;
    struct s_14518a130_32 *v9;
    struct s_14518a130_33 *v12;
    struct s_14518a130_34 *v16;
    struct s_14518a130_35 *v17;
    uint32_t v18, v24, v27;
    struct class_14663bde0 *v19;
    struct s_14518a130_36 *v20;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v30;
    uint8_t local_44[20];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = (uint32_t)v1 & (uint32_t)a2;
    v3 = ((char *)((void *)a1)) + (v2 << 5);
    v4 = ((char *)(v3)) + 16;
    if (*(uint64_u *)v4 == -2) {
        return;
    }
    v5 = *(uint32_u *)(((char *)(v3)) + 24);
    if ((v1 & v5) != (uint64_t)v2) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 16;
    if ((uint32_t)v5 != (uint32_t)a2) {
        do {
            v7 = *(uint64_u *)v4;
            if (v7 == -1) {
                return;
            }
            v4 = ((char *)(v6)) + (v7 << 5);
            v8 = *(uint32_u *)(((char *)(v4)) + 8);
        } while ((uint32_t)v8 != (uint32_t)a2 || (v8 & v1) != (uint64_t)v2);
        if (v7 < 0) {
            return;
        }
        v2 = v7;
    }
    v9 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)(((char *)(v6)) + (v2 << 5) + 16)));
    v10 = v9->f0x8_64;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = (struct s_14518a130_33 *)~v11;
        for (;;) {
            v13 = (void *)v9->f0x0_64;
            v14 = v11 << 3;
            v15 = ((char *)(v13)) + v14;
            v16 = ((struct s_14518a130_34 *)(*(ptr_u *)v15));
            if (__builtin_expect(!!(v16 == NULL), 1)) {
                a2 = (uint32_t)a2;
            } else {
                v17 = (struct s_14518a130_35 *)v16->f0x8_64;
                if (v17 == NULL) {
                    v18 = v16->f0x0_32;
                    v16->f0x0_32 = v18 - 1;
                    if (v18 == 1) {
                        v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v19->vt->vf12__purecall(v19, v16);
                        v13 = (void *)v9->f0x0_64;
                        v10 = v9->f0x8_64;
                    }
                    *(uint64_u *)v15 = 0;
                    a2 = (uint32_t)a2;
                } else {
                    if (v17->f0x8_32 != 0) {
                        *(uint32_u *)local_44 = a2;
                        *(uint64_u *)&local_44[4] = 0;
                        *(uint8_t *)&local_44[12] = 0;
                        *(uint32_u *)&local_44[16] = 0xff00;
                        a2 = (uint32_t)a2;
                        v20 = ((struct s_1402bf040_32 *)(*(ptr_u *)v15));
                        v12 = (struct s_14518a130_33 *)v20->f0x8_64;
                        if (v12 != NULL) break;
                        v20->f0x0_32 = v20->f0x0_32 - 1;
                        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v21->vt->vf12__purecall(v21, v20, v10);
                        v22 = __clobbered_rdx;
                        goto L_b36;
                    }
                    a2 = (uint32_t)a2;
                }
            }
            if (v10 != 1) {
                v23 = *(ptr_u *)(((char *)(v13)) + v14);
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    v24 = *(uint32_u *)v23;
                    *(uint32_u *)v23 = v24 - 1;
                    if (v24 == 1) {
                        v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v25->vt->vf12__purecall(v25, v23, v10);
                        v10 = v9->f0x8_64;
                        v13 = (void *)v9->f0x0_64;
                    }
                }
                v26 = ((char *)(v13)) + v14;
                memmove(v26, ((char *)(v26)) + 8, (v10 + (uint64_t)v12) << 3);
                v10 = v9->f0x8_64 - 1;
                goto L_b23;
            }
            v22 = *(uint64_u *)v13;
            if (v22 != 0) {
            L_b36:
                v27 = *(uint32_u *)v22;
                *(uint32_u *)v22 = v27 - 1;
                if (v27 == 1) {
                    v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v28->vt->vf12__purecall(v28);
                }
            }
            if (v9->f0x10_64 < 2) {
                v10 = 0;
            } else {
                v29 = v9->f0x0_64;
                if (v29 != 0) {
                    v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v30->vt->vf12__purecall(v30, v29);
                    v9->f0x0_64 = 0;
                }
                v9->f0x10_64 = 0;
                v10 = 0;
            }
        L_b23:
            v9->f0x8_64 = v10;
            if (v11 >= v10) {
                return;
            }
            a2 = (uint32_t)a2;
        }
        v12->f0x8_32 = v12->f0x8_32 + 1;
        v31 = ((char *)((void *)v12)) + ((uint64_t)v12->f0x6d_8 << 2);
        VCALL(v31, 8)(v31, local_44, v10);
        v11 = v11 + 1;
        sub_145189ef0(v12);
        v10 = v9->f0x8_64;
        if (v11 >= v10) break;
    }
    return;
}

void class_14663d940__vf27(struct class_14663d940 *self, uint32_t a2)
{
    uint64_t v1, v4, v6, v8;
    struct s_14518a360_32 *v2;
    void *v3, *v7;
    uint8_t v5;
    uint8_t local_38[12];

    v1 = a2 >> 3;
    if (((uint32_t)*(uint8_t *)(self->f0x58_64 + v1) >> (a2 & 7)) & 1) {
        return;
    }
    v2 = (struct s_14518a360_32 *)self->f0x18_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    v3 = (void *)(*(uint64_u *)((char *)(v2) + 0x110));
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 96);
    if (v4 == (uint64_t)sub_14503f490) {
        sub_145189ef0(v2);
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v3, local_38, a2)   == 0 || *(uint32_u *)&local_38[8] == 0), 1)) {
        sub_145189ef0(v2);
        return;
    }
    v5 = (uint32_t)1 << ((uint8_t)a2 & 7);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)local_38 + (v6 << 3));
        VCALL(v7, 1)(v7, self->f0x18_64);
        v6 = v6 + 1;
    } while (v6 < *(uint32_u *)&local_38[8]);
    v8 = self->f0x58_64 + v1;
    *(uint8_t *)v8 = *(uint8_t *)v8 | v5;
    if (v2 == NULL) {
        return;
    }
    sub_145189ef0(v2);
    return;
}

void sub_14518a440(struct s_14518a440_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_14518a440_32 *v3;
    uint32_t v5, v6;
    bool v7;
    uint8_t v8;

    a1->f0x11c_32 = a1->f0x11c_32 + 1;
    v1 = *(uint64_u *)(a1->f0x0_64 + 904);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146637080__vf113), 0)) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_146637080__vf113((struct class_146637080 *)a1);
    }
    v3 = (struct s_14518a440_32 *)(*(uint64_u *)((char *)(a1) + 0x110));
    v4 = *(uint64_u *)(v3->f0x0_64 + 80);
    if (v4 != (uint64_t)sub_140007f80) {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v3, v4, sub_140007f80);
        v2 = (uint32_t)v2;
    } else {
        v5 = v3->f0x30_32;
    }
    v6 = a1->f0x11c_32;
    v7 = (uint32_t)v2 >= v5;
    v8 = (v6 < (uint32_t)v2) | v7;
    if (v8 == 0) {
        a1->f0x11c_32 = (uint32_t)v2 == 0 ? 0 : (uint32_t)v2 - 1;
    } else if (v6 >= v5) {
        a1->f0x11c_32 = 0;
        a1->f0x138_8 = a1->f0x138_8 | 2;
        if (__builtin_expect(!!(v5 < 2), 0)) {
            VCALL(a1, 116)(a1, 1, v7, v8); return;
        }
        sub_1402bcf00(((struct s_1402bcf00_0 *)(((char *)((void *)a1)) + 216)), a1, 0); return;
    }
    return;
}

void sub_14518a520(struct s_14518a520_0 *a1, uint32_t a2)
{
    struct s_14518a520_33 *v1;
    struct s_14518a520_32 *v2, *v3;
    struct s_14503e5c0_0 *v4;
    uint32_t v5;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14518a620(((struct class_14673a780 *)(a1->f0x8_64)), ((struct class_14673a780 *)(a1->f0x10_64)), a2, ((struct s_14041fc70_0 *)(local_30))) != 0), 0)) {
        v1 = (struct s_14518a520_33 *)sub_140d46c20(((struct s_140d46c20_0 *)(*(uint64_u *)(a1->f0x18_64 + 32) + 200)), 3);
        v2 = (struct s_14518a520_32 *)a1->f0x18_64;
        v1->f0x8_32 = 2;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v3 = (struct s_14518a520_32 *)v1->f0x10_64;
        if (v3 != NULL) {
            sub_145189ef0(v3);
        }
        v1->f0x10_64 = (uint64_t)v2;
        sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)v1)) + 56)), ((struct s_140d5fa90_0 *)(local_30)));
        v1->f0x58_64 = 0;
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140ea94a0(((char *)((void *)v1)) + 24);
            v1->f0x18_64 = 0;
        }
        v4 = (struct s_14503e5c0_0 *)v1->f0x60_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14503e5c0(v4);
        }
        v1->f0x60_64 = 0;
    }
    v5 = *(uint32_u *)local_30;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_30)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_30)));
        }
    }
    return;
}

uint64_t sub_14518a620(struct s_14518a620_0 *a1, struct s_14518a620_0 *a2, uint32_t a3, struct s_145490090_0 *a4)
{
    struct s_14518a620_0 *v1, *v2;
    uint64_t v3;

    v1 = a2 != NULL ? a2 : a1;
    v2 = (struct s_14518a620_0 *)(((uint8_t)(uint64_t)v1 & 1) == 0 ? (uint64_t)v1 : (uint64_t)v1 - 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 232);
    if (v3 != (uint64_t)class_14673a780__vf29) {
        return ((fn_t)v3)(v2, a3, a4, a4);
    }
    return class_14673a780__vf29((struct class_14673a780 *)v2, a3, a4);
}

int8_t class_14673a780__vf29(struct class_14673a780 *self, uint32_t a2, struct s_145490090_0 *a3)
{
    struct s_14518a670_32 *v1;
    uint32_t v2;
    struct s_14518a670_33 *v3;

    v1 = (struct s_14518a670_32 *)sub_14518a6f0(((struct s_140123730_33 *)(((char *)((void *)self)) + 168)), a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(((v2 - 5 < 2) | (v2 > 12)) == 0), 0)) {
        if (v2 == 7) {
        L_14518a6bd:
            sub_145490090(a3, ((struct s_140d5fa90_0 *)(v1)));
            return 1;
        }
        if (v2 != 12) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v2 == 10), 1)) {
            v3 = (struct s_14518a670_33 *)v1->f0x10_64;
            if (v3->f0x8_64 + 128 != (uint64_t)v3) {
                sub_145490090(a3, ((struct s_140d5fa90_0 *)(v1)));
                return 1;
            }
            return 0;
        }
        if (v2 != 12) {
            sub_145490090(a3, ((struct s_140d5fa90_0 *)(v1)));
            return 1;
        }
    }
    if (v1->f0x10_64 != 0) goto L_14518a6bd;
    return 0;
}

void *sub_14518a6f0(struct s_14518a6f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6;
    uint64_t v4;
    uint8_t local_50[36];

    v1 = a1->f0xa_16;
    if (__builtin_expect(!!(v1 <= a2), 1)) {
        return NULL;
    }
    v2 = (void *)a1->f0x0_64;
    if (!(((uint32_t)*(uint8_t *)(((char *)(v2)) + (a2 >> 3)) >> (a2 & 7)) & 1)) {
        return NULL;
    }
    v3 = (void *)(((uint64_t)v2 + ((v1 + 7) >> 3) + 7) & 0xfffffffffffffff8);
    sub_140d3d9e0();
    sub_1456adf90(((struct s_1456adf90_0 *)(local_50)), a2);
    v4 = sub_1456adf30(v3, a1->f0x8_16, *(uint32_u *)&local_50[32]);
    v5 = *(uint32_u *)local_50;
    if ((v5 & 0x1e) > 9) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
        }
    }
    v6 = ((char *)(v3)) + v4 * 40;
    if (*(uint32_u *)(((char *)(v6)) + 32) == a2) {
        return v6;
    }
    return NULL;
}

void sub_14518a7b0(struct s_14518a7b0_0 *a1)
{
    void *v1;
    struct s_14518a7b0_32 *v2;
    struct s_14518a7b0_33 *v3;
    struct s_14518a7b0_34 *v4, *v5;
    struct s_14518a7b0_35 *v6;
    struct s_14503e5b0_0 *v7;
    struct s_14503e5c0_0 *v8;
    uint8_t local_58[40];

    if (__builtin_expect(!!(a1->f0x158_64 == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 200;
    sub_141b1d420(((struct s_141b1d420_0 *)(local_58)), 6, v1);
    v2 = (struct s_14518a7b0_32 *)((struct s_1402bf270_16 * (*)(FD_ANYARGS))sub_1402bf270)(local_58, 6);
    if (v2 == NULL) {
        sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_58[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_58[32])));
        return;
    }
    do {
        v3 = (struct s_14518a7b0_33 *)sub_140d46c20(((struct s_140d46c20_0 *)(v1)), 3);
        v3->f0x8_32 = v2->f0x8_32;
        v4 = (struct s_14518a7b0_34 *)v2->f0x10_64;
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        v5 = (struct s_14518a7b0_34 *)v3->f0x10_64;
        if (v5 != NULL) {
            sub_145189ef0(v5);
            v4 = (struct s_14518a7b0_34 *)v2->f0x10_64;
        }
        v3->f0x10_64 = (uint64_t)v4;
        if ((void *)v2 != v3) {
            v6 = (struct s_14518a7b0_35 *)v2->f0x18_64;
            if (v6 != NULL) {
                v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140ea94a0(((char *)((void *)v3)) + 24);
            v3->f0x18_64 = v2->f0x18_64;
        }
        v3->f0x20_64 = v2->f0x20_64;
        v3->f0x28_32 = v2->f0x28_32;
        v3->f0x2c_8 = v2->f0x2c_8;
        v3->f0x30_8 = v2->f0x30_8;
        v3->f0x31_8 = v2->f0x31_8;
        v3->f0x32_8 = v2->f0x32_8;
        v3->f0x33_8 = v2->f0x33_8;
        v3->f0x58_64 = v2->f0x58_64;
        v7 = (struct s_14503e5b0_0 *)v2->f0x60_64;
        if (v7 != NULL) {
            sub_14503e5b0(v7);
        }
        v8 = (struct s_14503e5c0_0 *)v3->f0x60_64;
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
        v3->f0x60_64 = v2->f0x60_64;
        v2 = (struct s_14518a7b0_32 *)sub_1402bf270(((struct s_1402bf270_0 *)(local_58)));
    } while (v2 != NULL);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_58[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_58[32])));
    return;
}

void sub_14518a910(struct s_14518a910_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v8, v11, v12, v15, v17;
    struct s_14518a910_32 *v3;
    uint32_t v5, v7;
    struct s_14518a910_33 *v9;
    void *v10, *v14, *v16;
    uint8_t v13;
    uint8_t local_38[12];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (((uint32_t)a1->f0x6a_16 & 0x800) == 0) {
            return;
        }
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    v1 = *(uint64_u *)(a1->f0x0_64 + 904);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146637080__vf113), 0)) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_146637080__vf113((struct class_146637080 *)a1);
    }
    if (__builtin_expect(!!((uint32_t)v2 <= a2), 0)) {
        sub_145189ef0(a1);
        return;
    }
    v3 = (struct s_14518a910_32 *)(*(uint64_u *)((char *)(a1) + 0x110));
    v4 = *(uint64_u *)(v3->f0x0_64 + 88);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1466374b0__vf11), 0)) {
        ((fn_t)v4)(v3, local_38, a2);
        v5 = *(uint32_u *)&local_38[8];
    } else {
        v6 = v3->f0x38_64 + ((int64_t)(int32_t)a2 << 4);
        *(uint64_u *)local_38 = *(uint64_u *)v6;
        v7 = *(uint32_u *)(v6 + 8);
        *(uint32_u *)&local_38[8] = v7;
        v5 = v7;
    }
    if (v5 != 0) {
        v8 = 0;
        do {
            v9 = ((struct class_146638e30 *)(*(ptr_u *)(*(uint64_u *)local_38 + (v8 << 3))));
            v10 = (void *)v9->f0x0_64;
            v11 = *(uint64_u *)(((char *)(v10)) + 16);
            if (v11 != (uint64_t)sub_145f1a220) {
                ((fn_t)v11)(v9, a1, 4);
            } else {
                v12 = *(uint64_u *)(((char *)(v10)) + 8);
                if (v12 != (uint64_t)class_146638e30__vf1) {
                    ((fn_t)v12)(v9, a1);
                } else {
                    sub_14518ac50(v9, a1, 6);
                }
            }
            v8 = v8 + 1;
        } while (v8 < *(uint32_u *)&local_38[8]);
    }
    v13 = a1->f0x6d_8;
    if (v13 == 0) {
        sub_145189ef0(a1);
        return;
    }
    v14 = ((char *)((void *)a1)) + ((uint64_t)v13 << 2);
    v15 = *(uint64_u *)(*(uint64_u *)v14 + 16);
    if (__builtin_expect(!!(v15 != (uint64_t)sub_1401ec9a0), 0)) {
        v16 = (void *)((fn_t)v15)(v14, sub_1401ec9a0);
    } else {
        v16 = ((char *)(v14)) + 80;
    }
    v17 = *(uint64_u *)(*(uint64_u *)v16 + 224);
    if (__builtin_expect(!!(v17 != (uint64_t)sub_14518aa80), 0)) {
        ((fn_t)v17)(v16, a2);
    } else {
        ((void (*)(FD_ANYARGS))sub_14518aa80)(v16, (uint8_t)a2);
    }
    sub_145189ef0(a1);
    return;
}

void sub_14518aa80(void *a1)
{
    ((struct class_14663d940 *)((struct class_14663d940 *)((uint64_t)a1 - 80)))->vf29(); return;
}

uint64_t class_146637080__vf113(struct class_146637080 *self)
{
    struct s_14518aa90_32 *v1;
    struct s_14518aa90_33 *v2;
    uint64_t v3;

    v1 = (struct s_14518aa90_32 *)self->f0x108_64;
    if (v1 != NULL && v1->f0x30_8 == 0) {
        return v1->f0x28_32;
    }
    v2 = (struct s_14518aa90_33 *)self->f0x110_64;
    v3 = *(uint64_u *)(v2->f0x0_64 + 80);
    if (v3 != (uint64_t)sub_140007f80) {
        return ((fn_t)v3)(v2, sub_140007f80);
    }
    return v2->f0x30_32;
}

void class_14663d940::vf29()
{
    struct s_14518aad0_32 *v1;

    this->f0x68_8 = this->f0x68_8 | 2;
    v1 = (struct s_14518aad0_32 *)this->f0x18_64;
    if ((uint8_t)sub_14518ab10(v1) != 0) {
        sub_14518ab40(v1);
        v1 = (struct s_14518aad0_32 *)this->f0x18_64;
    }
    v1->f0x6a_8 = v1->f0x6a_8 & 0xdf;
    return;
}
