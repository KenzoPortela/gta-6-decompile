#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b3450.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

int32_t sub_1420b3450(uint64_t a1)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v11, v12, v18, v19, v25, v26, v31, v32, v37, v38, v43, v44, v49, v50, v55, v56,
        v61, v62, v67, v68, v73, v74, v79, v80;
    struct s_1420b3450_32 *v5;
    struct s_1420b3450_34 *v6, *v8;
    uint16_t v7, v15, v22, v29, v35, v41, v47, v53, v59, v65, v71, v77, v84;
    struct class_14651c7e0 *v9;
    struct s_1420b3450_35 *v13;
    struct s_1420b3450_37 *v14, *v16;
    struct class_14651c7e0 *v17;
    struct s_1420b3450_38 *v20;
    struct s_1420b3450_40 *v21, *v23;
    struct class_14651c7e0 *v24;
    struct s_1420b3450_41 *v27;
    struct s_1420b3450_43 *v28;
    struct class_14651c7e0 *v30;
    struct s_1420b3450_44 *v33;
    struct s_1420b3450_46 *v34;
    struct class_14651c7e0 *v36;
    struct s_1420b3450_47 *v39;
    struct s_1420b3450_49 *v40;
    struct class_14651c7e0 *v42;
    struct s_1420b3450_50 *v45;
    struct s_1420b3450_52 *v46;
    struct class_14651c7e0 *v48;
    struct s_1420b3450_53 *v51;
    struct s_1420b3450_55 *v52;
    struct class_14651c7e0 *v54;
    struct s_1420b3450_56 *v57;
    struct s_1420b3450_58 *v58;
    struct class_14651c7e0 *v60;
    struct s_1420b3450_59 *v63;
    struct s_1420b3450_61 *v64;
    struct class_14651c7e0 *v66;
    struct s_1420b3450_62 *v69;
    struct s_1420b3450_64 *v70;
    struct class_14651c7e0 *v72;
    struct s_1420b3450_65 *v75;
    struct s_1420b3450_67 *v76;
    struct class_14651c7e0 *v78;
    struct class_14651c7e0 *v81;
    struct s_1420b3450_68 *v82;
    struct s_1420b3450_70 *v83;

    v1 = a1 >> 48;
    v2 = (uint32_t)(uint16_t)a1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            } else if (v6->f0x10_8 != 6) {
                VCALL(v6, 9)(v6, v1 != 0xffff ? v1 : 0,   &v4);
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a1 >> 32));
                if (v7 == 0xffff) {
                    v4 = 0;
                } else if (v7 >= v6->f0x9a_16) {
                    v4 = 0;
                } else {
                    v8 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v8 == NULL) {
                        v4 = 0;
                    } else {
                        VCALL(v8, 9)(v8, v1 != 0xffff ? v1 : 0,   &v4);
                    }
                }
            }
        }
    }
    v9 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf13)(v9, v4, 0x85ff402f)   != 0) {
        v10 = 11;
    } else {
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(a1 >> 16)) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)v11;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = *(ptr_u *)(v13->f0x8_64 + 32);
                if (v14 == NULL) {
                    v12 = 0;
                } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                    VCALL(v14, 9)(v14, v1 != 0xffff ? v1 : 0,   &v12);
                } else if (v14->f0x10_8 != 6) {
                    VCALL(v14, 9)(v14, v1 != 0xffff ? v1 : 0,   &v12);
                } else {
                    v15 = (uint16_t)sub_1403dc2f0(v13, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v15 == 0xffff) {
                        v12 = 0;
                    } else if (v15 >= v14->f0x9a_16) {
                        v12 = 0;
                    } else {
                        v16 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)v15 << 3));
                        if (v16 == NULL) {
                            v12 = 0;
                        } else {
                            VCALL(v16, 9)(v16, v1 != 0xffff ? v1 : 0,   &v12);
                        }
                    }
                }
            }
        }
        v17 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v17->vt->vf13)(v17, v12, 0x9d3bfa5c)   != 0) {
            v10 = 12;
        } else {
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(a1 >> 16)) {
                v19 = 0;
            } else {
                v20 = *(ptr_u *)v18;
                if (v20 == NULL) {
                    v19 = 0;
                } else {
                    v21 = *(ptr_u *)(v20->f0x8_64 + 32);
                    if (v21 == NULL) {
                        v19 = 0;
                    } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                        VCALL(v21, 9)(v21, v1 != 0xffff ? v1 : 0,   &v19);
                    } else if (v21->f0x10_8 != 6) {
                        VCALL(v21, 9)(v21, v1 != 0xffff ? v1 : 0,   &v19);
                    } else {
                        v22 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v22 == 0xffff) {
                            v19 = 0;
                        } else if (v22 >= v21->f0x9a_16) {
                            v19 = 0;
                        } else {
                            v23 = *(ptr_u *)(v21->f0x70_64 + ((uint64_t)v22 << 3));
                            if (v23 == NULL) {
                                v19 = 0;
                            } else {
                                VCALL(v23, 9)(v23, v1 != 0xffff ? v1 : 0,   &v19);
                            }
                        }
                    }
                }
            }
            v24 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf13)(v24, v19, 0x4cfccf7c)   != 0) {
                v10 = 7;
            } else {
                v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                if (*(uint16_u *)(v25 + 8) != (uint16_t)(a1 >> 16)) {
                    v26 = 0;
                } else {
                    v27 = *(ptr_u *)v25;
                    if (v27 == NULL) {
                        v26 = 0;
                    } else {
                        v28 = *(ptr_u *)(v27->f0x8_64 + 32);
                        if (v28 == NULL) {
                            v26 = 0;
                        } else {
                            if ((uint16_t)(a1 >> 32) != 0xfffe && v28->f0x10_8 == 6) {
                                v29 = (uint16_t)sub_1403dc2f0(v27, (uint16_t)(uint32_t)(a1 >> 32));
                                if (v29 == 0xffff) {
                                    v26 = 0;
                                    goto L_b43;
                                }
                                if (v29 >= v28->f0x9a_16) {
                                    v26 = 0;
                                    goto L_b43;
                                }
                                v28 = *(ptr_u *)(v28->f0x70_64 + ((uint64_t)v29 << 3));
                                if (v28 == NULL) {
                                    v26 = 0;
                                    goto L_b43;
                                }
                            }
                            VCALL(v28, 9)(v28, v1 != 0xffff ? v1 : 0,   &v26);
                        }
                    }
                }
            L_b43:
                v30 = *(ptr_u *)&g_14a9b33c0;
                if (((uint8_t (*)(FD_ANYARGS))v30->vt->vf13)(v30, v26, 0x4d03e6f8)   != 0) {
                    v10 = 8;
                } else {
                    v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                    if (*(uint16_u *)(v31 + 8) != (uint16_t)(a1 >> 16)) {
                        v32 = 0;
                    } else {
                        v33 = *(ptr_u *)v31;
                        if (v33 == NULL) {
                            v32 = 0;
                        } else {
                            v34 = *(ptr_u *)(v33->f0x8_64 + 32);
                            if (v34 == NULL) {
                                v32 = 0;
                            } else {
                                if ((uint16_t)(a1 >> 32) != 0xfffe && v34->f0x10_8 == 6) {
                                    v35 = (uint16_t)sub_1403dc2f0(v33, (uint16_t)(uint32_t)(a1 >> 32));
                                    if (v35 == 0xffff) {
                                        v32 = 0;
                                        goto L_b54;
                                    }
                                    if (v35 >= v34->f0x9a_16) {
                                        v32 = 0;
                                        goto L_b54;
                                    }
                                    v34 = *(ptr_u *)(v34->f0x70_64 + ((uint64_t)v35 << 3));
                                    if (v34 == NULL) {
                                        v32 = 0;
                                        goto L_b54;
                                    }
                                }
                                VCALL(v34, 9)(v34, v1 != 0xffff ? v1 : 0,   &v32);
                            }
                        }
                    }
                L_b54:
                    v36 = *(ptr_u *)&g_14a9b33c0;
                    if (((uint8_t (*)(FD_ANYARGS))v36->vt->vf13)(v36, v32, 0x9c9ed773)   != 0) {
                        v10 = 3;
                    } else {
                        v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                        if (*(uint16_u *)(v37 + 8) != (uint16_t)(a1 >> 16)) {
                            v38 = 0;
                        } else {
                            v39 = *(ptr_u *)v37;
                            if (v39 == NULL) {
                                v38 = 0;
                            } else {
                                v40 = *(ptr_u *)(v39->f0x8_64 + 32);
                                if (v40 == NULL) {
                                    v38 = 0;
                                } else {
                                    if ((uint16_t)(a1 >> 32) != 0xfffe && v40->f0x10_8 == 6) {
                                        v41 = (uint16_t)sub_1403dc2f0(v39, (uint16_t)(uint32_t)(a1 >> 32));
                                        if (v41 == 0xffff) {
                                            v38 = 0;
                                            goto L_b65;
                                        }
                                        if (v41 >= v40->f0x9a_16) {
                                            v38 = 0;
                                            goto L_b65;
                                        }
                                        v40 = *(ptr_u *)(v40->f0x70_64 + ((uint64_t)v41 << 3));
                                        if (v40 == NULL) {
                                            v38 = 0;
                                            goto L_b65;
                                        }
                                    }
                                    VCALL(v40, 9)(v40, v1 != 0xffff ? v1 : 0,   &v38);
                                }
                            }
                        }
                    L_b65:
                        v42 = *(ptr_u *)&g_14a9b33c0;
                        if (((uint8_t (*)(FD_ANYARGS))v42->vt->vf13)(v42, v38, 0x176f2fa4)   != 0) {
                            v10 = 4;
                        } else {
                            v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                            if (*(uint16_u *)(v43 + 8) != (uint16_t)(a1 >> 16)) {
                                v44 = 0;
                            } else {
                                v45 = *(ptr_u *)v43;
                                if (v45 == NULL) {
                                    v44 = 0;
                                } else {
                                    v46 = *(ptr_u *)(v45->f0x8_64 + 32);
                                    if (v46 == NULL) {
                                        v44 = 0;
                                    } else {
                                        if ((uint16_t)(a1 >> 32) != 0xfffe && v46->f0x10_8 == 6) {
                                            v47 = (uint16_t)sub_1403dc2f0(v45, (uint16_t)(uint32_t)(a1 >> 32));
                                            if (v47 == 0xffff) {
                                                v44 = 0;
                                                goto L_b76;
                                            }
                                            if (v47 >= v46->f0x9a_16) {
                                                v44 = 0;
                                                goto L_b76;
                                            }
                                            v46 = *(ptr_u *)(v46->f0x70_64 + ((uint64_t)v47 << 3));
                                            if (v46 == NULL) {
                                                v44 = 0;
                                                goto L_b76;
                                            }
                                        }
                                        VCALL(v46, 9)(v46, v1 != 0xffff ? v1 : 0,   &v44);
                                    }
                                }
                            }
                        L_b76:
                            v48 = *(ptr_u *)&g_14a9b33c0;
                            if (((uint8_t (*)(FD_ANYARGS))v48->vt->vf13)(v48, v44, 0xb5739701)   != 0) {
                                v10 = 9;
                            } else {
                                v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                                if (*(uint16_u *)(v49 + 8) != (uint16_t)(a1 >> 16)) {
                                    v50 = 0;
                                } else {
                                    v51 = *(ptr_u *)v49;
                                    if (v51 == NULL) {
                                        v50 = 0;
                                    } else {
                                        v52 = *(ptr_u *)(v51->f0x8_64 + 32);
                                        if (v52 == NULL) {
                                            v50 = 0;
                                        } else {
                                            if ((uint16_t)(a1 >> 32) != 0xfffe && v52->f0x10_8 == 6) {
                                                v53 = (uint16_t)sub_1403dc2f0(v51, (uint16_t)(uint32_t)(a1 >> 32));
                                                if (v53 == 0xffff) {
                                                    v50 = 0;
                                                    goto L_b87;
                                                }
                                                if (v53 >= v52->f0x9a_16) {
                                                    v50 = 0;
                                                    goto L_b87;
                                                }
                                                v52 = *(ptr_u *)(v52->f0x70_64 + ((uint64_t)v53 << 3));
                                                if (v52 == NULL) {
                                                    v50 = 0;
                                                    goto L_b87;
                                                }
                                            }
                                            VCALL(v52, 9)(v52, v1 != 0xffff ? v1 : 0,   &v50);
                                        }
                                    }
                                }
                            L_b87:
                                v54 = *(ptr_u *)&g_14a9b33c0;
                                if (((uint8_t (*)(FD_ANYARGS))v54->vt->vf13)(v54, v50, 0x158f9456)   != 0) {
                                    v10 = 10;
                                } else {
                                    v55 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                                    if (*(uint16_u *)(v55 + 8) != (uint16_t)(a1 >> 16)) {
                                        v56 = 0;
                                    } else {
                                        v57 = *(ptr_u *)v55;
                                        if (v57 == NULL) {
                                            v56 = 0;
                                        } else {
                                            v58 = *(ptr_u *)(v57->f0x8_64 + 32);
                                            if (v58 == NULL) {
                                                v56 = 0;
                                            } else {
                                                if ((uint16_t)(a1 >> 32) != 0xfffe && v58->f0x10_8 == 6) {
                                                    v59 = (uint16_t)sub_1403dc2f0(v57, (uint16_t)(uint32_t)(a1 >> 32));
                                                    if (v59 == 0xffff) {
                                                        v56 = 0;
                                                        goto L_b98;
                                                    }
                                                    if (v59 >= v58->f0x9a_16) {
                                                        v56 = 0;
                                                        goto L_b98;
                                                    }
                                                    v58 = *(ptr_u *)(v58->f0x70_64 + ((uint64_t)v59 << 3));
                                                    if (v58 == NULL) {
                                                        v56 = 0;
                                                        goto L_b98;
                                                    }
                                                }
                                                VCALL(v58, 9)(v58, v1 != 0xffff ? v1 : 0,   &v56);
                                            }
                                        }
                                    }
                                L_b98:
                                    v60 = *(ptr_u *)&g_14a9b33c0;
                                    if (((uint8_t (*)(FD_ANYARGS))v60->vt->vf13)(v60, v56, 0x5ef1d1a8)   != 0) {
                                        v10 = 5;
                                    } else {
                                        v61 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                                        if (*(uint16_u *)(v61 + 8) != (uint16_t)(a1 >> 16)) {
                                            v62 = 0;
                                        } else {
                                            v63 = *(ptr_u *)v61;
                                            if (v63 == NULL) {
                                                v62 = 0;
                                            } else {
                                                v64 = *(ptr_u *)(v63->f0x8_64 + 32);
                                                if (v64 == NULL) {
                                                    v62 = 0;
                                                } else {
                                                    if ((uint16_t)(a1 >> 32) != 0xfffe && v64->f0x10_8 == 6) {
                                                        v65 = (uint16_t)sub_1403dc2f0(v63, (uint16_t)(uint32_t)(a1 >> 32));
                                                        if (v65 == 0xffff) {
                                                            v62 = 0;
                                                            goto L_b109;
                                                        }
                                                        if (v65 >= v64->f0x9a_16) {
                                                            v62 = 0;
                                                            goto L_b109;
                                                        }
                                                        v64 = *(ptr_u *)(v64->f0x70_64 + ((uint64_t)v65 << 3));
                                                        if (v64 == NULL) {
                                                            v62 = 0;
                                                            goto L_b109;
                                                        }
                                                    }
                                                    VCALL(v64, 9)(v64, v1 != 0xffff ? v1 : 0,   &v62);
                                                }
                                            }
                                        }
                                    L_b109:
                                        v66 = *(ptr_u *)&g_14a9b33c0;
                                        if (((uint8_t (*)(FD_ANYARGS))v66->vt->vf13)(v66, v62, 0x989c16d2)   != 0) {
                                            v10 = 6;
                                        } else {
                                            v67 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                                            if (*(uint16_u *)(v67 + 8) != (uint16_t)(a1 >> 16)) {
                                                v68 = 0;
                                            } else {
                                                v69 = *(ptr_u *)v67;
                                                if (v69 == NULL) {
                                                    v68 = 0;
                                                } else {
                                                    v70 = *(ptr_u *)(v69->f0x8_64 + 32);
                                                    if (v70 == NULL) {
                                                        v68 = 0;
                                                    } else {
                                                        if ((uint16_t)(a1 >> 32) != 0xfffe && v70->f0x10_8 == 6) {
                                                            v71 = (uint16_t)sub_1403dc2f0(v69, (uint16_t)(uint32_t)(a1 >> 32));
                                                            if (v71 == 0xffff) {
                                                                v68 = 0;
                                                                goto L_b120;
                                                            }
                                                            if (v71 >= v70->f0x9a_16) {
                                                                v68 = 0;
                                                                goto L_b120;
                                                            }
                                                            v70 = *(ptr_u *)(v70->f0x70_64 + ((uint64_t)v71 << 3));
                                                            if (v70 == NULL) {
                                                                v68 = 0;
                                                                goto L_b120;
                                                            }
                                                        }
                                                        VCALL(v70, 9)(v70, v1 != 0xffff ? v1 : 0,   &v68);
                                                    }
                                                }
                                            }
                                        L_b120:
                                            v72 = *(ptr_u *)&g_14a9b33c0;
                                            if (((uint8_t (*)(FD_ANYARGS))v72->vt->vf13)(v72, v68, 0x9f385242)   != 0) {
                                                return 0;
                                            }
                                            v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                                            if (*(uint16_u *)(v73 + 8) != (uint16_t)(a1 >> 16)) {
                                                v74 = 0;
                                            } else {
                                                v75 = *(ptr_u *)v73;
                                                if (v75 == NULL) {
                                                    v74 = 0;
                                                } else {
                                                    v76 = *(ptr_u *)(v75->f0x8_64 + 32);
                                                    if (v76 == NULL) {
                                                        v74 = 0;
                                                    } else {
                                                        if ((uint16_t)(a1 >> 32) != 0xfffe && v76->f0x10_8 == 6) {
                                                            v77 = (uint16_t)sub_1403dc2f0(v75, (uint16_t)(uint32_t)(a1 >> 32));
                                                            if (v77 == 0xffff) {
                                                                v74 = 0;
                                                                goto L_b131;
                                                            }
                                                            if (v77 >= v76->f0x9a_16) {
                                                                v74 = 0;
                                                                goto L_b131;
                                                            }
                                                            v76 = *(ptr_u *)(v76->f0x70_64 + ((uint64_t)v77 << 3));
                                                            if (v76 == NULL) {
                                                                v74 = 0;
                                                                goto L_b131;
                                                            }
                                                        }
                                                        VCALL(v76, 9)(v76, v1 != 0xffff ? v1 : 0,   &v74);
                                                    }
                                                }
                                            }
                                        L_b131:
                                            v78 = *(ptr_u *)&g_14a9b33c0;
                                            if (((uint8_t (*)(FD_ANYARGS))v78->vt->vf13)(v78, v74, 0x81c49113)   == 0) {
                                                v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
                                                if (*(uint16_u *)(v79 + 8) != (uint16_t)(a1 >> 16)) {
                                                    v80 = 0;
                                                    v81 = *(ptr_u *)&g_14a9b33c0;
                                                    v10 = ((uint8_t (*)(FD_ANYARGS))v81->vt->vf13)(v81, v80, 0x72f4f40)   != 0 ? (uint32_t)1 : 13;
                                                    return v10;
                                                }
                                                v82 = *(ptr_u *)v79;
                                                if (v82 == NULL) {
                                                    v80 = 0;
                                                    v81 = *(ptr_u *)&g_14a9b33c0;
                                                    v10 = ((uint8_t (*)(FD_ANYARGS))v81->vt->vf13)(v81, v80, 0x72f4f40)   != 0 ? (uint32_t)1 : 13;
                                                    return v10;
                                                }
                                                v83 = *(ptr_u *)(v82->f0x8_64 + 32);
                                                if (v83 == NULL) {
                                                    v80 = 0;
                                                    v81 = *(ptr_u *)&g_14a9b33c0;
                                                    v10 = ((uint8_t (*)(FD_ANYARGS))v81->vt->vf13)(v81, v80, 0x72f4f40)   != 0 ? (uint32_t)1 : 13;
                                                    return v10;
                                                }
                                                if ((uint16_t)(a1 >> 32) != 0xfffe && v83->f0x10_8 == 6) {
                                                    v84 = (uint16_t)sub_1403dc2f0(v82, (uint16_t)(uint32_t)(a1 >> 32));
                                                    if (v84 == 0xffff || v84 >= v83->f0x9a_16) {
                                                        v80 = 0;
                                                        v81 = *(ptr_u *)&g_14a9b33c0;
                                                        v10 = ((uint8_t (*)(FD_ANYARGS))v81->vt->vf13)(v81, v80, 0x72f4f40)   != 0 ? (uint32_t)1 : 13;
                                                        return v10;
                                                    }
                                                    v83 = *(ptr_u *)(v83->f0x70_64 + ((uint64_t)v84 << 3));
                                                    if (v83 == NULL) {
                                                        v80 = 0;
                                                        v81 = *(ptr_u *)&g_14a9b33c0;
                                                        v10 = ((uint8_t (*)(FD_ANYARGS))v81->vt->vf13)(v81, v80, 0x72f4f40)   != 0 ? (uint32_t)1 : 13;
                                                        return v10;
                                                    }
                                                }
                                                VCALL(v83, 9)(v83, v1 != 0xffff ? v1 : 0,   &v80);
                                                v81 = *(ptr_u *)&g_14a9b33c0;
                                                v10 = ((uint8_t (*)(FD_ANYARGS))v81->vt->vf13)(v81, v80, 0x72f4f40)   != 0 ? (uint32_t)1 : 13;
                                                return v10;
                                            }
                                            v10 = 2;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v10;
}
