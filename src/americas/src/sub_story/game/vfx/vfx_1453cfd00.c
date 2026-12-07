#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cfd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/peds/peds_1409ae680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/physics/physics_141fdef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450c1070.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453cfd00(void)
{
    int32_t v1;
    uint64_t v2, v7, v19, v22, v27, v31, v39, v41, v49, v50, v56, v58;
    int64_t v3, v53, v59, v60;
    struct s_1453cfd00_34 *v4;
    uint32_t v5, v11, v14, v15, v17, v23, v29, v34, v40, v44, v51, v54, v55;
    void *v6, *v18, *v21, *v26, *v30, *v37, *v47;
    uint128_t v8, v9;
    struct s_1453cfd00_36 *v10;
    struct s_1453cfd00_37 *v12;
    struct s_1453cfd00_39 *v13;
    bool v16, v24, v52, v57, v61;
    struct s_1453cfd00_33 *v20;
    struct s_1453cfd00_40 *v25;
    float v28;
    struct s_1453cfd00_42 *v32;
    uint16_t v33, v43;
    uint8_t v35, v36, v38, v45, v46, v48;
    struct s_1453cfd00_43 *v42;
    uint8_t local_88[32];
    uint128_t local_68;

    if ((uint8_t)sub_1409ae680() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a4aaa0c;
    *(uint32_u *)&g_14a024220 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_14a021344 = 0;
    if (v1 == 0) {
        return;
    }
    if (v1 >= 1) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v3 = 0;
        do {
            v4 = (struct s_1453cfd00_34 *)sub_144dd0bd0(*(uint32_u *)(g_14a4aaa10 + (v3 << 2)));
            if ((uint8_t)sub_1450c1070(v4, 0) == 0) goto continue_b15;
            if ((uint8_t)sub_1453d0230(v4->f0x9c_32) != 0) goto continue_b15;
            v5 = *(uint32_u *)&g_14a021344;
            if (v5 == *(uint32_u *)&g_14a021340) {
                return;
            }
            v6 = *(ptr_u *)&g_14a021350;
            *(uint32_u *)&g_14a021344 = v5 + 1;
            v7 = ((uint64_t)v5 << 6) + (uint64_t)v6;
            if (v6 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v2 == 0) {
                    *(uint32_u *)(v7 + 44) = 0;
                }
                *(uint64_u *)(v7 + 48) = 0x3fffffffff4000;
                *(uint64_u *)((void *)(v7 + 48) + 8) = 0x7f7fffff0001ffff;
            }
            *(uint128_t *)(v7 + 16) = *(uint128_t *)((void *)v4 + 80);
            local_68 = *(uint128_t *)((void *)v4 + 112);
            sub_144dc3790(&local_68, local_88);
            *(uint128_t *)v7 = *(uint128_t *)local_88;
            sub_144fe3470(local_88, v4, 1);
            v8 = *(uint128_t *)local_88;
            v9 = v_fmul32x4(v8, v8);
            *(uint32_u *)(v7 + 32) = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)(v7 + 56) = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v12 = (struct s_1453cfd00_37 *)sub_144e24640(v4->f0x9c_32);
            if (v12 == NULL) goto continue_b15;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)(v7 + 44) = v12->f0x79c_32;
        continue_b15:
            v3 = v3 + 1;
        } while (v3 < *(int32_u *)&g_14a4aaa0c);
    }
    v13 = *(ptr_u *)&g_14a922f10;
    v14 = v13->f0x0_32;
    for (;;) {
        if ((v14 & 0x1ff0000) == 0) {
            v15 = atomic_cas32((uint64_t)v13, v14, v14 + 1);
            v16 = v14 == v15;
            if (v14 != v15) {
                v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                continue;
            }
            v17 = v13->f0x1c_32;
            if (v17 == 0) {
                sub_140323580(v13);
                return;
            }
            v18 = (void *)v13->f0x20_64;
            v19 = ((uint64_t)v17 << 3) - 8;
            v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_88[24] = v19;
            v21 = (void *)v20 + 5192;
            v22 = 0;
            for (;;) {
                v23 = *(uint32_u *)&g_14a021344;
                v24 = v23 == *(uint32_u *)&g_14a021340;
                if (!v24) {
                    v25 = *(ptr_u *)(v18 + v22);
                    if (v25->f0xb10_8 == 3) {
                        v26 = *(ptr_u *)&g_14a021350;
                        *(uint32_u *)&g_14a021344 = v23 + 1;
                        v27 = ((uint64_t)v23 << 6) + (uint64_t)v26;
                        if (v26 != NULL) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v19 = *(uint64_u *)&local_88[24];
                            }
                            if (*(uint64_u *)v21 == 0) {
                                *(uint32_u *)(v27 + 44) = 0;
                            }
                            *(uint64_u *)(v27 + 48) = 0x3fffffffff4000;
                            *(uint64_u *)((void *)(v27 + 48) + 8) = 0x7f7fffff0001ffff;
                        }
                        *(uint128_t *)(v27 + 16) = *(uint128_t *)((void *)v25 + 2704);
                        *(uint128_t *)v27 = *(uint128_t *)((void *)v25 + 2736);
                        v28 = v25->f0xb08_f32;
                        *(float_u *)(v27 + 32) = v28 * v28;
                        *(uint32_u *)(v27 + 56) = 0x1ffff;
                        *(uint32_u *)(v27 + 44) = 0;
                        v29 = v25->f0xae0_32;
                        v30 = *(ptr_u *)&g_14a9e88c0;
                        v31 = (uint64_t)v29 & 0xffff;
                        if (v31 != 0xffff && (uint32_t)v31 <= 4799) {
                            v32 = *(ptr_u *)(v30 + (v31 << 3) + 3120);
                            if (v32 != NULL) {
                                v33 = v32->f0x8_16;
                                v34 = v29 >> 16;
                                v35 = v33 != 0;
                                v36 = v32->f0x48_16 != 0;
                                if (v34 < v33) {
                                    if ((v35 | v36) != 0) {
                                        v37 = (void *)v32->f0x0_64;
                                        if (v37 != NULL) {
                                            v38 = *(uint8_t *)(v37 + (uint64_t)v34 * 52 + 43);
                                            v39 = v27 + ((uint64_t)((uint32_t)v38 >> 5) << 2) + 44;
                                            *(uint32_u *)v39 = *(uint32_u *)v39 | ((uint32_t)1 << (v38 & 0x1f));
                                        }
                                    }
                                }
                            }
                        }
                        v40 = v25->f0xae4_32;
                        v41 = (uint64_t)v40 & 0xffff;
                        if (v41 != 0xffff && (uint32_t)v41 <= 4799) {
                            v42 = *(ptr_u *)(v30 + (v41 << 3) + 3120);
                            if (v42 != NULL) {
                                v43 = v42->f0x8_16;
                                v44 = v40 >> 16;
                                v45 = v43 != 0;
                                v46 = v42->f0x48_16 != 0;
                                if (v44 < v43) {
                                    if ((v45 | v46) != 0) {
                                        v47 = (void *)v42->f0x0_64;
                                        if (v47 != NULL) {
                                            v48 = *(uint8_t *)(v47 + (uint64_t)v44 * 52 + 43);
                                            v49 = v27 + ((uint64_t)((uint32_t)v48 >> 5) << 2) + 44;
                                            *(uint32_u *)v49 = *(uint32_u *)v49 | ((uint32_t)1 << (v48 & 0x1f));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (v24) {
                    sub_140323580(v13);
                    return;
                }
                if (v19 != v22) {
                    v22 = v22 + 8;
                } else {
                    break;
                }
            }
            sub_140323580(v13);
            return;
        }
        v50 = v14;
        v51 = atomic_cas32((uint64_t)v13, v14, v14 + 256);
        v52 = v14 == v51;
        if (v14 != v51) {
            v14 = v52 ? v50 : (uint64_t)v51;
            continue;
        }
        v53 = v13->f0x8_64;
        v54 = ((uint32_t)v13->f0x8_64 >> 7) & 0xffffff;
        v55 = v54;
        while (v55 != 0) {
            if (v53 < 4294967296) {
                pause();
                v53 = v13->f0x8_64;
            } else {
                v56 = atomic_cas64((uint64_t)&v13->f0x8_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v57 = (uint64_t)v53 == v56;
                v58 = v57 ? (uint64_t)v53 : v56;
                if ((uint64_t)v53 == v58) goto L_b30;
                v53 = v58;
            }
            v55 = v55 - 1;
        }
        v59 = v13->f0x8_64;
        do {
            *(uint64_u *)local_88 = v59;
            for (; v59 <= 4294967295; v59 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)v13 + 8, 1, local_88) != 0) goto L_b30;
            }
            v60 = atomic_cas64((uint64_t)&v13->f0x8_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
            v61 = v59 == v60;
            v59 = v61 ? v59 : v60;
        } while (*(uint64_u *)local_88 != (uint64_t)v59);
    L_b30:
        v14 = v50;
    }
}
