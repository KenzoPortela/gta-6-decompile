#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d6530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/physics/physics_1420ad9d0.h"
#include "americas/src/sub_story/game/text/text_1440c9c70.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1414d6530(struct s_1414d6530_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v10, v14, v20, v24, v35, v39, v42, v43;
    struct s_1452fbe00_1 *v2;
    uint8_t v3, v4, v5;
    uint32_t v7, v8, v11, v13, v16, v17, v23, v27, v28, v30, v31, v32, v33, v34, v36, v37, v38, v40, v41,
        v44, v45;
    struct s_1414d6530_38 *v9;
    struct s_1414d6530_39 *v12;
    struct s_1414d6530_42 *v15;
    void *v18, *v19;
    struct s_1414d6530_40 *v21;
    struct s_141314580_1 *v22;
    struct s_14182d1c0_1 *v25;
    struct s_1414d6530_41 *v26;
    struct s_14182d1c0_1 *v29;
    struct s_1414d6530_43 *v46;
    uint8_t local_138[56];
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[44];
    uint32_t local_bc;
    uint8_t local_b8[44];
    uint8_t local_88[36];

    if (*(uint8_t *)&g_1492de78c != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_1452fbe00_1 *)sub_144f3f020(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452fbe00(local_88, v2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_bc = 0xfffffffe;
            sub_1405487b0(local_88, local_f0, 0xac227af4, &local_bc, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint128_t *)local_b8 = *(uint128_u *)local_f0;
                if (v3 == 0) {
                    sub_1455db994();
                    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_f0[16];
                    if (v4 != 0) {
                        *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_f0[24];
                    } else {
                        sub_1455db994();
                        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_f0[24];
                        if (v5 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_f0[16];
                    *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_f0[24];
                }
            } else {
                *(uint128_t *)local_b8 = *(uint128_u *)local_f0;
                *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_f0[16];
                *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_f0[24];
            }
            *(uint8_t *)&local_138[55] = a2;
            v6 = *(uint64_u *)&local_f0[32];
            v7 = *(uint32_u *)&local_f0[40];
            *(uint32_u *)&local_b8[28] = 10;
            *(uint64_u *)&local_b8[32] = v6;
            *(uint32_u *)&local_b8[40] = v7;
            ((void (*)(FD_ANYARGS))sub_14522d530)(local_b8, local_f0, (uint8_t)v7);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
            v8 = *(uint32_u *)&local_f0[40];
            if (v8 != -1) {
                v9 = *(ptr_u *)&local_f0[8];
                v10 = 0;
                v11 = v8;
                for (;;) {
                    v12 = (struct s_1414d6530_39 *)sub_144f3f250(local_f0);
                    v13 = v12->f0x8_32;
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 != 0x1ffff) {
                        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                        if (v15 != NULL) {
                            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                            if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                                v17 = v15->f0x30_32;
                                if ((v16 & v17) == v17) {
                                    v18 = (void *)v15->f0x0_64;
                                    if (v18 != NULL) {
                                        v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
                                        sub_140c39280(v12->f0x0_64, &local_f4);
                                        v20 = sub_14182d1c0(a1, v19, local_f4, 0);
                                        if ((uint8_t)v20 != 0) break;
                                        v10 = (v10 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            }
                        }
                    }
                    v21 = (struct s_1414d6530_40 *)sub_1450da490(a1->f0x9c_32);
                    if (v21 != NULL) {
                        *(uint32_u *)&local_88[4] = 0x1ffff;
                        *(uint128_u *)&local_88[16] = 0;
                        *(uint32_u *)&local_88[32] = 0;
                        sub_140c39280(v12->f0x0_64, &local_f8);
                        if ((uint8_t)sub_1440c9c70(v21, local_f8, local_88) != 0) {
                            v22 = *(ptr_u *)&local_88[16];
                            sub_140c39280(v12->f0x0_64, &local_fc);
                            v23 = *(uint32_u *)&local_88[4];
                            v24 = (uint64_t)v23 & 0x1ffff;
                            if (v24 == 0x1ffff) {
                                v25 = NULL;
                            } else {
                                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                                if (v26 == NULL) {
                                    v25 = NULL;
                                } else {
                                    v27 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                                    v28 = v26->f0x30_32;
                                    v25 = (struct s_14182d1c0_1 *)((((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v28) ^ v28)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64);
                                }
                            }
                            v20 = sub_14182d1c0(a1, v25, local_fc, v22);
                            if ((uint8_t)v20 != 0) break;
                            v10 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                        }
                        if (v21->f0x1d0_32 == 2) {
                            v29 = (struct s_14182d1c0_1 *)sub_1420ad9d0(v21);
                            if (v29 != NULL) {
                                sub_140c39280(v12->f0x0_64, &local_100);
                                v20 = sub_14182d1c0(a1, v29, local_100, 0);
                                if ((uint8_t)v20 != 0) break;
                                v10 = (v10 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                    if (v9 == NULL) {
                        v30 = 63;
                    } else {
                        v31 = v9->f0x1c_32;
                        v30 = v31 == 0 ? 63 : v31 - 1;
                    }
                    v32 = v30 >> 6;
                    for (;;) {
                        v33 = v11 + 1;
                        v34 = v33 >> 6;
                        if (v34 > v32) {
                            v11 = 0xffffffff;
                        } else {
                            v35 = *(uint64_u *)(local_138 + ((uint64_t)v34 << 3) + 88);
                            if (v35 != 0) {
                                v36 = v33 & 0x3f;
                                if (v36 == 0) {
                                    v37 = v34;
                                    v38 = (v37 << 6) - (uint32_t)clz64(-v35 & v35) + 63;
                                    v11 = v38 > v30 ? 0xffffffff : v38;
                                    goto L_b36;
                                }
                                v39 = shl64(lshr64(v35, (uint8_t)v36), (uint8_t)v36);
                                if (v39 != 0) {
                                    v40 = v34;
                                    v41 = (v40 << 6) - (uint32_t)clz64(-v39 & v39) + 63;
                                    v11 = v41 > v30 ? 0xffffffff : v41;
                                    goto L_b36;
                                }
                                v42 = v34;
                            } else {
                                v42 = v34;
                            }
                            for (;;) {
                                if (v32 == v42) {
                                    v11 = 0xffffffff;
                                    break;
                                }
                                v43 = *(uint64_u *)(local_138 + (v42 << 3) + 96);
                                v42 = v42 + 1;
                                if (v43 != 0) {
                                    v44 = v42;
                                    v45 = (v44 << 6) - (uint32_t)clz64(-v43 & v43) + 63;
                                    v11 = v45 > v30 ? 0xffffffff : v45;
                                    break;
                                }
                            }
                        }
                    L_b36:
                        *(uint32_u *)&local_f0[40] = v11;
                        if ((uint8_t)sub_144eb1010(local_f0, v11) != 0) break;
                        if ((uint8_t)sub_144eb1250(v9, v11) == 0) break;
                    }
                    if (v11 == -1) goto L_b52;
                }
                v1 = (v20 & 0xffffffffffffff00) | 1;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v10 = 0;
        L_b52:
            v46 = (struct s_1414d6530_43 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
            if (v46 != NULL) {
                if ((v46->f0x533_8 & 1) != 0) {
                    v1 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
            v1 = (uint32_t)((v10 & 0xffffffffffffff00) | (((uint8_t)v10 | *(uint8_t *)&local_138[55]) ^ 1));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
