#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ef4cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/peds/peds_1416572d0.h"
#include "americas/src/sub_story/game/peds/peds_14165cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f5ab0.h"
#include "americas/src/sub_story/game/scene/scene_1420b2290.h"
#include "americas/src/sub_story/game/scene/scene_1420b2340.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/scene/scene_14412b500.h"
#include "americas/src/sub_story/game/scene/scene_14412b660.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t class_1465a9a80::vf2()
{
    struct class_1465a9a80 *self = this;
    uint64_t rbx;
    uint128_t xmm9;
    struct s_140ef4cd0_32 *v1;
    struct s_140ef4cd0_33 *v2, *v13, *v37;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v21, v22, v23, v24, v25, v30, v31, v34,
        v42, v43, v44, v46, v47, v48, v53, v65, v91;
    struct s_1450db240_1 *v14;
    uint32_t v15, v27, v29, v32, v33, v41, v57, v58, v59, v60, v67, v69, v71, v89, v92, v93;
    uint8_t v18, v45, v61, v62, v63;
    int32_t v19, v20, v28, v40;
    struct s_1451e3ff0_1 *v26;
    struct s_1420b2340_1 *v35;
    struct s_1420b2340_1 *v36;
    void *v38, *v54, *v55, *v64, *v66;
    struct s_140ef4cd0_34 *v39;
    struct s_144dd3550_0 *v49;
    struct s_1420b2340_1 *v50;
    struct s_1420b2340_1 *v51;
    struct s_140ef4cd0_35 *v52;
    struct s_140ef4cd0_36 *v56;
    struct s_140ef4cd0_38 *v68;
    struct s_140ef4cd0_39 *v70;
    struct s_144e40a00_0 *v72;
    uint128_t v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v95,
        v98;
    struct s_140ef4cd0_41 *v94;
    struct s_140ef4cd0_37 *v96;
    float v97;
    uint8_t local_134[20];
    uint8_t local_11c[28];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[96];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140ef4cd0_32 *)self->f0x48_64;
    if ((v1->f0x1e_8 & 4) != 0) {
        if (self->f0x12c_8 == 0) {
            v1 = (struct s_140ef4cd0_32 *)sub_1416f5ab0(self);
            self->f0x12c_8 = 1;
        }
    } else {
        v2 = (struct s_140ef4cd0_33 *)self->f0x40_64;
        v1 = (struct s_140ef4cd0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0x461e92af);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if ((uint8_t)sub_14412b500(self, 0) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x138_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, 0);
        }
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14412b500(self, v3) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x1a8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v3);
        }
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        if ((uint8_t)sub_14412b500(self, v4) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x218_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v4);
        }
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
        if ((uint8_t)sub_14412b500(self, v5) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x288_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v5);
        }
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
        if ((uint8_t)sub_14412b500(self, v6) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x2f8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v6);
        }
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
        if ((uint8_t)sub_14412b500(self, v7) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x368_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v7);
        }
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
        if ((uint8_t)sub_14412b500(self, v8) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x3d8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v8);
        }
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
        if ((uint8_t)sub_14412b500(self, v9) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x448_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v9);
        }
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
        if ((uint8_t)sub_14412b500(self, v10) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x4b8_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v10);
        }
        v11 = (__clobbered_rdx & 0xffffffffffffff00) | 9;
        if ((uint8_t)sub_14412b500(self, v11) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x528_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v11);
        }
        v12 = (__clobbered_rdx & 0xffffffffffffff00) | 10;
        if ((uint8_t)sub_14412b500(self, v12) == 0) {
            if (self->f0x12a_8 == 1) {
                sub_1420b2340(self, ((struct s_140003730_35 *)(self->f0x598_64)), 1.0f, 1);
            }
        } else {
            sub_140cb1e00(self, v12);
        }
        v13 = (struct s_140ef4cd0_33 *)self->f0x40_64;
        *(ptr_u *)&local_134[12] = ((char *)((void *)self)) + 312;
        v14 = (struct s_1450db240_1 *)VCALL(v13, 20)(v13, 0);
        *(ptr_u *)&local_134[4] = self;
        if (v14 != NULL) {
            sub_1450db240(((struct s_1450db240_0 *)(local_f8)), v14, *(uint32_u *)(self->f0x40_64 + 168));
            *(ptr_u *)&local_11c[12] = ((char *)((void *)self)) + 144;
            v15 = self->f0xec_32;
            *(ptr_u *)&local_11c[4] = ((char *)((void *)self)) + 156;
            *(uint64_u *)&local_11c[20] = v15;
            if (v15 != 0) {
                rbx = 0;
                do {
                    v16 = *(uint64_u *)&local_11c[4] + rbx * 5;
                    v17 = sub_144e66270(*(uint32_u *)(v16 + 1));
                    v18 = *(uint8_t *)v16;
                    v19 = *(uint32_u *)&local_f8[92];
                    if (v19 == 0) {
                        v20 = 0;
                        v21 = (uint64_t)&local_f8[12];
                    } else {
                        v22 = (int64_t)v19 * 5;
                        v23 = (uint64_t)&local_f8[12] + v22;
                        v21 = (uint64_t)&local_f8[12];
                        for (;;) {
                            if (v18 == *(uint8_t *)v21) {
                                if ((uint32_t)v17 == (uint32_t)sub_144e66270(*(uint32_u *)(v21 + 1))) break;
                            }
                            if (v22 == 5) {
                                v21 = v23;
                                break;
                            }
                            v21 = v21 + 5;
                            v22 = v22 - 5;
                        }
                        v20 = *(uint32_u *)&local_f8[92];
                    }
                    if (v21 != (int64_t)v20 * 5 + (uint64_t)&local_f8[12] && ((uint32_t)v21 - (uint32_t)(uint64_t)&local_f8[12]) * 0xcccccccd != -1) goto continue_b74;
                    v24 = (uint64_t)v18 * 112;
                    v25 = *(uint64_u *)&local_134[12] + v24;
                    *(uint8_t *)(v25 + 37) = 0;
                    v26 = ((struct s_140001550_33 *)(*(ptr_u *)(g_1499fa5e0 + (uint64_t)v18 * 24)));
                    v27 = *(uint32_u *)(v25 + 28);
                    v28 = (uint32_t)sub_145352f90(v26);
                    if (v28 < 1) {
                        *(uint32_u *)local_134 = 0xffffffff;
                        v29 = 0xffffffff;
                    } else if (v26 == NULL) {
                        *(uint32_u *)local_134 = 0xffffffff;
                        v29 = 0xffffffff;
                    } else {
                        v30 = 0;
                        v31 = (uint32_t)(v28 - 1);
                        do {
                            v32 = (uint32_t)(v30 + v31) >> 1;
                            v33 = (uint32_t)sub_145352f70(v26, v32);
                            if (v33 < v27) {
                                v30 = v32 + 1;
                            } else {
                                if (v33 <= v27) {
                                    sub_1451e3fc0(local_134, v26, v32);
                                    v29 = *(uint32_u *)local_134;
                                    goto L_b70;
                                }
                                v31 = v32 - 1;
                            }
                        } while ((int32_t)v30 <= (int32_t)v31);
                        *(uint32_u *)local_134 = 0xffffffff;
                        v29 = 0xffffffff;
                    }
                L_b70:
                    v34 = v24 + *(uint64_u *)&local_134[12];
                    v35 = (struct s_1420b2340_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v29, 87);
                    v36 = ((struct s_140003730_35 *)(*(ptr_u *)v34));
                    self = ((struct class_1465a9a80 *)(*(ptr_u *)&local_134[4]));
                    if ((void *)v35 != v36) {
                        sub_1420b2340(self, v36, 0.0f, 0);
                        *(ptr_u *)v34 = v35;
                        sub_1420b2340(self, v35, 1.0f, 1);
                        sub_140cb1e00(self, v18);
                    }
                    v37 = (struct s_140ef4cd0_33 *)self->f0x40_64;
                    v38 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v37, 44)(v37))), 0xd244e9cb);
                    if (v38 != NULL) {
                        sub_14412b660(v38, 0, v18);
                    }
                continue_b74:
                    rbx = rbx + 1;
                } while (rbx != *(uint64_u *)&local_11c[20]);
            }
            v39 = ((struct s_140004550_1 *)(*(ptr_u *)&local_11c[12]));
            v39->f0x8_8 = *(uint8_t *)&local_f8[8];
            v39->f0x0_64 = *(uint64_u *)local_f8;
            if ((void *)v39 != local_f8) {
                v40 = *(uint32_u *)&local_f8[92];
                self->f0xec_32 = v40;
                if (v40 != 0) {
                    memcpy(((void *)(*(uint64_u *)&local_11c[4])), &local_f8[12], (uint64_t)((int64_t)v40 * 5 - 5) / 5 * 5 + 5);
                }
            }
        }
        v41 = self->f0xec_32;
        if (v41 != 0) {
            v42 = (uint64_t)v41 * 5;
            v43 = 0;
            do {
                v44 = *(uint64_u *)&local_134[4] + v43;
                v45 = *(uint8_t *)(v44 + 156);
                v46 = (uint64_t)v45 * 112;
                v47 = *(uint64_u *)&local_134[12] + v46;
                *(uint8_t *)(v47 + 37) = 1;
                v48 = *(uint32_u *)(v44 + 157);
                v49 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v48)), local_f8);
                v50 = (struct s_1420b2340_1 *)sub_144dd3550(v49, *(uint32_u *)local_f8, 87);
                v51 = ((struct s_140003730_35 *)(*(ptr_u *)v47));
                if ((void *)v50 == v51) goto continue_b83;
                v52 = ((struct class_1465a9a80 *)(*(ptr_u *)&local_134[4]));
                v53 = v46 + *(uint64_u *)&local_134[12];
                sub_1420b2340(v52, v51, 0.0f, 0);
                *(ptr_u *)v53 = v50;
                sub_1420b2340(v52, v50, 1.0f, 1);
                sub_140cb1e00(v52, v45);
                v54 = (void *)v52->f0x40_64;
                v55 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v54, 44)(v54))), 0xd244e9cb);
                if (v55 != NULL) {
                    sub_14412b660(v55, v50, v45);
                }
            continue_b83:
                v43 = v43 + 5;
            } while (v42 != v43);
            rbx = v45;
        }
        v56 = ((struct class_1465a9a80 *)(*(ptr_u *)&local_134[4]));
        sub_144122a30(v56, &local_fc);
        v57 = local_fc;
        if (v57 != 0xcf120fae) {
            if (v57 != v56->f0x70_32) {
                if (v57 == 0x9165c127) {
                    v56->f0x11c_32 = 0;
                }
                v56->f0x118_32 = 0;
                v56->f0x70_32 = v57;
            }
        }
        sub_144122790(v56, &local_100);
        v58 = local_100;
        if (v58 != 0xcf120fae) {
            v59 = v56->f0x68_32;
            if (v58 != v59) {
                if (((v59 ^ 0x2a95b30) | (v58 ^ 0xcec8c881)) != 0) {
                    v60 = v59 ^ 0xcec8c881;
                    v61 = ((v58 ^ 0x2a95b30) | v60) == 0;
                    if (v58 != 0xcec8c881) {
                        v62 = (v59 != 0x2a95b30) & ((v58 != 0x2a95b30) & (v59 != 0xcec8c881));
                    } else {
                        v62 = 0;
                    }
                } else {
                    v61 = 1;
                    v62 = 0;
                }
                v63 = ((v61 | v62) ^ 1) | (v59 == 0);
                if (v63 == 0) {
                    sub_14165cf90(v56, v59, 0, 0);
                }
                sub_1416572d0(v56, v58, 0, 0, v63);
            }
        }
        v64 = ((char *)((void *)v56)) + 337;
        v65 = 0;
        do {
            v66 = ((char *)(v64)) - 9;
            v67 = *(uint32_u *)v66;
            if (v67 == 0) goto continue_b106;
            if ((uint8_t)sub_1420b2290(v56, (uint32_t)v65) != 0) goto continue_b106;
            if (v67 != 0xb65f9c9b) {
                *(uint8_t *)(((char *)(v64)) - 1) = *(uint8_t *)(((char *)(v64)) - 5);
                sub_144121fd0(v56, v67, (uint8_t)v65);
            } else {
                *(uint8_t *)(((char *)(v64)) - 1) = 2;
                sub_144121e30(v56, local_11c, v56->f0x68_32, 2, (uint8_t)v65, ((uint64_t)(local_f8)));
                sub_144121fd0(v56, *(uint32_u *)local_11c, (uint8_t)v65);
                *(uint8_t *)v64 = 0;
            }
            *(uint32_u *)v66 = 0;
            *(uint8_t *)(((char *)(v64)) - 5) = 255;
        continue_b106:
            v64 = ((char *)(v64)) + 112;
            v65 = v65 + 1;
        } while (v65 != 11);
        v68 = (struct s_140ef4cd0_38 *)sub_144da3240(((struct class_1465fb480 *)(v56->f0x40_64)));
        v69 = v68->f0x9c_32;
        v70 = (struct s_140ef4cd0_39 *)sub_145007090(v69);
        if (v70 == NULL || v70->f0x4b0_32 == 0) {
            v71 = v69;
        } else {
            v56->f0x118_64 = 0;
            v71 = v68->f0x9c_32;
        }
        v72 = (struct s_144e40a00_0 *)sub_144e63d10(v71);
        if (v72 == NULL) {
            v73 = 0;
            v74 = 0;
        } else {
            v75 = *(uint128_t *)(((char *)((void *)v68)) + 64);
            v76 = *(uint128_t *)(((char *)((void *)v68)) + 80);
            sub_144e40a00(v72, &local_88);
            v77 = local_88;
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > 0.0f)) {
                v73 = 0;
                v74 = 0;
            } else {
                v85 = v_shuffle32x4(v_fmul32x4(v76, v82), 0, 0, 1, 2, 7);
                v86 = v_shuffle32x4(v_fmul32x4(v82, v75), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v74 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            }
        }
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0xd1d0cb5a, v73);
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x9467b2a0, v74);
        v56->f0x12b_8 = 1;
        v89 = *(uint32_u *)&g_146dd5858;
        if (v89 == -1) {
            sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x9d194e29, 0.0f);
            v90 = 0;
        } else {
            v91 = (uint64_t)v89 * 776;
            sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x9d194e29, (float)*(int32_u *)(g_14a9e7ec4 + v91) * 0.0078125f);
            v90 = insert128(xmm9, as_u32((float)*(int32_u *)(g_14a9e7ec8 + v91) * 0.0078125f), 0, 32);
        }
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0xcba52b3c, v90);
        v92 = v56->f0x70_32 * 9;
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x9a3a4e07, ((v92 >> 11) ^ v92) * 0x8001);
        v93 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(v56->f0x40_64))) + 156);
        v94 = (struct s_140ef4cd0_41 *)sub_144e63d10(v93);
        if (v94 != NULL) {
            if ((v94->f0x234_32 >> 17) & 1) {
                v95 = 0x3f800000;
            } else {
                v95 = 0;
            }
            sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x7982124e, v95);
        }
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x9c59580a, 0.0f);
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0xc6956cb2, 0.0f);
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x4858f54b, 0.5f);
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0x85ba513a, 0.5f);
        v96 = (struct s_140ef4cd0_37 *)v56->f0x40_64;
        v97 = v96->f0x4d0_f32;
        v98 = ~(uint128_t)(uint32_t)-(int32_t)(v97 < 1.0f) & insert128(0x3c257eb5, as_u32(f32_fma(f32_min_x86(100.0f, v97), 0.01010101f, -0.01010101f)), 0, 32);
        sub_1450467d0(v96, 0x8efa2188, v98);
        sub_1450467d0(((struct class_1465fb480 *)(v56->f0x40_64)), 0xa3e7cf7b, v98);
        v56->f0x12a_8 = 0;
        v1 = (struct s_140ef4cd0_32 *)sub_144da3240(((struct class_1465fb480 *)(v56->f0x40_64)));
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, local_f8);
        *(uint128_t *)(((char *)((void *)v56)) + 128) = *(uint128_t *)local_f8;
    }
    return (uint64_t)v1;
}
