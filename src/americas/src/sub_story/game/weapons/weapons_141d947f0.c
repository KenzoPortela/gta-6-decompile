#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d947f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

int32_t sub_141d947f0(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v17, v31, v45;
    uint64_t v3, v4, v5, v11, v12, v15, v19, v20, v25, v26, v29, v33, v34, v39, v40, v43, v47, v48;
    struct s_141d947f0_32 *v6;
    struct s_141d947f0_34 *v7, *v9;
    uint16_t v8, v16, v23, v30, v37, v44, v51;
    struct class_14651c7e0 *v10;
    struct s_141d947f0_47 *v13;
    struct s_141d947f0_49 *v14;
    struct class_14651c7e0 *v18;
    struct s_141d947f0_35 *v21;
    struct s_141d947f0_37 *v22;
    struct class_14651c7e0 *v24;
    struct s_141d947f0_44 *v27;
    struct s_141d947f0_46 *v28;
    struct class_14651c7e0 *v32;
    struct s_141d947f0_38 *v35;
    struct s_141d947f0_40 *v36;
    struct class_14651c7e0 *v38;
    struct s_141d947f0_50 *v41;
    struct s_141d947f0_52 *v42;
    struct class_14651c7e0 *v46;
    struct s_141d947f0_41 *v49;
    struct s_141d947f0_43 *v50;
    struct class_14651c7e0 *v52;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 & 0xffffffffffff) == (a2 & 0xffffffffffff) || a3 == a4) {
        return v1;
    }
    v2 = a1 >> 48;
    v3 = (uint32_t)(uint16_t)a1 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a1 >> 16)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v5 = 0;
            } else if ((uint16_t)(a1 >> 32) == 0xfffe) {
                VCALL(v7, 9)(v7, v2 != 0xffff ? v2 : 0,   &v5);
            } else if (v7->f0x10_8 != 6) {
                VCALL(v7, 9)(v7, v2 != 0xffff ? v2 : 0,   &v5);
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v6, (uint16_t)(uint32_t)(a1 >> 32));
                if (v8 == 0xffff) {
                    v5 = 0;
                } else if (v8 >= v7->f0x9a_16) {
                    v5 = 0;
                } else {
                    v9 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v8 << 3));
                    if (v9 == NULL) {
                        v5 = 0;
                    } else {
                        VCALL(v9, 9)(v9, v2 != 0xffff ? v2 : 0,   &v5);
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v10->vt->vf13)(v10, v5, 0xb5739701)   != 0) {
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(a2 >> 16)) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)v11;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = *(ptr_u *)(v13->f0x8_64 + 32);
                if (v14 == NULL) {
                    v12 = 0;
                } else {
                    v15 = a2 >> 32;
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v14->f0x10_8 == 6) {
                        v16 = (uint16_t)sub_1403dc2f0(v13, v15);
                        if (v16 == 0xffff) {
                            v12 = 0;
                            goto L_b70;
                        }
                        if (v16 >= v14->f0x9a_16) {
                            v12 = 0;
                            goto L_b70;
                        }
                        v14 = *(ptr_u *)(v14->f0x70_64 + ((uint64_t)v16 << 3));
                        if (v14 == NULL) {
                            v12 = 0;
                            goto L_b70;
                        }
                    }
                    v17 = a2 >> 48;
                    VCALL(v14, 9)(v14, v17 != 0xffff ? v17 : 0,   &v12);
                }
            }
        }
    L_b70:
        v18 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf13)(v18, v12, 0xb5739701)   != 0) {
            return v1;
        }
    }
    v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v19 + 8) != (uint16_t)(a1 >> 16)) {
        v20 = 0;
    } else {
        v21 = *(ptr_u *)v19;
        if (v21 == NULL) {
            v20 = 0;
        } else {
            v22 = *(ptr_u *)(v21->f0x8_64 + 32);
            if (v22 == NULL) {
                v20 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v22->f0x10_8 == 6) {
                    v23 = (uint16_t)sub_1403dc2f0(v21, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v23 == 0xffff) {
                        v20 = 0;
                        goto L_b23;
                    }
                    if (v23 >= v22->f0x9a_16) {
                        v20 = 0;
                        goto L_b23;
                    }
                    v22 = *(ptr_u *)(v22->f0x70_64 + ((uint64_t)v23 << 3));
                    if (v22 == NULL) {
                        v20 = 0;
                        goto L_b23;
                    }
                }
                VCALL(v22, 9)(v22, v2 != 0xffff ? v2 : 0,   &v20);
            }
        }
    }
