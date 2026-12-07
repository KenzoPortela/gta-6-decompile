#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140516410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140734840.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/network_1453ab420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140516410(void *a1, struct class_1461ecb50 *a2, struct s_140516410_2 *a3, uint8_t a4)
{
    void *v1, *v3, *v9, *v16, *v17, *v21, *v22, *v26, *v27, *v33, *v40, *v41, *v45, *v47, *v54, *v58;
    struct s_140516410_33 *v2, *v25, *v62, *v68;
    struct s_140516410_34 *v4;
    uint64_t v5, v10, v15, v18, v20, v23, v29, v34, v39, v42, v44, v46, v48, v57, v61, v63, v64, v65,
        v67, v69;
    uint16_t v6, v11, v28, v30, v35, v59, v66;
    uint32_t v7, v24, v31, v52;
    struct s_140516410_35 *v8, *v32, *v49;
    struct s_140516410_36 *v12;
    uint8_t v13, v14, v37, v38, v50, v53, v55;
    struct s_140516410_37 *v19;
    struct s_140516410_38 *v36;
    struct s_140516410_39 *v43;
    struct s_1453ab420_16 *v51;
    int32_t v56;
    struct s_140516410_41 *v60;
    uint8_t local_7a;
    uint8_t local_79[33];
    uint8_t local_58[24];

    v1 = *(ptr_u *)a1;
    *(ptr_u *)&local_79[1] = a1;
    VTCALL(v1, 123)(a1, a3);
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_79[9] = 0xffffffff;
    if (v2->f0x12e8_16 != 0) {
        v3 = (void *)v2 + 4840;
        v4 = *(ptr_u *)&local_79[1];
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v6 = *(uint16_u *)v5;
        if (v6 != 0) {
            v7 = v6;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v7 = *(uint16_u *)v5;
        }
        v4 = *(ptr_u *)&local_79[1];
        *(uint16_u *)v5 = v7 + 1;
        v8 = (struct s_140516410_35 *)v4->f0x38_64;
        if (v8 == NULL) {
            v3 = (void *)v2 + 4840;
        } else {
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(uint64_u *)v9 + 4842;
            v11 = *(uint16_u *)v10;
            v12 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            v14 = v13;
            if (v11 != 0) {
                v15 = v8->f0xa8_64;
                *(ptr_u *)&local_79[9] = v8;
                if (v13 == 0) {
                    v16 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_79[17] = (void *)v2 + 4840;
                    v14 = 0;
                    v17 = (void *)(*(uint64_u *)v16 + 4848);
                    v18 = 0;
                    do {
                        if (v14 == 0) {
                            sub_1455db994();
                            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v14 = v19->f0x8_8;
                            v4 = *(ptr_u *)&local_79[1];
                        }
                        if (*(uint64_u *)v17 == v15) {
                            v3 = *(ptr_u *)&local_79[17];
                            goto L_b42;
                        }
                        v20 = *(uint16_u *)v10;
                        v18 = v18 + 1;
                        v17 = v17 + 16;
                    } while (v18 < v20);
                    v8 = *(ptr_u *)&local_79[9];
                    v3 = *(ptr_u *)&local_79[17];
                    goto L_b17;
                }
                v21 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v18 = 0;
                while (*(uint64_u *)v21 != v15) {
                    v18 = v18 + 1;
                    if (v11 == v18) {
                        v8 = *(ptr_u *)&local_79[9];
                        *(uint16_u *)v10 = v11 + 1;
                        v20 = v11;
                        v3 = (void *)v2 + 4840;
                        goto L_b19;
                    }
                    v21 = v21 + 16;
                }
                v3 = (void *)v2 + 4840;
            L_b42:
                v22 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint32_u *)&local_79[9] = (uint16_t)v18;
                v23 = *(uint64_u *)v22 + (v18 << 4) + 4856;
                *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                goto L_b21;
            }
            v20 = 0;
            v3 = (void *)v2 + 4840;
        L_b17:
            *(uint16_u *)v10 = v20 + 1;
            if (v14 == 0) {
                sub_1455db994();
            }
        L_b19:
            v24 = (uint16_t)v20;
            v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint32_u *)&local_79[9] = v24;
            v26 = (void *)v8->f0xa8_64;
            v27 = (void *)v25 + (v24 << 4);
            *(ptr_u *)(v27 + 4848) = v26;
            *(uint16_u *)(v27 + 4856) = 1;
            sub_1400716e0(v26 + 8);
            v4 = *(ptr_u *)&local_79[1];
        }
    }
