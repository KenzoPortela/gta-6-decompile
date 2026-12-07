#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426e53f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403068f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140bd1850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/control/control_14199d400.h"
#include "americas/src/sub_story/game/renderer/renderer_1426e6080.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_143c966a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int32_t class_14620bbf0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v6, v7, v11, v26, v29, v32, v33, v36, v40, v41, v43, v45, v46, v52, v55, v59, v60,
        v63, v66, v67, v70, v73, v74, v83;
    struct s_1426e53f0_32 *v2;
    uint64_t v3, v18, v22, v24, v25, v30, v37, v39, v49, v50, v53, v56, v58, v61, v64, v71, v75, v76;
    struct s_1426e53f0_33 *v5;
    void *v8, *v9, *v10, *v19;
    struct s_1426e53f0_35 *v12;
    struct s_1426e53f0_36 *v13;
    struct s_1426e53f0_37 *v14;
    struct s_1426e53f0_38 *v15;
    bool v16;
    uint16_t v17, v21, v48;
    struct s_1426e53f0_40 *v20;
    struct s_1426e53f0_41 *v23;
    struct s_1426e53f0_44 *v27;
    struct s_1426e53f0_45 *v28;
    struct s_1426e53f0_46 *v31;
    struct s_1426e53f0_42 *v34;
    struct s_1426e53f0_43 *v35;
    struct s_1426e53f0_39 *v38;
    float v42, v85, v86, v88;
    struct s_1426e53f0_49 *v44;
    struct s_1426e53f0_50 *v47;
    struct s_1426e53f0_51 *v51;
    struct s_1426e53f0_54 *v54;
    struct s_1426e53f0_62 *v57;
    struct s_1426e53f0_56 *v62;
    struct s_1426e53f0_57 *v65;
    struct s_1426e53f0_61 *v68;
    struct s_1426e53f0_58 *v69;
    struct s_1426e53f0_59 *v72;
    struct s_1426e53f0_60 *v77;
    struct s_1426e53f0_63 *v78;
    struct s_1426e53f0_70 *v79;
    struct s_144ffa120_0 *v80;
    struct s_1426e53f0_71 *v81;
    struct s_1426e53f0_74 *v82;
    uint128_t v84, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    uint8_t local_d8[4];
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426e53f0_32 *)sub_144fdf400(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!((v2->f0x10_8 & 0x40) != 0), 0)) {
            return 47;
        }
        v4 = this->f0xb8_32;
        if (v4 == 0x1ffff) {
            return 24;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            return 24;
        }
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            return 24;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 24;
        }
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        v10 = ((char *)(v9)) + 156;
        v11 = *(uint32_u *)v10;
        if (__builtin_expect(!!(*(int8_t *)(sub_144fa1860(v11) + 3656) < 0), 0)) {
            return 25;
        }
        v12 = (struct s_1426e53f0_35 *)sub_144d9f7c0(v11);
        if (v12 == NULL) {
            v3 = 37;
        } else {
            v13 = (struct s_1426e53f0_36 *)sub_144d9f7c0(v1);
            if (v13 == NULL) {
                v3 = 38;
            } else {
                v14 = (struct s_1426e53f0_37 *)sub_144f3a1d0(v1);
                if (__builtin_expect(!!(v14 != NULL), 1)) {
                    if ((uint8_t)sub_140299090(((void *)(v14->f0x17b8_64))) != 0) {
                        return 26;
                    }
                }
                if ((uint8_t)sub_140bd1850(v1, &local_ac) == 0) {
                    v3 = local_ac;
                } else {
                    v15 = (struct s_1426e53f0_38 *)sub_144fa1860(v1);
                    v16 = v15 == NULL;
                    if (__builtin_expect(!!(!v16), 1)) {
                        v17 = v15->f0xe58_64;
                        if (((uint8_t)v17 & 0x40) != 0) {
                            return 27;
                        }
                        if ((v17 >> 12) & 1) {
                            return 28;
                        }
                    }
                    v18 = sub_144da10f0(v1);
                    local_d0 = v18;
                    if (__builtin_expect(!!(v18 != 0), 1)) {
                        v19 = (void *)(local_d0 + 288);
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v19)), 443) != -1) {
                            return 31;
                        }
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v19)), 361) != -1) {
                            return 480;
                        }
                    }
                    v20 = (struct s_1426e53f0_40 *)sub_144dd7540(v1);
                    if (v20 != NULL) {
                        v21 = v20->f0x10_32;
                        if (((uint8_t)v21 & 0x20) != 0) {
                            if (v20->f0x898_64 != 0) {
                                return 23;
                            }
                        }
                        if ((v21 >> 11) & 1) {
                            if (v20->f0x8e8_64 != 0) {
                                return 32;
                            }
                        }
                    }
                    v22 = ((uint64_t)(sub_144f01400(v1)));
                    if (v22 != 0) {
                        sub_140133280(local_c8, 1, 1);
                        v23 = (struct s_1426e53f0_41 *)sub_144f01450(((struct s_1402112f0_0 *)(v22 + 16)));
                        if (__builtin_expect(!!(v23 == NULL), 0)) {
                            sub_140133500(*(uint8_t *)local_c8, *(uint8_t *)&local_c8[1]);
                        } else {
                            v24 = ((uint64_t)(sub_144f200a0(v23->f0x68_32)));
                            if (__builtin_expect(!!(v24 != 0), 1)) {
                                if (__builtin_expect(!!(((v24 == (uint64_t)v9) | ((uint8_t)sub_14199d8f0(v23) ^ 1)) == 0), 1)) {
                                    sub_140133500(*(uint8_t *)local_c8, *(uint8_t *)&local_c8[1]);
                                    return 33;
                                }
                            }
                            v25 = sub_144e72530(a2->f0x9c_32);
                            sub_140133500(*(uint8_t *)local_c8, *(uint8_t *)&local_c8[1]);
                            if (v24 == (uint64_t)v9) {
                                if ((uint8_t)v25 != 0) {
                                    return 34;
                                }
                            }
                        }
                    }
                    v26 = a2->f0x9c_32;
                    if ((uint8_t)sub_144e52860(v26) == 0) {
                        v27 = (struct s_1426e53f0_44 *)sub_144da6540(*(uint32_u *)v10);
                        if (v27 != NULL) {
                            v28 = (struct s_1426e53f0_45 *)v27->f0x10c8_64;
                            if (v28 != NULL) {
                                v29 = v28->f0x14f0_32;
                                v30 = (uint64_t)v29 & 0x1ffff;
                                if (v30 != 0x1ffff) {
                                    v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                    if (v31 != NULL) {
                                        v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                        if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                                            v33 = v31->f0x30_32;
                                            if (__builtin_expect(!!((v32 & v33) == v33), 0)) {
                                                if ((uint32_t)v30 * v31->f0x8_32 + v31->f0x0_64 == (uint64_t)a2) {
                                                    return 36;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v34 = (struct s_1426e53f0_42 *)sub_144da6540(v26);
                        if (v34 != NULL) {
                            v35 = (struct s_1426e53f0_43 *)v34->f0x10c8_64;
                            if (v35 != NULL) {
                                v36 = v35->f0x14f0_32;
                                v37 = (uint64_t)v36 & 0x1ffff;
                                if (v37 != 0x1ffff) {
                                    v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                                    if (v38 == NULL) {
                                        v39 = 0;
                                    } else {
                                        v40 = v38->f0x30_32;
                                        v41 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                                        v39 = (((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64 : 0;
                                    }
                                } else {
                                    v39 = 0;
                                }
                                if (v39 == (uint64_t)v9) {
                                    return 35;
                                }
                            }
                        }
                    }
                    v42 = v12->f0x14a0_f32;
                    if ((uint8_t)sub_144eea730(v13, 1, 0) != 0) {
                        if (0.55f >= v42) {
                            if (__builtin_expect(!!((uint8_t)sub_144ed25d0(*(uint32_u *)v10) == 0), 1)) {
                                return 39;
                            }
                        }
                    }
                    v43 = *(uint32_u *)(*(uint64_u *)(local_d0 + 1408) + 196);
                    if ((v43 >> 11) & 1) {
                        return 41;
                    }
                    v44 = (struct s_1426e53f0_49 *)v13->f0x1640_64;
                    if (v44 == NULL) {
                        v45 = *(uint32_u *)v10;
                    } else {
                        v46 = *(uint32_u *)v10;
                        if (v44->f0x52_8 == 1) {
                            *(uint32_u *)local_d8 = (uint32_t)sub_144da28f0(v46);
                            local_d4 = 0;
                            v45 = v46;
                            goto L_b62;
                        }
                        v45 = v46;
                    }
                    *(uint32_u *)local_d8 = 0;
                    local_d4 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                L_b62:
                    v47 = (struct s_1426e53f0_50 *)sub_144f03110(v45);
                    if (v47 == NULL) {
                        if (*(uint8_t *)local_d8 != 0) {
                            v48 = v43;
                            goto L_b76;
                        }
                        if ((v15->f0xe4e_8 & 0x20) == 0) {
                            if (__builtin_expect(!!((uint8_t)sub_143c966a0(v12->f0xf04_32, *(uint32_u *)&g_1477b16e4) == 0), 1)) {
                                return 44;
                            }
                        }
                    } else {
                        v49 = sub_144e72530(a2->f0x9c_32);
                        v50 = sub_143c966a0(v12->f0xf04_32, *(uint32_u *)&g_1477b16e8);
                        if ((uint8_t)v49 == 0) {
                            if ((uint8_t)v50 == 0) {
                                return 42;
                            }
                        }
                        v51 = (struct s_1426e53f0_51 *)v47->f0x20_64;
                        if (v51 != NULL) {
                            if ((uint8_t)sub_142c8fc30(((struct class_14634d170 *)(v51))) != 0) {
                                if (1.25f >= v12->f0x14a0_f32 && v51->f0x3188_32 == 10 && v51->f0x3368_64 == (uint64_t)a2) {
                                    return 43;
                                }
                            }
                        }
                    }
                    if (((uint8_t)local_d4 | *(uint8_t *)local_d8) != 1) {
                        return 46;
                    }
                    v48 = *(uint32_u *)(*(uint64_u *)(local_d0 + 1408) + 196);
                L_b76:
                    if ((v48 >> 11) & 1) {
                        return 41;
                    }
                    v52 = a2->f0x9c_32;
                    v53 = sub_144ef6280(v52);
                    if ((v53 != 0 && (*(int8_t *)(v53 + 32) < 0 || *(int8_t *)(v53 + 172) < 0)) || (!v16 && (v15->f0xe4b_8 & 4) != 0)) {
                        return 47;
                    }
                    v54 = (struct s_1426e53f0_54 *)sub_144f3aef0(v52);
                    if (v54 != NULL) {
                        v55 = v54->f0xaa4_32;
                        v56 = (uint64_t)v55 & 0x1ffff;
                        if (v56 != 0x1ffff) {
                            v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                            if (v57 == NULL) {
                                v58 = 0;
                            } else {
                                v59 = v57->f0x30_32;
                                v60 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                                v58 = (((v55 >> 22) ^ ((v60 >> 17) & 0x3ff)) | ((v60 & v59) ^ v59)) == 0 ? v57->f0x8_32 * (uint32_t)v56 + v57->f0x0_64 : 0;
                            }
                        } else {
                            v58 = 0;
                        }
                        if (v58 == (uint64_t)v9) {
                            v61 = sub_1450e52e0(((char *)((void *)v54)) + 16, 44);
                            if ((uint32_t)v61 + 3000 > *(uint32_u *)&g_14abbef40) {
                                return 49;
                            }
                        }
                    }
                    v62 = (struct s_1426e53f0_56 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v10) + 1616))));
                    if (v62 != NULL) {
                        v63 = v62->f0x220_32;
                        v64 = (uint64_t)v63 & 0x1ffff;
                        if (v64 != 0x1ffff) {
                            v65 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3))));
                            if (v65 != NULL) {
                                v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                                if (((v66 >> 17) & 0x3ff) == v63 >> 22) {
                                    v67 = v65->f0x30_32;
                                    if ((v66 & v67) == v67 && (uint32_t)v64 * v65->f0x8_32 + v65->f0x0_64 == (uint64_t)a2) {
                                        v68 = (struct s_1426e53f0_61 *)v62->f0x128_64;
                                        if (v68 == NULL || (int8_t)v68->f0xb6_8 > -1) {
                                            return 50;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v69 = (struct s_1426e53f0_58 *)sub_144f661b0(((struct s_1400016d0_33 *)(v9)), 1);
                    if (v69 != NULL) {
                        v70 = v69->f0x198_32;
                        v71 = (uint64_t)v70 & 0x1ffff;
                        if (v71 != 0x1ffff) {
                            v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3))));
                            if (v72 != NULL) {
                                v73 = *(uint32_u *)(v72->f0x28_64 + (v71 << 2));
                                if (((v73 >> 17) & 0x3ff) == v70 >> 22) {
                                    v74 = v72->f0x30_32;
                                    if ((v73 & v74) == v74) {
                                        if ((uint32_t)v71 * v72->f0x8_32 + v72->f0x0_64 == (uint64_t)a2) {
                                            return 60;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_140e7df60(a2->f0x9c_32) != 0) {
                        return 108;
                    }
                    if ((uint8_t)sub_140e7dfc0(a2->f0x9c_32, 0) != 0) {
                        return 510;
                    }
                    if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v9)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0 && this->f0xdc_8 == 0) {
                        v75 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
                        v76 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)v10)));
                        if (v75 == 0) {
                            v77 = NULL;
                        } else {
                            v77 = (struct s_1426e53f0_60 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v75 + 5136)), 0);
                        }
                        if (v76 == 0) {
                            v78 = NULL;
                        } else {
                            v78 = (struct s_1426e53f0_63 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v76 + 5136)), 0);
                        }
                        if (v77 != NULL && v78 != NULL) {
                            if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v77->f0x28_64 + 40) + 16) + 840) & 0x10) != 0) {
                                if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v78->f0x28_64 + 40) + 16) + 840) & 0x10) == 0) {
                                    return 51;
                                }
                            }
                        }
                    }
                    v79 = (struct s_1426e53f0_70 *)sub_144ef6310(a2->f0x9c_32);
                    if (v79 != NULL && v79->f0x31_8 == 1) {
                        if ((uint8_t)sub_1454387b0(*(uint32_u *)v10) != 0) {
                            v80 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
                            if (v80 != NULL) {
                                v81 = (struct s_1426e53f0_71 *)sub_144ffa120(v80, v9);
                                if (v81 != NULL) {
                                    if ((uint8_t)sub_144fd5390(v81->f0x50_32) == 0) {
                                        return 528;
                                    }
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(local_d0 + 1408) + 202) & 1) != 0 || this->f0xdc_8 != 0), 1)) {
                        v3 = sub_145245880(((struct class_14620b310 *)(this)));
                    } else {
                        v82 = (struct s_1426e53f0_74 *)sub_144ecfea0(v13);
                        local_88 = *(uint128_t *)v82;
                        v83 = v82->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v83, 1,   &v84);
                        v85 = as_f32((uint32_t)v84) + v13->f0x1330_f32;
                        v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v87 = fmodf(v86 + v85, 6.2831855f);
                        v88 = as_f32((uint32_t)v87) - v86;
                        v89 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32));
                        v90 = cosf(v89);
                        v91 = v_shuffle32x4(as_u128(sinf(v89)) ^ u128(0x8000000080000000, 0x8000000080000000), v90, 0, 4, -1, -1);
                        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_98, local_c8);
                        local_a8 = *(uint128_t *)(((char *)(v9)) + 112);
                        sub_144dc3790(&local_a8, &local_78);
                        v92 = v_fsub32x4(local_78, *(uint128_u *)local_c8);
                        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = rsqrtps(v95);
                        v97 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v91, v92), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96)), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v3 = as_f32((uint32_t)as_u128(cosf(*(uint32_u *)&g_1477b16d8))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) ? (uint32_t)52 : 1;
                    }
                }
            }
        }
    }
    return v3;
}

int8_t class_14620bbf0::vf144()
{
    return this->f0xdc_8;
}

int32_t class_14620c0a0::vf50(uint64_t a2, struct s_141188200_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_1426e5f00_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    *(uint64_u *)&local_48[8] = v8 == 3 ? (uint64_t)v7 : 0;
    *(uint64_u *)local_48 = a2;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1426e6080;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    v9 = sub_141188200(this, ((void *)(a2)), a3);
    return v9;
}

uint64_t class_14620c0a0::vf61()
{
    uint32_t v1, v3, v4;
    struct s_1426e6000_32 *v2;

    v1 = this->f0xbc_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

int8_t class_14620c0a0::vf106()
{
    return this->f0xc4_8;
}

int8_t class_14620c0a0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b171c;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b1720;
    return 1;
}
