#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14208af40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

void sub_14208af40(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v10, v11, v16, v17, v22, v23, v28, v29, v34, v35, v40, v41, v46, v47, v52, v53;
    struct s_14208af40_32 *v5;
    struct s_14208af40_34 *v6, *v8;
    uint16_t v7, v14, v20, v26, v32, v38, v44, v50, v56;
    struct class_14651c7e0 *v9;
    struct s_14208af40_35 *v12;
    struct s_14208af40_37 *v13;
    struct class_14651c7e0 *v15;
    struct s_14208af40_38 *v18;
    struct s_14208af40_40 *v19;
    struct class_14651c7e0 *v21;
    struct s_14208af40_41 *v24;
    struct s_14208af40_43 *v25;
    struct class_14651c7e0 *v27;
    struct s_14208af40_44 *v30;
    struct s_14208af40_46 *v31;
    struct class_14651c7e0 *v33;
    struct s_14208af40_47 *v36;
    struct s_14208af40_49 *v37;
    struct class_14651c7e0 *v39;
    struct s_14208af40_50 *v42;
    struct s_14208af40_52 *v43;
    struct class_14651c7e0 *v45;
    struct s_14208af40_53 *v48;
    struct s_14208af40_55 *v49;
    struct class_14651c7e0 *v51;
    struct s_14208af40_56 *v54;
    struct s_14208af40_58 *v55;
    struct class_14651c7e0 *v57;

    if (a3 != 1) {
        return;
    }
    v1 = a2 >> 48;
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else if ((uint16_t)(a2 >> 32) == 0xfffe) {
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            } else if (v6->f0x10_8 != 6) {
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a2 >> 32));
                if (v7 == 0xffff) {
                    v4 = 0;
                } else if (v7 >= v6->f0x9a_16) {
                    v4 = 0;
                } else {
                    v8 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (__builtin_expect(!!(v8 == NULL), 1)) {
                        v4 = 0;
                    } else {
                        VCALL(v8, 9)(v8, v1 != 0xffff ? v1 : 0,   &v4);
                    }
                }
            }
        }
    }
    v9 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf13)(v9, v4, 0x169c62d9)   == 0) {
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(a2 >> 16)) {
            v11 = 0;
        } else {
            v12 = *(ptr_u *)v10;
            if (v12 == NULL) {
                v11 = 0;
            } else {
                v13 = *(ptr_u *)(v12->f0x8_64 + 32);
                if (v13 == NULL) {
                    v11 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v13->f0x10_8 == 6) {
                        v14 = (uint16_t)sub_1403dc2f0(v12, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v14 == 0xffff) {
                            v11 = 0;
                            goto L_b22;
                        }
                        if (v14 >= v13->f0x9a_16) {
                            v11 = 0;
                            goto L_b22;
                        }
                        v13 = *(ptr_u *)(v13->f0x70_64 + ((uint64_t)v14 << 3));
                        if (v13 == NULL) {
                            v11 = 0;
                            goto L_b22;
                        }
                    }
                    VCALL(v13, 9)(v13, v1 != 0xffff ? v1 : 0,   &v11);
                }
            }
        }
    L_b22:
        v15 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v15->vt->vf13)(v15, v11, 0xf5cfb709)   != 0) {
            return;
        }
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(a2 >> 16)) {
            v17 = 0;
        } else {
            v18 = *(ptr_u *)v16;
            if (v18 == NULL) {
                v17 = 0;
            } else {
                v19 = *(ptr_u *)(v18->f0x8_64 + 32);
                if (v19 == NULL) {
                    v17 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v19->f0x10_8 == 6) {
                        v20 = (uint16_t)sub_1403dc2f0(v18, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v20 == 0xffff) {
                            v17 = 0;
                            goto L_b33;
                        }
                        if (v20 >= v19->f0x9a_16) {
                            v17 = 0;
                            goto L_b33;
                        }
                        v19 = *(ptr_u *)(v19->f0x70_64 + ((uint64_t)v20 << 3));
                        if (v19 == NULL) {
                            v17 = 0;
                            goto L_b33;
                        }
                    }
                    VCALL(v19, 9)(v19, v1 != 0xffff ? v1 : 0,   &v17);
                }
            }
        }
    L_b33:
        v21 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v21->vt->vf13)(v21, v17, 0xb8ee372b)   != 0) {
            return;
        }
        v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v22 + 8) != (uint16_t)(a2 >> 16)) {
            v23 = 0;
        } else {
            v24 = *(ptr_u *)v22;
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v25 = *(ptr_u *)(v24->f0x8_64 + 32);
                if (v25 == NULL) {
                    v23 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v25->f0x10_8 == 6) {
                        v26 = (uint16_t)sub_1403dc2f0(v24, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v26 == 0xffff) {
                            v23 = 0;
                            goto L_b44;
                        }
                        if (v26 >= v25->f0x9a_16) {
                            v23 = 0;
                            goto L_b44;
                        }
                        v25 = *(ptr_u *)(v25->f0x70_64 + ((uint64_t)v26 << 3));
                        if (v25 == NULL) {
                            v23 = 0;
                            goto L_b44;
                        }
                    }
                    VCALL(v25, 9)(v25, v1 != 0xffff ? v1 : 0,   &v23);
                }
            }
        }
    L_b44:
        v27 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v27->vt->vf13)(v27, v23, 0x179fbe97)   != 0) {
            return;
        }
        v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v28 + 8) != (uint16_t)(a2 >> 16)) {
            v29 = 0;
        } else {
            v30 = *(ptr_u *)v28;
            if (v30 == NULL) {
                v29 = 0;
            } else {
                v31 = *(ptr_u *)(v30->f0x8_64 + 32);
                if (v31 == NULL) {
                    v29 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v31->f0x10_8 == 6) {
                        v32 = (uint16_t)sub_1403dc2f0(v30, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v32 == 0xffff) {
                            v29 = 0;
                            goto L_b55;
                        }
                        if (v32 >= v31->f0x9a_16) {
                            v29 = 0;
                            goto L_b55;
                        }
                        v31 = *(ptr_u *)(v31->f0x70_64 + ((uint64_t)v32 << 3));
                        if (v31 == NULL) {
                            v29 = 0;
                            goto L_b55;
                        }
                    }
                    VCALL(v31, 9)(v31, v1 != 0xffff ? v1 : 0,   &v29);
                }
            }
        }
    L_b55:
        v33 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v33->vt->vf13)(v33, v29, 0x4448d6ca)   != 0) {
            return;
        }
        v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v34 + 8) != (uint16_t)(a2 >> 16)) {
            v35 = 0;
        } else {
            v36 = *(ptr_u *)v34;
            if (v36 == NULL) {
                v35 = 0;
            } else {
                v37 = *(ptr_u *)(v36->f0x8_64 + 32);
                if (v37 == NULL) {
                    v35 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v37->f0x10_8 == 6) {
                        v38 = (uint16_t)sub_1403dc2f0(v36, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v38 == 0xffff) {
                            v35 = 0;
                            goto L_b66;
                        }
                        if (v38 >= v37->f0x9a_16) {
                            v35 = 0;
                            goto L_b66;
                        }
                        v37 = *(ptr_u *)(v37->f0x70_64 + ((uint64_t)v38 << 3));
                        if (v37 == NULL) {
                            v35 = 0;
                            goto L_b66;
                        }
                    }
                    VCALL(v37, 9)(v37, v1 != 0xffff ? v1 : 0,   &v35);
                }
            }
        }
    L_b66:
        v39 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v39->vt->vf13)(v39, v35, 0x13d55654)   != 0) {
            return;
        }
        v40 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v40 + 8) != (uint16_t)(a2 >> 16)) {
            v41 = 0;
        } else {
            v42 = *(ptr_u *)v40;
            if (v42 == NULL) {
                v41 = 0;
            } else {
                v43 = *(ptr_u *)(v42->f0x8_64 + 32);
                if (v43 == NULL) {
                    v41 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v43->f0x10_8 == 6) {
                        v44 = (uint16_t)sub_1403dc2f0(v42, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v44 == 0xffff) {
                            v41 = 0;
                            goto L_b77;
                        }
                        if (v44 >= v43->f0x9a_16) {
                            v41 = 0;
                            goto L_b77;
                        }
                        v43 = *(ptr_u *)(v43->f0x70_64 + ((uint64_t)v44 << 3));
                        if (v43 == NULL) {
                            v41 = 0;
                            goto L_b77;
                        }
                    }
                    VCALL(v43, 9)(v43, v1 != 0xffff ? v1 : 0,   &v41);
                }
            }
        }
    L_b77:
        v45 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v45->vt->vf13)(v45, v41, 0x3595f931)   != 0) {
            return;
        }
        v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v46 + 8) != (uint16_t)(a2 >> 16)) {
            v47 = 0;
        } else {
            v48 = *(ptr_u *)v46;
            if (v48 == NULL) {
                v47 = 0;
            } else {
                v49 = *(ptr_u *)(v48->f0x8_64 + 32);
                if (v49 == NULL) {
                    v47 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v49->f0x10_8 == 6) {
                        v50 = (uint16_t)sub_1403dc2f0(v48, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v50 == 0xffff) {
                            v47 = 0;
                            goto L_b88;
                        }
                        if (v50 >= v49->f0x9a_16) {
                            v47 = 0;
                            goto L_b88;
                        }
                        v49 = *(ptr_u *)(v49->f0x70_64 + ((uint64_t)v50 << 3));
                        if (v49 == NULL) {
                            v47 = 0;
                            goto L_b88;
                        }
                    }
                    VCALL(v49, 9)(v49, v1 != 0xffff ? v1 : 0,   &v47);
                }
            }
        }
    L_b88:
        v51 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v51->vt->vf13)(v51, v47, 0xf400b3c8)   != 0) {
            return;
        }
        v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v52 + 8) != (uint16_t)(a2 >> 16)) {
            v53 = 0;
        } else {
            v54 = *(ptr_u *)v52;
            if (v54 == NULL) {
                v53 = 0;
            } else {
                v55 = *(ptr_u *)(v54->f0x8_64 + 32);
                if (v55 == NULL) {
                    v53 = 0;
                } else {
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v55->f0x10_8 == 6) {
                        v56 = (uint16_t)sub_1403dc2f0(v54, (uint16_t)(uint32_t)(a2 >> 32));
                        if (v56 == 0xffff) {
                            v53 = 0;
                            goto L_b99;
                        }
                        if (v56 >= v55->f0x9a_16) {
                            v53 = 0;
                            goto L_b99;
                        }
                        v55 = *(ptr_u *)(v55->f0x70_64 + ((uint64_t)v56 << 3));
                        if (v55 == NULL) {
                            v53 = 0;
                            goto L_b99;
                        }
                    }
                    VCALL(v55, 9)(v55, v1 != 0xffff ? v1 : 0,   &v53);
                }
            }
        }
    L_b99:
        v57 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v57->vt->vf13)(v57, v53, 0x20835954)   == 0) {
            return;
        }
        return;
    }
    return;
}