L_b21:
    v28 = *(uint16_u *)v3;
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint8_t *)local_79 = 0;
    *(uint8_t *)&local_58[4] = 1;
    if (v28 == 0) {
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v30 = *(uint16_u *)v29;
        if (v30 != 0) {
            v31 = v30;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v31 = *(uint16_u *)v29;
            v4 = *(ptr_u *)&local_79[1];
        }
        *(uint16_u *)v29 = v31 + 1;
        v32 = (struct s_140516410_35 *)v4->f0x38_64;
        if (v32 != NULL) {
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = *(uint64_u *)v33 + 4842;
            v35 = *(uint16_u *)v34;
            v36 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v37 = v36->f0x8_8;
            v38 = v37;
            if (v35 != 0) {
                v39 = v32->f0xa8_64;
                *(ptr_u *)&local_79[25] = v32;
                if (v37 == 0) {
                    v40 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_79[17] = v3;
                    v38 = 0;
                    v41 = (void *)(*(uint64_u *)v40 + 4848);
                    v42 = 0;
                    do {
                        if (v38 == 0) {
                            sub_1455db994();
                            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v38 = v43->f0x8_8;
                            v4 = *(ptr_u *)&local_79[1];
                        }
                        if (*(uint64_u *)v41 == v39) {
                            v3 = *(ptr_u *)&local_79[17];
                            goto L_b44;
                        }
                        v44 = *(uint16_u *)v34;
                        v42 = v42 + 1;
                        v41 = v41 + 16;
                    } while (v42 < v44);
                    v32 = *(ptr_u *)&local_79[25];
                    v3 = *(ptr_u *)&local_79[17];
                    goto L_b38;
                }
                v45 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v42 = 0;
                while (*(uint64_u *)v45 != v39) {
                    v42 = v42 + 1;
                    if (v35 == v42) {
                        v32 = *(ptr_u *)&local_79[25];
                        *(uint32_u *)local_58 = v35;
                        *(uint16_u *)v34 = v35 + 1;
                        v44 = v35;
                        goto L_b40;
                    }
                    v45 = v45 + 16;
                }
            L_b44:
                *(uint32_u *)local_58 = (uint16_t)v42;
                v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v42 << 4) + 4856;
                *(uint16_u *)v46 = *(uint16_u *)v46 + 1;
                goto L_b45;
            }
            v44 = 0;
        L_b38:
            *(uint16_u *)v34 = v44 + 1;
            *(uint32_u *)local_58 = (uint16_t)v44;
            if (v38 == 0) {
                sub_1455db994();
            }
        L_b40:
            v47 = (void *)v32->f0xa8_64;
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v44 << 4);
            *(ptr_u *)(v48 + 4848) = v47;
            *(uint16_u *)(v48 + 4856) = 1;
            sub_1400716e0(v47 + 8);
            v4 = *(ptr_u *)&local_79[1];
        }
    }
L_b45:
    *(ptr_u *)&local_58[8] = v4;
    v49 = (struct s_140516410_35 *)v4->f0x38_64;
    *(ptr_u *)&local_58[16] = v49;
    v50 = 0;
    do {
        local_7a = 0;
        v51 = (struct s_1453ab420_16 *)sub_1453ab420(v4, a2, a4, local_79, &local_7a);
        v52 = a3->f0x2c_32;
        v53 = (v50 & 1) | local_7a;
        v50 = v53;
        v54 = (void *)a3->f0x30_64;
        a3->f0x2c_32 = v52 + 1;
        *(ptr_u *)(v54 + ((uint64_t)v52 << 3)) = v51;
        if (v49 == NULL) break;
        v49 = (struct s_140516410_35 *)v49->f0xa0_64;
        if (v49 == NULL) break;
        v4 = (struct s_140516410_34 *)v49->f0x80_64;
    } while (v4 != NULL);
    sub_140735f40(local_58);
    v55 = *(uint8_t *)local_79;
    if (*(uint16_u *)v3 != 0) {
        return v53 == 0 ? (uint32_t)(v55 == 0) : 2;
    }
    v56 = *(uint32_u *)&local_79[9];
    if (v56 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v56 << 4);
        v58 = (void *)(v57 + 4856);
        v59 = *(uint16_u *)v58;
        *(uint16_u *)v58 = v59 - 1;
        if (v59 == 1) {
            v60 = *(ptr_u *)(v57 + 4848);
            v61 = v60->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v62 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v62->f0x1440_8 = 1;
                v63 = sub_1400063f0();
                v62->f0x1438_64 = v63;
            } else {
                v63 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v63 != v61) {
                sub_1402c59f0((void *)v60 + 8);
            }
            v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v64 = *(uint16_u *)v64 - 1;
        }
    }
    v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v66 = *(uint16_u *)v65;
    *(uint16_u *)v65 = v66 - 1;
    if (v66 != 1) {
        return v53 == 0 ? (uint32_t)(v55 == 0) : 2;
    }
    v67 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v68 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v68->f0x1440_8 = 1;
        v69 = sub_1400063f0();
        v68->f0x1438_64 = v69;
    } else {
        v69 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v69 != v67) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return v53 == 0 ? (uint32_t)(v55 == 0) : 2;
}
