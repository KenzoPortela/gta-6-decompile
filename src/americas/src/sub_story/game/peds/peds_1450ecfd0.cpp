#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ecfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/network/network_1417e1b50.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/renderer/renderer_14326da50.h"
#include "americas/src/sub_story/game/renderer/renderer_143285820.h"
#include "americas/src/sub_story/game/renderer/renderer_14329b0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329b5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14404d770.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/physics/physics_145154180.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

void sub_1450ecfd0(void)
{
    uint64_t r12;
    uint64_t rdi;
    uint64_t rbp;
    struct s_1450ecfd0_33 *v1;
    uint64_t v2, v4, v6, v7, v9, v18, v28, v33, v34, v43, v47, v49;
    float v3, v23, v26;
    struct s_14022c920_0 *v5;
    int64_t v8;
    struct s_1450ecfd0_34 *v10;
    struct s_1450ecfd0_35 *v11;
    uint8_t v12, v15, v19, v22, v31, v35;
    struct s_1450ecfd0_36 *v13, *v14;
    bool v16, v24, v46;
    uint32_t v17, v20, v21, v27, v30, v32, v38, v40, v41, v42, v45;
    struct s_1450ecfd0_37 *v25;
    struct s_1450ecfd0_41 *v29;
    void *v36, *v39;
    struct s_1450ecfd0_39 *v37;
    struct s_1450ecfd0_43 *v44;
    struct s_1450ecfd0_40 *v48;
    struct class_1465c0810 *v50;
    struct s_1450ecfd0_44 *v51;
    uint8_t local_b3;
    uint8_t local_b2;
    uint8_t local_b1;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_94[28];

    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    sub_144fab4b0(1);
    v1 = ((struct s_14000bb80_33 *)(*(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_148527dd0 + 12) * 24 + 528)));
    v2 = sub_145154180();
    v3 = *(float_u *)&g_14ab48f28;
    local_b3 = v2;
    local_b1 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    sub_1451a1110(local_94);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_94, *(uint16_u *)&local_94[2]) != 0) {
        local_a0 = ((uint64_t)(sub_144f57850(*(uint32_u *)local_94)));
    } else {
        local_a0 = 0;
    }
    *(uint64_u *)&local_94[4] = sub_144f2b4a0();
    *(uint8_t *)&g_148527e00 = v3 > 0.5f;
    v4 = sub_14022c900();
    v5 = ((struct s_14022c920_0 *)(*(ptr_u *)&g_148527dc8));
    local_b2 = v4;
    sub_14022c920(v5);
    if ((int32_t)v1->f0x24_32 >= 1) {
        v6 = (uint64_t)local_b3 << 1;
        *(uint64_u *)&local_94[12] = v6 + 2;
        *(uint64_u *)&local_94[20] = v6 + 1;
        v7 = 30;
        v8 = 0;
        do {
            v9 = v1->f0x28_64 + v7;
            v10 = ((struct s_1450ecfd0_34 *)(*(ptr_u *)(v9 - 22)));
            if (v10 == NULL) goto continue_b31;
            v11 = ((struct s_14022a740_34 *)(*(ptr_u *)(v9 - 30)));
            v10->f0x12b_8 = v10->f0x12b_8 & 0xef;
            if (v10->f0x138_8 == 0) {
                if (*(float_u *)&g_14ab48ea4 > 0.0f && (v10->f0xac8_8 & 1) != 0) goto continue_b31;
            }
            v12 = v11->f0x30_8;
            if (v12 == 4) {
                v13 = (struct s_1450ecfd0_36 *)sub_1450ed6c0(v11->f0x9c_32);
                if (v13 != NULL) {
                    v13 = (struct s_1450ecfd0_36 *)v13->f0x10_64;
                    if (v13 != NULL) {
                        v14 = (struct s_1450ecfd0_36 *)v13->f0x28_64;
                        if (v14 == NULL) {
                            rbp = 0;
                            rdi = 0;
                            r12 = 0;
                            goto L_b12;
                        }
                        v15 = v14->f0x138_8;
                        v13 = (struct s_1450ecfd0_36 *)(((uint64_t)v13 & 0xffffffffffffff00) | v15);
                        v16 = v15 == 1;
                        if (v16) {
                            rdi = (rdi & 0xffffffffffffff00) | ((v14->f0xb60_8 & 0x10) >> 4);
                        } else {
                            rdi = 0;
                        }
                        rbp = (rbp & 0xffffffffffffff00) | ((v15 == 0) | (~(uint8_t)rdi & v16));
                        r12 = 0;
                        goto L_b12;
                    }
                }
                rbp = 0;
                r12 = 0;
                rdi = 0;
            } else if (v12 == 10) {
                v13 = (struct s_1450ecfd0_36 *)v11->f0x100_64;
                if (v13 == NULL) {
                    rbp = 0;
                    rdi = 0;
                    r12 = 0;
                } else {
                    v13 = (struct s_1450ecfd0_36 *)v13->f0x28_64;
                    if (v13 == NULL) {
                        rbp = 0;
                        rdi = 0;
                        r12 = 0;
                    } else if (v13->f0x138_8 != 1) {
                        rbp = 0;
                        rdi = 0;
                        r12 = 0;
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        r12 = (r12 & 0xffffffffffffff00) | ((v13->f0xb60_8 & 0x10) >> 4);
                        rdi = 0;
                    }
                }
            } else {
                v13 = (struct s_1450ecfd0_36 *)(uint64_t)v12;
                rbp = 0;
                rdi = 0;
                r12 = 0;
            }
        L_b12:
            v17 = v11->f0x32_16;
            if ((v17 & 0x800) != 0) {
                v18 = *(uint64_u *)&local_94[12];
            } else {
                v18 = *(uint64_u *)&local_94[20];
            }
            if ((local_b1 & 1) != 0) {
                v19 = 1;
            } else {
                v19 = (v17 & 0x4000) == 0;
            }
            if (v19 == 0) {
                local_a8 = (uint64_t)v11;
                local_b0 = v18;
                sub_14022c950(v11);
                v11 = (struct s_1450ecfd0_35 *)local_a8;
                v18 = local_b0;
            }
            if (local_b3 != 0) {
                v20 = (uint32_t)v11->f0x96_16 & 0xf;
                if (v20 == 0 || v20 == 5) {
                    v21 = 0;
                } else {
                    v21 = v20;
                }
                v22 = v11->f0x30_8;
                v23 = *(float_u *)(v1->f0x28_64 + v7 - 6);
                v24 = v22 == 4;
                if (v24 || v22 == 2) {
                    v25 = ((struct s_1450ecfd0_37 *)(*(ptr_u *)&local_94[4]));
                    v26 = 0.85f * v25->f0xe4_f32;
                    if (v10->f0xf0_f32 >= v25->f0x7c_f32 && v23 > v26) goto L_b26;
                }
                if ((v11->f0xb3_8 & 2) == 0) {
                    if (v21 > *(uint32_u *)&g_146ade5b8) {
                        v18 = (uint32_t)v18 & 0xfffffffe;
                    } else {
                        if (((v21 != 0) & v24) != 0) {
                            v27 = 7;
                        } else {
                            v27 = 5;
                        }
                        v18 = v27 & (uint32_t)v18;
                        if (local_b2 != 0) {
                            local_b0 = v18;
                            if (v22 != 2) {
                                if (v22 == 3) {
                                    if ((uint8_t)sub_144e72540(v11->f0x9c_32) == 0) {
                                        v28 = 3;
                                        goto L_b71;
                                    }
                                }
                                v18 = local_b0;
                                goto L_b26;
                            }
                            v28 = v22;
                        L_b71:
                            v29 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + (v28 << 3))));
                            v30 = (uint32_t)(((uint64_t)v11 - v29->f0x0_64) / v29->f0x8_32) << 2;
                            v31 = (*(float_u *)(*(uint64_u *)&local_94[4] + 108) >= v23) & (((uint8_t)(*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v28 << 4)) + ((uint64_t)(v30 >> 5) << 2)) >> ((uint8_t)v30 & 0x1f)) & 2) == 0);
                            v18 = local_b0 + ((uint64_t)v31 << 3);
                        }
                    }
                }
            }
        L_b26:
            if (*(uint8_t *)&g_148527e00 == 1) {
                v32 = v11->f0xa0_32;
                local_a8 = (uint64_t)v11;
                local_b0 = v18;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v32, v32 >> 16) == 0) {
                    v33 = 0;
                } else if ((uint8_t)sub_1450ed730(*(uint32_u *)(local_a8 + 156)) != 0) {
                    v33 = local_a0;
                } else {
                    v33 = ((uint64_t)(sub_144f57850(v32)));
                }
                v34 = local_b0;
                v18 = v33 != local_a0 ? (uint64_t)((uint32_t)v34 & 0xfffffffe) : v34;
                v11 = (struct s_1450ecfd0_35 *)local_a8;
            }
            if (v18 == 0) goto continue_b31;
            if ((uint8_t)rbp != 0) {
                v35 = (uint8_t)r12 == 0 ? 128 : ((v17 & 0x2000) != 0 ? (uint32_t)2 : 128);
            } else {
                v35 = (uint8_t)(v17 >> 10) & 0xc;
            }
            v36 = (void *)(v1->f0x28_64 + v7);
            sub_14022c3e0(((struct s_14022c3e0_0 *)(*(uint64_u *)&g_148527dc8)), v11, v18, v36, 0, v35, (*(uint16_u *)v36 & 0x1fe0) == 32, (uint8_t)rdi);
        continue_b31:
            v8 = v8 + 1;
            v7 = v7 + 32;
        } while (v8 < (int32_t)v1->f0x24_32);
    }
    v37 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_148564508));
    v38 = v37->f0x50_32;
    v39 = (void *)v37->f0x58_64;
    v40 = v38 << 4;
    if (v40 != 0) {
        v41 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) break;
            v42 = v41 + 1;
            if (v40 == v42) {
                v41 = v40;
                break;
            }
            v41 = v42;
        }
    } else {
        v41 = 0;
    }
    v43 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4);
    if (v43 != (uint64_t)(v38 & 0xfffffff) * 272) {
        v44 = ((struct s_14404d770_0 *)(((char *)(v39)) + (v43 + 16)));
        for (;;) {
            sub_14326da50(((struct s_14326da50_0 *)(*(uint64_u *)&g_148527dc8)), ((struct class_1463e5de0 *)(v44->f0x8_64)));
            if (v41 != v40) {
                v45 = v41 + 1;
                for (;;) {
                    v46 = v45 == v40;
                    if (v45 >= v40) {
                        if (v46) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) goto L_b78;
                    v45 = v45 + 1;
                }
                v45 = v40;
            } else {
                v45 = v40;
            }
        L_b78:
            v47 = ((v45 & 0xf) << 4) + ((uint64_t)(v45 >> 4) * 272 + (uint64_t)v39);
            v44 = (struct s_1450ecfd0_43 *)(v47 + 16);
            if (v47 == (uint64_t)(v37->f0x50_32 & 0xfffffff) * 272 + v37->f0x58_64) break;
            v41 = v45;
        }
    }
    v48 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    if ((uint8_t)sub_144fd1a30(v48->f0x8_32, ((struct class_1461e0498 *)(v48->f0x248_64))) != 0) {
        v49 = ((uint64_t)(sub_143285820()));
        if (v49 != 0) {
            if ((*(uint8_t *)&g_148527e01 & 1) == 0) {
                v50 = ((struct class_1465c0810 *)(*(ptr_u *)&g_148527dc8));
                *(uint8_t *)&g_148527e01 = 1;
                ((struct class_1465c0810 *)(v50))->vf6(((void *)(v49)));
                v51 = (struct s_1450ecfd0_44 *)sub_143285820();
                v51->f0xd8_64 = *(uint64_u *)&g_148527dc8;
            }
        }
    }
    sub_144da28d0(1);
    return;
}
