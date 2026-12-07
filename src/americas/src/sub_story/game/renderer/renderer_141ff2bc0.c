#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/script/script_1414a04d0.h"
#include "americas/src/sub_story/game/animation/animation_141ff1da0.h"
#include "americas/src/sub_story/game/physics/physics_142fff270.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_141ff2bc0(struct class_1463c0050 *a1)
{
    uint64_t v1, v10, v12, v15, v16, v17, v19, v21, v26, v27, v28, v29, v41, v42, v45, v52, v56, v59;
    struct s_141ff2bc0_32 *v2;
    float v3, v48, v51;
    bool v4;
    struct s_141ff2bc0_33 *v5, *v22;
    int32_t v6, v9, v11, v14, v18, v25;
    uint32_t v7, v23, v31, v33, v34, v35, v40, v43, v54, v60;
    void *v8, *v30, *v36, *v38, *v39, *v44, *v47, *v53, *v55, *v57, *v58;
    struct s_141ff2bc0_34 *v13;
    struct s_141ff2bc0_35 *v20;
    struct s_141ff2bc0_48 *v24;
    struct s_141ff2bc0_36 *v32;
    struct s_141ff2bc0_37 *v37;
    struct s_141ff2bc0_44 *v46;
    uint8_t v49;
    struct s_141ff2bc0_39 *v50;
    uint8_t local_1b8[56];

    v1 = a1->f0x518_64;
    if (!((v1 >> 20) & 1)) {
        v2 = (struct s_141ff2bc0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
            return 0;
        }
        if (((uint8_t)(((uint32_t)v1 >> 10) & 1) | (!((v1 >> 47) & 1) & (a1->f0x224_32 != -1))) != 0) {
            return 0;
        }
        v3 = a1->f0xd4_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            v5 = (struct s_141ff2bc0_33 *)a1->f0x3f0_64;
            if (v5 != NULL && v5->f0x150_16 == 0) {
                if ((uint8_t)sub_140300360(a1) != 0) {
                    return 0;
                }
            }
        }
        v6 = a1->f0x1a8_32;
        if (v6 > 1744288414) {
            if (v6 == 1744288415) {
                v7 = a1->f0x68_32;
                goto L_b39;
            }
            if (v6 != 2024172842) goto L_b53;
        } else if (v6 != 835313028) {
            if (v6 != 1079533954) goto L_b53;
            v8 = (void *)a1->f0x650_64;
            if (v8 == NULL) goto L_b53;
            if ((uint8_t)sub_145311e80(v8 + 1296) == 0) goto L_b53;
            sub_1430840a0(a1, 0, 0);
            return 0;
        }
        if (a1->f0x898_8 == 0) {
            a1->f0x898_8 = 1;
        }
        if (a1->f0x8b0_8 != 0) {
            a1->f0x8b0_8 = 0;
        }
        v9 = a1->f0x68_32;
        if (v9 >= 1) {
            v10 = (int64_t)v9 + 1;
            v11 = 0;
            do {
                v12 = *(uint64_u *)((void *)a1 + (v10 << 3) + 16);
                if (v12 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v11 << 3) + 56) = v12;
                    v11 = v11 + 1;
                }
                v10 = v10 - 1;
            } while (v10 > 1);
            while (v11 != 0) {
                v13 = *(ptr_u *)(local_1b8 + ((int64_t)v11 << 3) + 48);
                if ((v13->f0xd0_32 & 0x7ff) == 355) {
                    sub_14306cd20(v13);
                    v13->f0x2d0_8 = v13->f0x2d0_8 | 0x18;
                    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                }
                v14 = v13->f0x68_32;
                v11 = v11 - 1;
                if (v14 < 1) continue;
                v15 = (int64_t)v14 + 1;
                do {
                    v16 = *(uint64_u *)((void *)v13 + (v15 << 3) + 16);
                    if (v16 != 0) {
                        *(uint64_u *)(local_1b8 + ((int64_t)v11 << 3) + 56) = v16;
                        v11 = v11 + 1;
                    }
                    v15 = v15 - 1;
                } while (v15 > 1);
            }
        }
        if (v6 != 1744288415) goto L_b53;
        v7 = v9;
    L_b39:
        if ((int32_t)v7 >= 1) {
            v17 = (uint64_t)v7 + 1;
            v18 = 0;
            do {
                v19 = *(uint64_u *)((void *)a1 + (v17 << 3) + 16);
                if (v19 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v18 << 3) + 56) = v19;
                    v18 = v18 + 1;
                }
                v17 = v17 - 1;
            } while (v17 > 1);
            while (v18 != 0) {
                v20 = *(ptr_u *)(local_1b8 + ((int64_t)v18 << 3) + 48);
                if ((v20->f0xd0_32 & 0x7ff) == 355) {
                    if (a1->f0x650_64 == 0) break;
                    v21 = a1->f0x518_64;
                    if (!((v21 >> 53) & 1)) {
                        if (!((v21 >> 52) & 1)) break;
                        sub_14306cd20(v20);
                        v20->f0x2d0_8 = v20->f0x2d0_8 | 0x20;
                        sub_142fff270(v2, 1);
                        return 0;
                    }
                    v22 = (struct s_141ff2bc0_33 *)a1->f0x3f0_64;
                    if (v22 == NULL) break;
                    v23 = v22->f0x38_32;
                    if (!((v23 >> 26) & 1)) {
                        if ((v23 >> 24) & 1) break;
                        v24 = (struct s_141ff2bc0_48 *)sub_14058c230(v22->f0x98_32);
                        if (v24 == NULL || (v24->f0x3b_8 & 4) == 0) break;
                        if ((v21 >> 49) & 1) {
                            return 0;
                        }
                        a1->f0x518_64 = v21 | 0x2000000000000;
                        return 0;
                    }
                    if (a1->f0x898_8 == 0) {
                        a1->f0x898_8 = 1;
                    }
                    if (a1->f0x8b0_8 == 0) {
                        a1->f0x8b0_8 = 1;
                    }
                    if ((v21 >> 49) & 1) {
                        a1->f0x518_64 = v21 & 0xfffdffffffffffff;
                    }
                    sub_14306cd20(v20);
                    v20->f0x2d0_8 = v20->f0x2d0_8 | 0x18;
                    return 0;
                }
                v25 = v20->f0x68_32;
                v18 = v18 - 1;
                if (v25 < 1) continue;
                v26 = (int64_t)v25 + 1;
                do {
                    v27 = *(uint64_u *)((void *)v20 + (v26 << 3) + 16);
                    if (v27 != 0) {
                        *(uint64_u *)(local_1b8 + ((int64_t)v18 << 3) + 56) = v27;
                        v18 = v18 + 1;
                    }
                    v26 = v26 - 1;
                } while (v26 > 1);
            }
        }
    L_b53:
        if (a1->f0x150_16 == 0) {
            return 0;
        }
        v28 = 0;
        v29 = 0;
        do {
            v30 = (void *)(a1->f0x148_64 + v28);
            v31 = *(uint32_u *)v30;
            if (v31 == 0x1ffff) goto continue_b56;
            v32 = *(ptr_u *)&g_14a9b3f48;
            v33 = v31 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((v31 ^ v34) > 0x1ffff) goto continue_b56;
            v35 = v32->f0x30_32;
            if ((v34 & v35) != v35) goto continue_b56;
            v36 = (void *)v32->f0x0_64;
            if (v36 == NULL) goto continue_b56;
            v37 = *(ptr_u *)(v30 + 8);
            if (v37 == NULL) goto continue_b56;
            v38 = v36 + v33 * v32->f0x8_32;
            v39 = v38 + 112;
            v40 = *(uint32_u *)v39 - 2;
            v41 = ((uint64_t)v40 & 0xffffffffffffff00) | (uint8_t)(v40 < 5);
            if (*(uint32_u *)(v38 + 36) == 0x40586182) {
                v42 = a1->f0x518_64;
                if ((v42 >> 42) & 1) {
                    a1->f0x518_64 = v42 & 0xfffffbffffffffff;
                    v41 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                }
            }
            *(uint64_u *)&local_1b8[40] = *(uint64_u *)(v38 + 496);
            v43 = v37->f0x38_32;
            if (((uint8_t)v43 & 8) != 0) {
                if (a1->f0x68_32 == 0) {
                    *(uint64_u *)&local_1b8[48] = 0;
                } else {
                    *(uint64_u *)&local_1b8[48] = a1->f0x20_64;
                }
                if (*(uint64_u *)&local_1b8[40] == 0) {
                    ((void (*)(FD_ANYARGS))sub_141ff1da0)(*(uint64_u *)&local_1b8[48], v37->f0x44_32, 255);
                    goto continue_b56;
                }
                v44 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                if (v44 == NULL) {
                    v45 = 68;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 0))(v44, 0xd4472091, 0x1ffff)   == 0) {
                    v45 = 68;
                } else if ((uint8_t)sub_14042d540(*(uint64_u *)(*(uint64_u *)&local_1b8[40] + 3136)) != 0) {
                    v45 = 64;
                } else {
                    v45 = 68;
                }
                sub_141ff1da0(*(uint64_u *)&local_1b8[48], *(uint32_u *)((void *)v37 + v45));
                v46 = *(ptr_u *)&local_1b8[40];
                v47 = (void *)v46->f0xc40_64;
                if (v47 == NULL) {
                    v48 = 0.0f;
                } else {
                    v46 = (struct s_141ff2bc0_44 *)VCALL(v47, 0)(v47, 0xd4472091);
                    if ((uint8_t)(uint64_t)v46 == 0) {
                        v48 = 0.0f;
                    } else {
                        v46 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                        if ((v46->f0x18_8 & 2) == 0) {
                            v48 = 0.0f;
                        } else {
                            v48 = v46->f0x14_f32;
                            if (!(v48 >= 0.0f)) {
                                v48 = 0.0f;
                            }
                        }
                    }
                }
                v49 = v37->f0x38_32;
                v41 = ((uint64_t)v46 & 0xffffffffffffff00) | (uint8_t)(v48 >= 1.0f);
            } else {
                v49 = v43;
            }
            if ((v49 & 0x10) != 0) {
                if (*(uint64_u *)&local_1b8[40] == 0) goto continue_b56;
                if ((uint8_t)sub_143084290(*(uint64_u *)&local_1b8[40]) != 0) {
                    v50 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                    v51 = v50->f0x14_f32;
                    if (v51 >= 0.0f) {
                        *(uint32_u *)&local_1b8[48] = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                        if (v51 >= 1.0f) goto L_b79;
                    }
                }
            } else if ((uint8_t)v41 != 0) {
                v52 = *(uint64_u *)&local_1b8[40];
                *(uint32_u *)&local_1b8[48] = (v41 & 0xffffffffffffff00) | 1;
                if (v52 != 0) goto L_b79;
                goto L_b84;
            }
            if (*(uint64_u *)&local_1b8[40] == 0 || *(uint32_u *)v39 - 7 > 1) goto continue_b56;
            *(uint32_u *)&local_1b8[48] = 0;
        L_b79:
            v53 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
            if (v53 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 0))(v53, 0xd4472091)   != 0) {
                    if ((uint8_t)sub_14042d540(*(uint64_u *)(*(uint64_u *)&local_1b8[40] + 3136)) != 0 && (v37->f0x38_8 & 0x41) != 0) {
                        a1->f0x224_32 = v29;
                        goto L_b86;
                    }
                }
            }
            if (*(uint8_t *)&local_1b8[48] == 0) goto continue_b56;
        L_b84:
            if (*(uint32_u *)v39 == 4) {
                a1->f0x224_32 = v29;
            }
        L_b86:
            sub_14307c570(a1, v30, v37, v2);
            v54 = *(uint32_u *)(v30 + 4);
            if ((int32_t)v54 < 0 || v54 >= v37->f0x8_16) goto continue_b56;
            v55 = (void *)v37->f0x0_64;
            if (v55 == NULL) goto continue_b56;
            v56 = *(uint64_u *)&local_1b8[40];
            v57 = v55 + (int64_t)(int32_t)v54 * 24;
            a1->f0x22c_32 = *(uint32_u *)&g_14abbef40;
            if (v56 != 0) {
                v58 = *(ptr_u *)(*(uint64_u *)&local_1b8[40] + 3136);
                if (v58 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v58, 0))(v58, 0xd4472091)   != 0) {
                        if ((uint8_t)sub_14042d540(*(uint64_u *)(*(uint64_u *)&local_1b8[40] + 3136)) != 0 && (v37->f0x38_8 & 0x41) != 0) {
                            a1->f0x220_32 = *(uint32_u *)v57;
                        }
                    }
                }
            }
            if ((uint8_t)sub_1414a04d0(a1, v57, v37->f0x10_32, 0) == 0) goto continue_b56;
            v59 = a1->f0x518_64;
            v60 = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
            if ((~(uint32_t)v59 & 0x100008) == 0) {
                return v60;
            }
            a1->f0x518_64 = v59 | 0x100008;
            return v60;
        continue_b56:
            v29 = v29 + 1;
            v28 = v28 + 16;
        } while (v29 < a1->f0x150_16);
        return 0;
    }
    a1->f0x518_64 = v1 & 0xffffffffffefffff;
    return 0;
}
