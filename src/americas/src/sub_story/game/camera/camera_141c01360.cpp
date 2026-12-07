#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c01360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/physics/physics_1416ce190.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/network/network_142565d90.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

void class_1463b4f30::vf20(struct s_140de5aa0_34 *a2)
{
    uint64_t rbp;
    uint16_t v1;
    void *v2, *v3, *v18, *v25, *v26, *v36, *v37;
    struct s_141c01360_32 *v4;
    struct s_141c01360_33 *v5;
    struct s_142f79de0_2 *v6;
    uint32_t v7, v11, v12, v14, v16, v17, v20, v23, v24, v29, v31, v34, v35, v39, v45, v52, v60, v61;
    struct s_141c01360_34 *v8;
    struct s_141c01360_35 *v9, *v27;
    struct s_142f79de0_2 *v10;
    struct s_141c01360_36 *v13;
    struct s_141c01360_37 *v15;
    struct s_141c01360_38 *v19;
    uint64_t v21, v32, v40, v41, v44, v46, v47, v50, v55;
    struct s_141c01360_49 *v22;
    bool v28;
    struct s_141c01360_40 *v30;
    struct s_141c01360_48 *v33;
    uint8_t v38, v54, v58;
    struct s_141c01360_42 *v42;
    struct s_141c01360_43 *v43;
    struct s_141c01360_44 *v48;
    struct s_141c01360_45 *v49;
    struct s_141c01360_46 *v51, *v57;
    struct s_1413b7360_0 *v53;
    struct s_141c01360_39 *v56;
    struct s_141c01360_47 *v59;
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (a2 == NULL) {
        return;
    }
    if ((this->f0x10_32 & 1) == 0) {
        return;
    }
    v1 = a2->f0x1e8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x1e0_64;
    *(ptr_u *)&local_98[24] = ((char *)((void *)this)) + 9888;
    *(ptr_u *)&local_98[16] = ((char *)((void *)this)) + 9568;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct class_1463b44d8 *)(*(ptr_u *)v2));
        if (v4 == NULL) goto continue_b95;
        v5 = (struct s_141c01360_33 *)sub_1419cdf40(((void *)(this->f0x2538_64)), this->f0x2540_32, v4->f0x8_32);
        if (v5 == NULL && ((uint32_t)v4->f0x138_64 & 0x10000000) != 0) {
            v6 = (struct s_142f79de0_2 *)this->vt->vf10(this);
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), v6, v4, 0, 0);
            }
        }
        v7 = v4->f0x8_32;
        if (v7 == 0x66552816) {
            v4 = ((struct class_1463b44d8 *)(*(ptr_u *)&local_98[24]));
        } else if (v7 == 0x702277e0) {
            v4 = ((struct class_1463b44d8 *)(*(ptr_u *)&local_98[16]));
        }
        if (v5 == NULL) {
            v8 = (struct s_141c01360_34 *)sub_14134d000(this);
            if ((v4->f0x13a_8 & 2) != 0) {
                if ((this->f0x10_8 & 1) != 0) {
                    v9 = (struct s_141c01360_35 *)this->f0x28_64;
                } else {
                    v9 = (struct s_141c01360_35 *)sub_14134d000(this);
                }
                if (v9 != NULL && v9->f0x30_8 == 3) {
                    v10 = (struct s_142f79de0_2 *)sub_142565d90(v9->f0x9c_32);
                    if (v10 != NULL) {
                        v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), v10, v4, 0, 0);
                        if (v5 != NULL) goto L_b88;
                    }
                }
            }
            v11 = v4->f0x8_32;
            if (v11 != 0xe3ccd13d) {
                v12 = v11;
            } else {
                if (v8 == NULL) goto L_b38;
                v13 = (struct s_141c01360_36 *)sub_1401b01d0(v8->f0x9c_32);
                if (v13 == NULL) goto L_b38;
                v14 = v13->f0x18_32;
                if (v14 == 0x1ffff) goto L_b38;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v15->f0x30_32) != 0) goto L_b38;
                if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto L_b38;
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) goto L_b38;
                v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), ((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32)), v4, 0, 0);
                if (v5 != NULL) goto L_b88;
                v12 = v4->f0x8_32;
            }
            if (v8 != NULL && v12 == 0x321248e6) {
                v19 = (struct s_141c01360_38 *)sub_140a0aa60(v8->f0x9c_32);
                if (v19 != NULL) {
                    v20 = v19->f0x3d0_32;
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (v21 != 0x1ffff) {
                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (v22 != NULL) {
                            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                            if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                                v24 = v22->f0x30_32;
                                if ((v23 & v24) == v24) {
                                    v25 = (void *)v22->f0x0_64;
                                    if (v25 != NULL) {
                                        v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
                                        if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v26)) + 48) & 0x1f)) & 1) {
                                            v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), ((struct s_1400016d0_33 *)(v26)), v4, 0, 0);
                                            if (v5 != NULL) goto L_b88;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b38:
            if ((v4->f0x13a_8 & 4) != 0) {
                if ((this->f0x10_8 & 1) != 0) {
                    v27 = (struct s_141c01360_35 *)this->f0x28_64;
                } else {
                    v27 = (struct s_141c01360_35 *)sub_14134d000(this);
                }
                v28 = v27 == NULL;
                if (!v28) {
                    v29 = v4->f0x24_32;
                    if (v29 == 0) {
                        rbp = v29;
                    } else {
                        v30 = (struct s_141c01360_40 *)sub_144f3f020(v27->f0x9c_32);
                        if (v30 == NULL) {
                            rbp = v29;
                        } else {
                            v31 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v30->f0x30_64)), ((void *)(v30->f0x40_64)), v29))) + 8);
                            v32 = (uint64_t)v31 & 0x1ffff;
                            if (v32 != 0x1ffff) {
                                v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                if (v33 == NULL) {
                                    rbp = v29;
                                } else {
                                    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                                    if (((v34 >> 17) & 0x3ff) != v31 >> 22 || (v35 = v33->f0x30_32, (v34 & v35) != v35)) {
                                        rbp = v29;
                                    } else {
                                        v36 = (void *)v33->f0x0_64;
                                        if (v36 == NULL) {
                                            rbp = v29;
                                        } else {
                                            v37 = ((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v37)) + 48) != 4) {
                                                rbp = v29;
                                            } else {
                                                if ((uint8_t)sub_142fb6980(((void *)(this->f0x2538_64)), this->f0x2540_32, v37) == 0) {
                                                    v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), ((struct s_1400016d0_33 *)(v37)), v4, 0, 0);
                                                    v38 = 1;
                                                    rbp = ((uint64_t)v29 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
                                                    goto L_b80;
                                                }
                                                rbp = v29;
                                            }
                                        }
                                    }
                                }
                            } else {
                                rbp = v29;
                            }
                        }
                    }
                }
                if (v8 == NULL) goto continue_b95;
                sub_1416ce300(v4, local_98, v8, 0);
                v39 = (uint32_t)sub_14522cfc0(v8, local_78, 6);
                if (v39 != 0) {
                    v40 = *(uint64_u *)local_98;
                    v41 = 0;
                    do {
                        v42 = ((struct s_141c01360_42 *)(*(ptr_u *)(local_c8 + (v41 << 3) + 80)));
                        if (v42 == NULL || v42->f0x30_8 != 4) goto continue_b66;
                        v43 = (struct s_141c01360_43 *)v42->f0x20_64;
                        if (v43 == NULL) {
                            v44 = 0;
                        } else {
                            v44 = v43->f0x60_64;
                        }
                        if (v44 == v40) {
                            v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), ((struct s_1400016d0_33 *)(v42)), v4, 0, 0);
                            v38 = 1;
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            goto L_b80;
                        }
                    continue_b66:
                        v41 = v41 + 1;
                    } while (v39 != v41);
                }
                if (v28) {
                    v5 = NULL;
                    goto L_b40;
                }
                sub_1416ce300(v4, local_98, v27, 0);
                v45 = (uint32_t)sub_14522cfc0(v8, local_78, 6);
                if (v45 == 0) {
                    v5 = NULL;
                    v38 = 0;
                } else {
                    v46 = *(uint64_u *)local_98;
                    v47 = 0;
                    do {
                        v48 = ((struct s_141c01360_44 *)(*(ptr_u *)(local_c8 + (v47 << 3) + 80)));
                        if (v48 == NULL || v48->f0x30_8 != 4) goto continue_b76;
                        v49 = (struct s_141c01360_45 *)v48->f0x20_64;
                        if (v49 == NULL) {
                            v50 = 0;
                        } else {
                            v50 = v49->f0x60_64;
                        }
                        if (v50 != v46) goto continue_b76;
                        v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), ((struct s_1400016d0_33 *)(v48)), v4, 0, 0);
                        v38 = 1;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        goto L_b80;
                    continue_b76:
                        v47 = v47 + 1;
                    } while (v45 != v47);
                    v5 = NULL;
                    v38 = 0;
                }
                rbp = (rbp & 0xffffffffffffff00) | 1;
            L_b80:
                if (((v38 ^ 1) | (v5 == NULL)) == 0) {
                    v51 = (struct s_141c01360_46 *)v5->f0x0_64;
                    if (v51 == NULL) goto L_b88;
                    v52 = v51->f0x9c_32;
                    *(ptr_u *)&local_98[8] = v5;
                    v53 = (struct s_1413b7360_0 *)sub_1450bb780(v52);
                    if (v53 != NULL) {
                        if (!v28) {
                            sub_1413b7360(v53, v27, 0, 0xec8d60b5);
                        }
                        v54 = ((uint8_t)rbp ^ 1) | ((void *)v8 == v27);
                        rbp = (rbp & 0xffffffffffffff00) | v54;
                        if (v54 == 0) {
                            sub_1413b7360(v53, v8, 0, 0x19c1910a);
                        }
                    }
                    v5 = ((struct s_141c01360_33 *)(*(ptr_u *)&local_98[8]));
                    goto L_b88;
                }
            } else {
                v5 = NULL;
            }
        L_b40:
            if (v8 != NULL && v5 == NULL) {
                v55 = v4->f0x138_64;
                if ((v55 & 0x180000000000) == 0) goto continue_b95;
                v56 = (struct s_141c01360_39 *)sub_144de6230(v8->f0x9c_32);
                if (v56 == NULL) goto continue_b95;
                if (!(((uint32_t)28 >> (v56->f0x30_32 & 0x1f)) & 1)) goto continue_b95;
                if (!((v55 >> 43) & 1)) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f9f020)(v56->f0x9c_32, 28)   == 0) goto continue_b95;
                }
                v5 = (struct s_141c01360_33 *)sub_142fabda0(((struct class_1463b5c60 *)(this)), v56, v4, 0, 0);
            }
            if (v5 == NULL) goto continue_b95;
        } else if (v5->f0x10_64 == 0) {
            v5->f0x10_64 = (uint64_t)v4;
        }
    L_b88:
        if ((v4->f0x13b_8 & 2) != 0) {
            sub_142f877c0(((void *)(this->f0x2538_64)), this->f0x2540_32, v4->f0x8_32);
        }
        if ((this->f0x10_8 & 8) == 0) goto continue_b95;
        v57 = (struct s_141c01360_46 *)v5->f0x0_64;
        if (v57 == NULL) goto continue_b95;
        if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)v4)) + 128))) != 0) goto continue_b95;
        if ((uint8_t)sub_144dd11b0(v57->f0x9c_32) != 0) {
            v58 = v57->f0x30_8;
            v59 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v58 << 3))));
            v60 = (uint32_t)(((uint64_t)v57 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
            v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
            *(ptr_u *)local_78 = local_98;
            *(ptr_u *)&local_78[8] = (void *)sub_142fb0590;
            *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            *(uint32_u *)local_98 = (((uint32_t)v58 & 0x1f) << 17) | v60 | ((v61 << 5) & 0xffc00000);
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_78)));
        }
    continue_b95:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}
