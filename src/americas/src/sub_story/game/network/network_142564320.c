#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_142564320(struct s_142564320_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142564320_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18, v20, v21, v24, v27, v29, v30, v34, v44, v47, v54;
    void *v3, *v4, *v10, *v11, *v25, *v26, *v31, *v40, *v49, *v50;
    uint64_t v5, v6, v12, v13, v19, v22, v36, v41, v48;
    struct s_142564320_33 *v8;
    int32_t v9;
    struct s_142564320_34 *v17;
    struct s_142564320_35 *v23;
    struct s_142564320_37 *v28;
    struct s_142564320_38 *v32;
    struct s_142564320_39 *v33;
    uint16_t v35, v39;
    struct s_142564320_40 *v37;
    struct s_142564320_41 *v38;
    struct s_142564320_42 *v42;
    struct s_142564320_43 *v43;
    struct s_142564320_45 *v45;
    struct s_142564320_46 *v46;
    struct s_142564320_47 *v51;
    struct s_142564320_48 *v52;
    struct s_142564320_49 *v53;

    v1 = *(ptr_u *)&g_14a922f80;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = (struct s_142564320_34 *)a1->f0x10_64;
    v18 = v17->f0x9c_32;
    v19 = sub_1450ab0d0(v18);
    if (v19 == 0) {
        v20 = v18;
        v21 = 0;
    } else {
        v22 = sub_140d15860(v19 + 400, a2);
        v17 = (struct s_142564320_34 *)a1->f0x10_64;
        v20 = v17->f0x9c_32;
        v21 = v22;
    }
    v23 = (struct s_142564320_35 *)sub_1450e1520(v20);
    if (v23 == NULL) {
        return;
    }
    v24 = v23->f0x17c_32;
    if (v24 != 0) {
        v25 = (void *)v23->f0x180_64;
        v26 = v25 + ((uint64_t)v24 << 3);
        do {
            v27 = *(uint32_u *)(*(uint64_u *)v25 + 24);
            if (v27 == 0x1ffff) goto continue_b47;
            v28 = *(ptr_u *)&g_14abbe2e8;
            v29 = v27 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((~v30 & v28->f0x30_32) != 0) goto continue_b47;
            if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) goto continue_b47;
            v31 = (void *)v28->f0x0_64;
            if (v31 == NULL) goto continue_b47;
            v32 = (struct s_142564320_38 *)sub_14523f870(*(uint32_u *)(v31 + v29 * v28->f0x8_32 + 156));
            if (v32 == NULL || v32->f0x318_16 == a3) goto continue_b47;
            v33 = (struct s_142564320_39 *)sub_1450ab140(v32, 0xffffffff, 0);
            if (v33 == NULL || v33->f0x20_32 != a2) goto continue_b47;
            v34 = v32->f0x338_32;
            v35 = v32->f0x330_16;
            if (v35 < 2) {
                v36 = v34;
            } else {
                v37 = (struct s_142564320_40 *)v32->f0x28_64;
                if (v37 == NULL) {
                    v36 = v34;
                } else {
                    v38 = (struct s_142564320_41 *)v37->f0x28_64;
                    if (v38 == NULL) {
                        v36 = v34;
                    } else {
                        v39 = v38->f0x118_16;
                        if (v39 == 0) {
                            v36 = v34;
                        } else {
                            v40 = (void *)v38->f0x110_64;
                            v41 = 0;
                            do {
                                v42 = *(ptr_u *)(v40 + (v41 << 3));
                                v43 = (struct s_142564320_43 *)v42->f0x28_64;
                                if (v43 != NULL && v43->f0x20_32 == a2) {
                                    v36 = *(uint32_u *)(v42->f0x10_64 + 20);
                                    goto L_b42;
                                }
                                v41 = v41 + 1;
                            } while (v39 != v41);
                            v36 = v34;
                        }
                    }
                }
            }
        L_b42:
            if ((v32->f0x11cb_8 & 2) != 0) {
                v44 = *(uint32_u *)(v32->f0x328_64 + (uint64_t)((uint32_t)v36 < v35 ? (uint32_t)v36 : v34) * 20 + 16);
            } else {
                v44 = (int16_t)v32->f0x31a_16;
            }
            if (v44 != v21) {
                sub_140dfb290(v32, v21, v36);
            }
        continue_b47:
            v25 = v25 + 8;
        } while (v25 != v26);
        v17 = (struct s_142564320_34 *)a1->f0x10_64;
        v20 = v17->f0x9c_32;
    }
    v45 = (struct s_142564320_45 *)sub_144dd7540(v20);
    if (v45 == NULL) {
        return;
    }
    v46 = (struct s_142564320_46 *)v45->f0x898_64;
    if (((v46 == NULL) | ((v45->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v47 = v46->f0x9c_32;
    v48 = sub_14518cf10(v47);
    if (v48 == 0) {
        v48 = sub_140fe0260(v47, v17);
        if (v48 == 0) {
            return;
        }
    }
    v49 = (void *)(v48 + 24);
    v50 = (void *)(sub_144eb3780(v47) + 64);
    v51 = (struct s_142564320_47 *)sub_141f81e50(v49, (uint32_t)sub_1450e1d80(v50, sub_144eb3750(v47)));
    if (v51 == NULL) {
        return;
    }
    v52 = (struct s_142564320_48 *)v51->f0x40_64;
    if (v52 == NULL) {
        return;
    }
    v53 = (struct s_142564320_49 *)sub_1450ab140(v52, 0xffffffff, 0);
    if (v53 == NULL || v53->f0x20_32 != a2) {
        return;
    }
    if ((v52->f0x11cb_8 & 2) != 0) {
        v54 = *(uint32_u *)(v52->f0x328_64 + (uint64_t)v52->f0x338_32 * 20 + 16);
    } else {
        v54 = (int16_t)v52->f0x31a_16;
    }
    if (v54 != v21) {
        sub_140dfb290(v52, v21, 0xffffffff); return;
    }
    return;
}
