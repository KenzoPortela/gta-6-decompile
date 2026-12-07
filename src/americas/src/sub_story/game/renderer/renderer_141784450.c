#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141784450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/audio/audio_14055ff50.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141784450(struct s_1417844a0_0 *a1)
{
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_49;
    *(ptr_u *)&local_20[8] = (void *)sub_142691960;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1417844a0(a1, local_20, local_48);
    return;
}

void sub_1417844a0(struct s_1417844a0_0 *a1, struct s_1417844a0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint8_t v1, v3, v13, v35;
    struct s_1417844a0_33 *v2;
    uint128_t v4, v48, v49, v55, v59;
    void *v5, *v10, *v21, *v25, *v32;
    uint64_t v6, v7, v9, v22, v24, v28, v30, v31, v33, v37, v39, v41, v45, v47, v50, v51, v52, v53, v54,
        v56, v57, v58, v60, v62, v63, v64;
    struct s_1417844a0_37 *v8, *v23;
    struct s_1417844a0_35 *v11, *v29, *v40;
    struct s_1417844a0_40 *v12;
    struct s_1417844a0_41 *v14;
    struct s_1417844a0_42 *v15;
    uint16_t v16, v18, v20, v26, v36, v61;
    struct s_1417844a0_43 *v17;
    struct s_1417844a0_52 *v19;
    struct s_1417844a0_46 *v27;
    uint32_t v34, v38;
    int16_t v42, v43;
    int64_t v44;
    struct s_1417844a0_50 *v46;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x1bb_8 & 2;
    local_b8 = a3;
    if (v1 != 0) {
        return;
    }
    v2 = (struct s_1417844a0_33 *)VCALL(a1, 138)(a1, 0, 0, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0x1c_8 & 0x18) == 0) {
        v3 = 0;
        v4 = 0xbf800000;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v6 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v7 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v8 = (struct s_1417844a0_37 *)a1->f0x38_64;
            if (v8 == NULL) {
                v9 = 0xffffffff;
            } else {
                local_c0 = v6;
                local_b0 = (uint64_t)v8;
                rbp = v8->f0xa8_64;
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(ptr_u *)v10;
                v12 = *(ptr_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v12->f0x8_8;
                v9 = 0;
                v14 = (void *)v11 + 4848;
                for (;;) {
                    if (v13 == 0) {
                        sub_1455db994();
                        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v13 = v15->f0x8_8;
                    }
                    v16 = v11->f0x12ea_16;
                    if (v9 >= v16) break;
                    if (v13 == 0) {
                        sub_1455db994();
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v13 = v17->f0x8_8;
                    }
                    if (v14->f0x0_64 == rbp) {
                        v14->f0x8_16 = v14->f0x8_16 + 1;
                        v6 = local_c0;
                        goto L_b9;
                    }
                    v9 = v9 + 1;
                    v14 = (void *)v14 + 16;
                }
                if (v13 == 0) {
                    sub_1455db994();
                    v18 = v11->f0x12ea_16;
                    v6 = local_c0;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11->f0x12ea_16 = (uint32_t)v18 + 1;
                    if (v19->f0x8_8 != 0) {
                        v20 = v18;
                    } else {
                        sub_1455db994();
                        v20 = v18;
                    }
                } else {
                    v6 = local_c0;
                    v11->f0x12ea_16 = v16 + 1;
                    v20 = v16;
                }
                v21 = *(ptr_u *)(local_b0 + 168);
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
                *(ptr_u *)(v22 + 4848) = v21;
                *(uint16_u *)(v22 + 4856) = 1;
                sub_1400716e0(v21 + 8);
                v9 = v20;
            }
        } else {
            v9 = 0xffffffff;
        }
    L_b9:
        v23 = (struct s_1417844a0_37 *)a1->f0x38_64;
        v3 = v23 != NULL;
        if (v23 == NULL) {
            v4 = 0xbf800000;
        } else {
            v4 = v23->f0xbc_32;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v6 == 0) {
            if ((int32_t)v9 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)(v24 + 4848);
                    v28 = v27->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v29->f0x1440_8 = 1;
                        v30 = sub_1400063f0();
                        v29->f0x1438_64 = v30;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v30 != v28) {
                        sub_1402c59f0((void *)v27 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = (void *)*(uint64_t __seg_gs *)0x58;
                v33 = *(uint64_u *)v32 + 4976;
                v34 = (uint32_t)*(uint16_u *)v33 - 1;
                v35 = *(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v33 = v34;
                if (v35 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = *(uint16_u *)v33;
                }
            } else {
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v38 = (uint32_t)*(uint16_u *)v37 - 1;
                *(uint16_u *)v37 = v38;
                v36 = v38;
            }
            if (v36 == 0) {
                v39 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v41 != v39) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    v42 = v2->f0x514_16;
    v43 = *(uint32_u *)(a1->f0x1a8_64 + 52) - 1;
    if (v43 <= v42) {
        return;
    }
    v44 = v43;
    v45 = (int64_t)v43 * 112 + 64;
    do {
        if ((uint16_t)v44 == 0xffff) goto continue_b83;
        if (*(uint16_u *)(v2->f0x180_64 + ((uint64_t)(uint32_t)v44 << 1)) == 0xffff) goto continue_b83;
        v46 = (struct s_1417844a0_50 *)a1->f0x1a8_64;
        v47 = v46->f0x20_64 + v45;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v47 - 20),   &v48);
        if (!(as_f32((uint32_t)v48) > 0.0f)) goto continue_b83;
        if (v3 == 0 || v44 >= (int16_t)v46->f0x32_16) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v47 - 24),   &v49);
        } else {
            v49 = v4;
        }
        if (*(int8_t *)(v47 - 61) <= -1) {
            if (((*(uint8_t *)&g_14a95de58 | *(uint8_t *)&g_14a95de5a) & 1) != 0) {
                v49 = 0xbf800000;
            }
        }
        v50 = a2->f0x0_64;
        v51 = a2->f0x8_64;
        if (v50 == 0) {
            v52 = ((fn_t)v51)(v50);
        } else {
            v52 = ((fn_t)v51)(v50, v49);
        }
        if ((uint8_t)v52 == 0) {
            if ((uint8_t)sub_1426913d0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1bd_8, *(uint64_u *)(v47 - 64)) != 0) {
                v53 = a2->f0x0_64;
                v54 = a2->f0x8_64;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)v47,   &v55);
                if (v53 == 0) {
                    v56 = ((fn_t)v54)(v53);
                } else {
                    v56 = ((fn_t)v54)(v53, v55);
                }
                if ((uint8_t)v56 != 0) goto L_b66;
            }
            v57 = a2->f0x0_64;
            v58 = a2->f0x8_64;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v47,   &v59);
            if (v57 == 0) {
                v60 = ((fn_t)v58)(v57);
            } else {
                v60 = ((fn_t)v58)(v57, v59);
            }
            if ((uint8_t)v60 == 0) goto continue_b83;
            sub_140489190(a1, (uint16_t)v44, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 3, 0, 1);
            goto continue_b83;
        }
    L_b66:
        v61 = *(uint16_u *)(v47 - 42);
        if (v61 != 0xffff) {
            if ((uint8_t)sub_144e3f970(a1->f0x170_64, v61) != 0) goto continue_b83;
        }
        local_98 = 0;
        local_a8 = 0;
        v62 = sub_140f458b0(a1, (uint16_t)v44, 0xffffffff00000000, 4, &local_a8, 0, 0, &local_98, 0);
        if (v62 == 0) goto continue_b83;
        v63 = *(uint64_u *)(local_b8 + 8);
        if (v63 == 0) goto continue_b83;
        v64 = *(uint64_u *)local_b8;
        if (v64 == 0) {
            ((fn_t)v63)(v62);
        } else {
            ((fn_t)v63)(v64, v62);
        }
    continue_b83:
        v44 = v44 - 1;
        v45 = v45 - 112;
    } while (v44 > v42);
    return;
}