L_b23:
    v24 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf13)(v24, v20, 0x158f9456)   != 0) {
        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v25 + 8) != (uint16_t)(a2 >> 16)) {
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
                    v29 = a2 >> 32;
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v28->f0x10_8 == 6) {
                        v30 = (uint16_t)sub_1403dc2f0(v27, v29);
                        if (v30 == 0xffff) {
                            v26 = 0;
                            goto L_b58;
                        }
                        if (v30 >= v28->f0x9a_16) {
                            v26 = 0;
                            goto L_b58;
                        }
                        v28 = *(ptr_u *)(v28->f0x70_64 + ((uint64_t)v30 << 3));
                        if (v28 == NULL) {
                            v26 = 0;
                            goto L_b58;
                        }
                    }
                    v31 = a2 >> 48;
                    VCALL(v28, 9)(v28, v31 != 0xffff ? v31 : 0,   &v26);
                }
            }
        }
    L_b58:
        v32 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v32->vt->vf13)(v32, v26, 0x158f9456)   != 0) {
            return v1;
        }
    }
    v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v33 + 8) != (uint16_t)(a1 >> 16)) {
        v34 = 0;
    } else {
        v35 = *(ptr_u *)v33;
        if (v35 == NULL) {
            v34 = 0;
        } else {
            v36 = *(ptr_u *)(v35->f0x8_64 + 32);
            if (v36 == NULL) {
                v34 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v36->f0x10_8 == 6) {
                    v37 = (uint16_t)sub_1403dc2f0(v35, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v37 == 0xffff) {
                        v34 = 0;
                        goto L_b34;
                    }
                    if (v37 >= v36->f0x9a_16) {
                        v34 = 0;
                        goto L_b34;
                    }
                    v36 = *(ptr_u *)(v36->f0x70_64 + ((uint64_t)v37 << 3));
                    if (v36 == NULL) {
                        v34 = 0;
                        goto L_b34;
                    }
                }
                VCALL(v36, 9)(v36, v2 != 0xffff ? v2 : 0,   &v34);
            }
        }
    }
L_b34:
    v38 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v38->vt->vf13)(v38, v34, 0x5ef1d1a8)   != 0) {
        v39 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
        if (*(uint16_u *)(v39 + 8) != (uint16_t)(a2 >> 16)) {
            v40 = 0;
        } else {
            v41 = *(ptr_u *)v39;
            if (v41 == NULL) {
                v40 = 0;
            } else {
                v42 = *(ptr_u *)(v41->f0x8_64 + 32);
                if (v42 == NULL) {
                    v40 = 0;
                } else {
                    v43 = a2 >> 32;
                    if ((uint16_t)(a2 >> 32) != 0xfffe && v42->f0x10_8 == 6) {
                        v44 = (uint16_t)sub_1403dc2f0(v41, v43);
                        if (v44 == 0xffff) {
                            v40 = 0;
                            goto L_b82;
                        }
                        if (v44 >= v42->f0x9a_16) {
                            v40 = 0;
                            goto L_b82;
                        }
                        v42 = *(ptr_u *)(v42->f0x70_64 + ((uint64_t)v44 << 3));
                        if (v42 == NULL) {
                            v40 = 0;
                            goto L_b82;
                        }
                    }
                    v45 = a2 >> 48;
                    VCALL(v42, 9)(v42, v45 != 0xffff ? v45 : 0,   &v40);
                }
            }
        }
    L_b82:
        v46 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v46->vt->vf13)(v46, v40, 0x5ef1d1a8)   != 0) {
            return v1;
        }
    }
    v47 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v47 + 8) != (uint16_t)(a1 >> 16)) {
        v48 = 0;
    } else {
        v49 = *(ptr_u *)v47;
        if (v49 == NULL) {
            v48 = 0;
        } else {
            v50 = *(ptr_u *)(v49->f0x8_64 + 32);
            if (v50 == NULL) {
                v48 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v50->f0x10_8 == 6) {
                    v51 = (uint16_t)sub_1403dc2f0(v49, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v51 == 0xffff) {
                        v48 = 0;
                        goto L_b45;
                    }
                    if (v51 >= v50->f0x9a_16) {
                        v48 = 0;
                        goto L_b45;
                    }
                    v50 = *(ptr_u *)(v50->f0x70_64 + ((uint64_t)v51 << 3));
                    if (v50 == NULL) {
                        v48 = 0;
                        goto L_b45;
                    }
                }
                VCALL(v50, 9)(v50, v2 != 0xffff ? v2 : 0,   &v48);
            }
        }
    }
L_b45:
    v52 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v52->vt->vf13)(v52, v48, 0x989c16d2)   != 0) {
        if ((uint8_t)sub_141d94ce0(a2) != 0) {
            return v1;
        }
    }
    return 0;
}

uint64_t sub_141d94ce0(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_141d94ce0_32 *v4;
    struct s_141d94ce0_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0x989c16d2);
    }
    v4 = *(ptr_u *)v1;
    if (v4 == NULL) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0x989c16d2);
    }
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    if (v5 == NULL) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0x989c16d2);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = *(ptr_u *)&g_14a9b33c0;
            return v3->vt->vf13(v3, v2, 0x989c16d2);
        }
        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
        if (v5 == NULL) {
            v2 = 0;
            v3 = *(ptr_u *)&g_14a9b33c0;
            return v3->vt->vf13(v3, v2, 0x989c16d2);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = *(ptr_u *)&g_14a9b33c0;
    return v3->vt->vf13(v3, v2, 0x989c16d2);
}
