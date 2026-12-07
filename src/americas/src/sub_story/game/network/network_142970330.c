#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142970330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/peds/peds_142134fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9f90.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_142970330(struct s_142970330_0 *a1)
{
    void *r15;
    void *v1, *v2, *v4;
    struct s_142970330_32 *v3;
    uint32_t v5, v8, v15, v17, v24, v25;
    uint64_t v6, v18, v19, v23, v28, v33;
    bool v7;
    struct s_1403e6780_0 *v9;
    struct s_142970330_33 *v10;
    uint8_t v11, v20, v21, v26, v30;
    struct s_142970330_35 *v12;
    struct s_142970330_36 *v13;
    struct s_142970330_37 *v14;
    struct s_142970330_38 *v16;
    int32_t v22;
    struct s_142970330_39 *v27, *v31;
    struct s_141154e20_0 *v29;
    struct s_140767e60_0 *v32;
    struct s_142970330_34 *v34;
    uint64_t local_1b0;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_142970330_32 *)sub_144da10f0(*(uint32_u *)v2);
    v3->f0x60_8 = v3->f0x60_8 & 0xfe;
    v4 = (void *)a1 + 3648;
    *(uint128_t *)v4 = *(uint128_t *)v4 & u128(0xfffffbffffffffff, 0xfffffffdffffffff);
    v5 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e238f0(v5) != 0) {
        return;
    }
    v6 = sub_144ef6280(v5);
    v7 = v6 == 0;
    if (!v7) {
        if ((*(uint8_t *)(v6 + 38) & 0x10) != 0 || (*(uint8_t *)(v6 + 178) & 0x10) != 0) {
            v8 = v5;
            goto L_b11;
        }
        if ((*(uint8_t *)(v6 + 31) & 2) != 0 || (*(uint8_t *)(v6 + 171) & 2) != 0) {
            v8 = v5;
            goto L_b11;
        }
    }
    v9 = (struct s_1403e6780_0 *)sub_1403e6730(v5);
    if (v9 == NULL) {
        v8 = v5;
    } else {
        v10 = (struct s_142970330_33 *)sub_1403e6780(v9, 0);
        if (v10 == NULL || (v10->f0x12e9_8 & 0x10) != 0) {
            v8 = v5;
        } else {
            r15 = (void *)v10 + 32;
            if ((uint8_t)sub_1452c9e50(r15, v1) == 0) {
                v8 = v5;
            } else {
                sub_140997760(r15, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v8 = *(uint32_u *)v2;
            }
        }
    }
L_b11:
    if ((uint8_t)sub_144db7b40(v8) != 0) {
        return;
    }
    v11 = 1;
    v12 = *(ptr_u *)(v3->f0x650_64 + 72);
    if (v12 != NULL) {
        if ((v12->f0xd0_32 & 0x7ff) != 33) {
            v13 = (struct s_142970330_36 *)sub_144fdf400(v8);
            if (v13 == NULL) {
                v11 = 0;
            } else if ((v13->f0x11_8 & 4) == 0) {
                v11 = 0;
            }
        } else if (!v7) {
            if ((*(uint8_t *)(v6 + 120) & 4) != 0) {
                v11 = 0;
            } else {
                v11 = (*(uint8_t *)(v6 + 260) & 4) == 0;
            }
        }
    }
    v14 = (struct s_142970330_37 *)sub_144dd7540(v8);
    if (v14 != NULL) {
        v15 = v14->f0x10_32;
        v16 = (struct s_142970330_38 *)v14->f0x898_64;
        if (((v16 == NULL) | (((uint8_t)v15 & 0x20) == 0)) == 0) {
            v17 = v16->f0x9c_32;
            v18 = sub_144db6340(v17);
            if ((*(uint8_t *)(v18 + 1696) & 0xc) == 0 && (*(uint8_t *)(v18 + 1700) & 1) == 0) {
                v19 = sub_144eb37f0(sub_144eb3780(v17) + 64);
                if (!((v15 >> 21) & 1) && v19 == (uint64_t)v1) {
                    if (v7) {
                        v20 = 0;
                    } else if ((*(uint8_t *)(v6 + 38) & 0x10) != 0) {
                        v20 = 1;
                    } else {
                        v20 = (*(uint8_t *)(v6 + 178) & 0x10) >> 4;
                    }
                    if ((int8_t)v3->f0x3c1_8 > -1) {
                        v21 = 0;
                    } else {
                        v22 = v3->f0x3b8_32;
                        if (v22 < 1) {
                            v21 = 0;
                        } else {
                            v23 = 0;
                            for (;;) {
                                v24 = *(uint32_u *)((void *)v3 + (v23 << 2) + 848);
                                if ((v24 & 0xffff0000) == 0xcf0000) {
                                    v25 = v24;
                                    break;
                                }
                                v23 = v23 + 1;
                                if ((uint64_t)v22 == v23) {
                                    v25 = 0xffffffff;
                                    break;
                                }
                            }
                            v21 = v25 != -1;
                        }
                    }
                    if ((v20 | v21) == 0) {
                        v26 = v16->f0xfa_8;
                        if (((uint32_t)v26 | 4) == 5) {
                            v27 = (struct s_142970330_39 *)sub_1457ca020(v16);
                            if (v27 != NULL) {
                                *(uint64_u *)local_1a8 = 0;
                                v28 = sub_1408a52a0(v16, local_1a8);
                                v29 = *(ptr_u *)local_1a8;
                                if (((uint8_t)v28 & (v29 != NULL)) == 0) {
                                    VCALL(v27, 0)(v27, 1);
                                } else {
                                    v30 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v27->f0xd0_32 << 21) >> 21));
                                    if (v30 > 3) {
                                        VCALL(v27, 0)(v27, 1);
                                    } else {
                                        switch ((uint64_t)v30) {
                                        case 0:
                                            v31 = (struct s_142970330_39 *)sub_141154e20(v29, v27);
                                            break;
                                        case 1:
                                            v31 = (struct s_142970330_39 *)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v29, v27);
                                            break;
                                        case 2:
                                            v31 = (struct s_142970330_39 *)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v29, v27);
                                            break;
                                        case 3:
                                            v31 = (struct s_142970330_39 *)sub_141157e30(v29, v27);
                                            break;
                                        default:
                                            __unreachable();
                                        }
                                        if ((uint8_t)(uint64_t)v31 == 0) {
                                            VCALL(v27, 0)(v27, 1);
                                        }
                                    }
                                }
                            }
                            if ((uint8_t)(v16->f0xfa_8 - 5) <= 1) {
                                v32 = (struct s_140767e60_0 *)sub_1450572a0(v16->f0x9c_32);
                                if (v32 != NULL) {
                                    sub_140767e60(v32, 1.0f);
                                }
                            }
                        } else if (v26 <= 8) {
                            *(uint32_u *)&local_1a8[40] = 0;
                            *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
                            *(ptr_u *)local_1a8 = (void *)&g_146714218;
                            *(uint128_t *)&local_1a8[48] = 0;
                            *(uint32_u *)&local_1a8[64] = 0x104083;
                            *(uint128_u *)&local_1a8[72] = 0;
                            *(uint32_u *)&local_1a8[88] = 0;
                            *(uint64_u *)&local_1a8[92] = 0xbf800000;
                            *(uint8_t *)&local_1a8[100] = 0;
                            *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
                            *(uint128_u *)&local_1a8[168] = 0;
                            *(uint8_t *)&local_1a8[184] = 0;
                            *(uint128_t *)&local_1a8[192] = 0;
                            *(uint32_u *)&local_1a8[208] = 0;
                            *(uint64_u *)&local_1a8[212] = 0x42700000;
                            *(uint8_t *)&local_1a8[220] = 0;
                            *(uint128_t *)&local_1a8[224] = 0;
                            *(uint32_u *)&local_1a8[244] = 0;
                            *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_1a8[92] = 0x40800000;
                            *(uint32_u *)&local_1a8[240] = 0x1ffff;
                            local_68 = 0;
                            local_58 = 0;
                            if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
                                *(uint32_u *)&local_1a8[244] = 0;
                            }
                            *(uint128_t *)&local_1a8[272] = 0;
                            *(uint128_t *)&local_1a8[128] = 0;
                            *(uint32_u *)&local_1a8[212] = 0x42700000;
                            local_1b0 = sub_142134fa0(v26, local_1a8);
                            sub_1412129f0(v16, &local_1b0);
                        }
                    }
                }
            }
        }
    }
    if (v11 != 0) {
        v33 = sub_14044cb70(v3);
        v34 = (struct s_142970330_34 *)v3->f0x650_64;
        VCALL(v34, 8)(v34, v33, 5);
        VCALL(&v3->f0x640_64, 5)((void *)v3 + 1600); return;
    }
    return;
}
