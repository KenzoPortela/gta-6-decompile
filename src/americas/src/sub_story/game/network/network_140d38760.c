#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d38760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/network/network_1446929b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_140d38760(struct s_140d38760_0 *a1, struct s_144fe0120_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v5, v9, v15, v26, v29, v30, v33;
    uint64_t v2, v4, v7, v12, v24, v27, v35, v37;
    void *v3, *v23, *v34;
    struct s_140d38760_32 *v6;
    struct s_140d38760_39 *v8;
    struct s_140d38760_33 *v10;
    uint8_t v11, v16, v20, v21, v32;
    struct s_140d38760_40 *v13;
    struct s_140d38760_34 *v14;
    struct s_140d38760_35 *v17;
    struct s_140d38760_36 *v18;
    int32_t v19, v25;
    struct s_140d38760_38 *v22, *v31;
    struct s_140d38760_37 *v28;
    bool v36;
    struct s_1451d0260_0 *v38;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 < 64 ? v1 : 64;
    v3 = (void *)a1 + 16;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + (v4 << 4) + 8);
        if (v6 != NULL) {
            if (!((a3 >> 22) & 1)) {
                if ((uint8_t)sub_144e23920(v6->f0x9c_32) != 0) goto L_b44;
            }
            if ((a3 >> 9) & 1) {
                if ((uint8_t)sub_144e72540(v6->f0x9c_32) != 0) goto L_b44;
            }
            if (!((a3 >> 14) & 1) || (v6->f0xe8_32 & 0x380000) != 0x180000) {
                if ((a3 >> 8) & 1) {
                    if ((uint8_t)sub_144e72540(v6->f0x9c_32) == 0) goto L_b44;
                }
                if (((uint8_t)a3 & 1) != 0) {
                    if ((uint8_t)sub_1400825f0(v6) == 0) goto L_b44;
                    v7 = __clobbered_r9;
                } else {
                    v7 = (uint64_t)a4;
                }
                if ((a3 >> 25) & 1) {
                    v8 = (struct s_140d38760_39 *)sub_144ef6110(v6->f0x9c_32);
                    if (v8 == NULL) goto L_b44;
                    if (sub_144f81f90(v8->f0x128_32) == 0) goto L_b44;
                    v7 = __clobbered_r9;
                }
                v9 = v6->f0x9c_32;
                v10 = (struct s_140d38760_33 *)sub_144fa1860(v9);
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v11 = v10->f0xe42_8 >> 7;
                }
                if (!((a3 >> 17) & 1) || v11 != 0) {
                    if ((a3 >> 18) & 1) {
                        v12 = sub_144f3aef0(v9);
                        if (v12 != 0) {
                            if ((uint32_t)sub_1450e52e0(v12 + 16, 35) != 0) goto L_b44;
                        }
                    }
                    if ((a3 >> 13) & 1) {
                        v13 = (struct s_140d38760_40 *)sub_144ef6110(v6->f0x9c_32);
                        if ((uint8_t)sub_1400825f0(v6) != 0) {
                            v7 = __clobbered_r9;
                        } else {
                            if (v13 == NULL) goto L_b44;
                            if (sub_144f81f90(v13->f0x128_32) == 0) goto L_b44;
                            v7 = __clobbered_r9;
                        }
                    }
                    if (((uint8_t)a3 & 8) != 0) {
                        if ((uint8_t)sub_144efae10(v6->f0x9c_32) == 0) goto L_b44;
                        v7 = __clobbered_r9;
                    }
                    if ((a3 & 0x800001060) != 0) {
                        v14 = (struct s_140d38760_34 *)sub_144dd7540(v6->f0x9c_32);
                        if (((uint8_t)a3 & 0x20) != 0) {
                            if (v14 == NULL) goto L_b44;
                            if ((uint8_t)sub_14501bf10(v14) == 0) goto L_b44;
                        } else if (v14 == NULL) {
                            if ((a3 >> 12) & 1) goto L_b44;
                            goto L_b22;
                        }
                        v15 = v14->f0x10_32;
                        if (((uint8_t)v15 & 0x20) == 0) {
                            v16 = (v14->f0x8e8_64 != 0) & (uint8_t)(v15 >> 11);
                        } else {
                            v16 = 1;
                            if (v14->f0x898_64 == 0) {
                                v16 = (v14->f0x8e8_64 != 0) & (uint8_t)(v15 >> 11);
                            }
                        }
                        if (((uint8_t)a3 & 0x40) != 0 && v16 != 0) goto L_b44;
                        if ((a3 >> 12) & 1) {
                            if (!((v15 >> 11) & 1)) goto L_b44;
                            if (v14->f0x8e8_64 == 0) goto L_b44;
                        }
                    }
                L_b22:
                    if ((v6->f0xed_8 & 1) == 0) {
                        v17 = (struct s_140d38760_35 *)sub_144eda820(v6->f0x9c_32);
                        if (v17 == NULL || (v17->f0x41_8 & 0x20) == 0) {
                            if (!((a3 >> 23) & 1)) {
                                if ((uint8_t)sub_140430870(v6, (uint8_t)((uint32_t)(uint16_t)a3 >> 15), (uint8_t)(((uint32_t)a3 >> 19) & 1), 0, 1, 0) == 0) goto L_b44;
                                v7 = __clobbered_r9;
                            }
                            if ((uint8_t)sub_144fe0120(v6, a2, 1, (v7 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                                v18 = (struct s_140d38760_36 *)sub_144da10f0(v6->f0x9c_32);
                                v19 = v18->f0x1a4_32;
                                if (v19 < 1) {
                                    v20 = 0;
                                    v21 = 0;
                                    v22 = NULL;
                                } else {
                                    v23 = (void *)v18 + 424;
                                    v24 = (uint32_t)v19;
                                    for (;;) {
                                        v25 = *(uint32_u *)(v23 + 4);
                                        if (((uint32_t)v25 & 0x7fffffff) == 0x6f175677) break;
                                        if (v24 == 1) {
                                            v20 = 0;
                                            v21 = 0;
                                            v22 = NULL;
                                            goto L_b38;
                                        }
                                        v23 = v23 + 16;
                                        v24 = v24 - 1;
                                    }
                                    if (v25 < 0) {
                                        v20 = 0;
                                        v21 = 0;
                                        v22 = NULL;
                                    } else {
                                        v26 = *(uint32_u *)(v23 + 8);
                                        v27 = (uint64_t)v26 & 0x1ffff;
                                        if (v27 == 0x1ffff) {
                                            v20 = 0;
                                            v21 = 0;
                                            v22 = NULL;
                                        } else {
                                            v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                                            if (v28 == NULL) {
                                                v20 = 0;
                                                v21 = 0;
                                                v22 = NULL;
                                            } else {
                                                v29 = v28->f0x30_32;
                                                v30 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                                                v31 = (struct s_140d38760_38 *)(v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64);
                                                v22 = (((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v31 : NULL;
                                                v32 = (void *)v22 == a2;
                                                v21 = v32;
                                                if (((v22 == NULL) | v32 | ((int8_t)a3 > -1)) == 0) {
                                                    if (v22->f0x30_8 != 3) {
                                                        v20 = 0;
                                                        v21 = 0;
                                                        v22 = v31;
                                                    } else {
                                                        v20 = (uint8_t)sub_144fe0120(v22, a2, 1, ((uint64_t)v28 & 0xffffffffffffff00) | 1, 1, 1);
                                                        v21 = 0;
                                                        v22 = v31;
                                                    }
                                                } else {
                                                    v20 = 0;
                                                }
                                            }
                                        }
                                    }
                                }
                            L_b38:
                                v33 = v5;
                                v34 = a4 + (int64_t)(int32_t)v5 * 24;
                                *(uint8_t *)(v34 + 16) = v20;
                                if (((uint32_t)a3 & 0x8000800) != 0) {
                                    v35 = sub_144e92640((void *)v18 + 288, 398);
                                    if ((uint32_t)v35 == -1) {
                                        v36 = (a3 >> 27) & 1;
                                    } else if ((uint8_t)sub_1400824e0(v6->f0x9c_32, ((uint32_t)(int8_t)v35 & 0xffffff00) | (uint8_t)v35) == 0) {
                                        v36 = (a3 >> 27) & 1;
                                    } else {
                                        v36 = (a3 >> 11) & 1;
                                    }
                                    if (v36) {
                                        v5 = v33;
                                        goto L_b46;
                                    }
                                }
                                if ((a3 >> 12) & 1) {
                                    v37 = sub_144e92640((void *)v18 + 288, 399);
                                    if ((uint32_t)v37 != -1) {
                                        if ((uint8_t)sub_1446929b0(((uint32_t)(int8_t)v37 & 0xffffff00) | (uint8_t)v37) != 0) {
                                            v5 = v33;
                                            goto L_b46;
                                        }
                                    }
                                }
                                if ((v21 | v20) == 0) {
                                    if (!((a3 >> 10) & 1)) {
                                        v5 = v33;
                                        goto L_b46;
                                    }
                                    v38 = (struct s_1451d0260_0 *)sub_145311f50(v6->f0x9c_32);
                                    if (v38 == NULL) {
                                        v5 = v33;
                                        goto L_b46;
                                    }
                                    if (sub_1451d0260(v38, a2) == 0) {
                                        v5 = v33;
                                        goto L_b46;
                                    }
                                }
                                if (((uint8_t)a3 & 4) != 0) {
                                    if ((uint8_t)sub_140082c10(v6->f0x9c_32, v22, (uint8_t)(((uint32_t)a3 >> 26) & 1)) == 0) {
                                        if (!((a3 >> 16) & 1)) {
                                            v5 = v5;
                                            goto L_b46;
                                        }
                                        if ((uint8_t)sub_140082520(v6, a2) == 0) {
                                            v5 = v33;
                                            goto L_b46;
                                        }
                                    }
                                }
                                *(ptr_u *)v34 = v6;
                                *(ptr_u *)(v34 + 8) = v22;
                                v5 = v5 + 1;
                                goto L_b46;
                            }
                        }
                    }
                }
            }
        L_b44:
            v5 = v5;
        }
    L_b46:
        v4 = v4 + 1;
        if (v4 == v2) break;
    }
    return v5;
}
