#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/scene/scene_140a82910.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/scene/scene_141ab81f0.h"
#include "americas/src/sub_story/game/peds/peds_142073eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420804c0.h"
#include "americas/src/sub_story/game/peds/peds_143aa52c0.h"
#include "americas/src/sub_story/game/task/ai_143bb8170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c10.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f00b30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/system/system_144f9f800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b60.h"
#include "americas/src/sub_story/game/task/ai_144ff6880.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/task/ai_14521dcb0.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301d10.h"
#include "americas/src/sub_story/game/system/system_145588f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146535210__vf8(struct class_146535210 *self, uint16_t a2)
{
    void *v1, *v7, *v8, *v9, *v12, *v18, *v33, *v35, *v43, *v57, *v60, *v80, *v82;
    uint32_t v2, v5, v6, v10, v37, v38, v39, v40, v47, v52, v61, v83, v87;
    uint64_t v3, v13, v21, v22, v26, v27, v28, v30, v31, v32, v44, v50, v51, v54, v55, v59, v70, v75,
        v76, v81;
    struct s_140a6ca90_33 *v4;
    struct s_140a6ca90_34 *v11;
    bool v14;
    uint8_t v15, v17, v45, v46, v48, v49, v68, v85, v86, v88;
    struct s_140a6ca90_37 *v16;
    struct s_140a6ca90_38 *v19;
    struct s_140a6ca90_39 *v20;
    struct s_143bb8490_1 *v23;
    struct s_140a6ca90_44 *v24;
    struct s_140a6ca90_45 *v25;
    uint16_t v29, v56, v79;
    v256_t v34, v36;
    struct s_1409d7be0_0 *v41;
    struct s_140a6ca90_43 *v42;
    struct s_140a6ca90_46 *v53;
    uint128_t v58, v62, v63, v64, v65, v66, v67, v69, v71, v72, v73, v74, v77, v78, v84;
    uint8_t local_408[72];
    uint8_t local_3c0[24];
    uint128_t local_3a8;
    uint8_t local_398[60];
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[626];

    v1 = ((char *)((void *)self)) + (uint64_t)a2 * 56;
    v2 = *(uint32_u *)(((char *)(v1)) + 0x5048);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    v9 = ((char *)(v8)) + 156;
    v10 = *(uint32_u *)v9;
    if ((uint8_t)sub_144fc9b60(v10) != 0) {
        if ((uint8_t)sub_145301d10(v10) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ff6880(v10) != 0) {
        if ((uint8_t)sub_144f9f800(v10) == 0) {
            return 2;
        }
    }
    v11 = (struct s_140a6ca90_34 *)sub_1451041e0(v10);
    sub_144de7c10(sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))), v8);
    if ((uint8_t)sub_144f4e390(((uint64_t)(v8)), 8) != 0) {
        if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c550))) != 0) {
            return 0;
        }
        v12 = ((char *)(v8)) + 32;
        v13 = *(uint64_u *)v12;
        v14 = v11 == NULL;
        if (v14) {
            v15 = 0;
        } else {
            if (((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() == 0) {
                v15 = 0;
            } else if (*(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8) == 0) {
                v15 = 0;
            } else if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570))) != 0) {
                v15 = 1;
            } else {
                v15 = (uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c590)));
            }
            v11->f0xec_8 = v11->f0xec_8 & 0xbf;
            v16 = (struct s_140a6ca90_37 *)((struct class_146528770 *)((struct class_146528770 *)v11))->vf6();
            if (v16 == NULL) {
                return 0;
            }
            if (v15 == 0) {
                v16->f0x8_16 = 0;
            }
            v11->f0x120_16 = 0;
        }
        *(uint64_u *)&local_3c0[8] = v13;
        if ((uint8_t)sub_145588f00(((struct s_1400016d0_33 *)(v8))) == 0) {
            v17 = (uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570)));
        } else {
            v18 = (void *)sub_144e3bfa0(v8);
            if (sub_144e8f430(v18, *(uint32_u *)&g_14aae388c) == 0) {
                v17 = 1;
            } else {
                v17 = (uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570)));
            }
        }
        v19 = ((struct s_14055e570_33 *)(*(ptr_u *)&g_1492e3560));
        v20 = ((struct s_14000b830_32 *)(*(ptr_u *)v12));
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0x60_64;
        }
        v22 = sub_1409d7c60(v19->f0x1ca68_32, ((void *)(v19->f0x1ca70_64)), v21);
        if ((uint8_t)sub_145588f00(((struct s_1400016d0_33 *)(v8))) != 0) {
            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c5b0))) != 0) {
                if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c5d0))) != 0) {
                    return 0;
                }
            }
        }
        if (*(uint64_u *)(((char *)(v8)) + 56) == 0) {
            return 2;
        }
        if ((uint8_t)v22 == 0) {
            if ((uint8_t)sub_142073eb0(((struct class_1462e6510 *)(v8))) == 0) {
                return 0;
            }
        }
        v23 = ((struct s_1405cc120_34 *)(((char *)(v1)) + 0x5040));
        local_358 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_358, &local_3a8);
        if ((*(uint8_t *)(((char *)(v1)) + 0x5074) & 2) != 0) {
            v24 = (struct s_140a6ca90_44 *)sub_14055e550(*(uint32_u *)(((char *)(v1)) + 0x5070));
            if (v24 == NULL) {
                sub_143bb8490(self, v23);
                return 0;
            }
            v25 = (struct s_140a6ca90_45 *)v24->f0x6d0_64;
            if (v25 == NULL) {
                sub_143bb8490(self, v23);
                return 0;
            }
            v26 = sub_145104650(&local_3a8);
            local_348 = local_3a8;
            if (sub_143aa52c0(((void *)(v25->f0x78_64)), v25->f0x80_16, &local_348, (uint32_t)v26) != 0) {
                return 0;
            }
        }
        *(uint32_u *)local_3c0 = 0;
        *(ptr_u *)&local_3c0[16] = v23;
        if (*(int32_u *)&g_14929c600 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14929c600);
            if (*(uint32_u *)&g_14929c600 == -1) {
                *(uint64_u *)&g_14929c5f0 = 0;
                *(uint32_u *)&g_14929c5f8 = 0;
                atexit(sub_143bb8910);
                sub_1455db934(&g_14929c600);
            }
        }
        *(uint16_u *)&g_14929c5f8 = 0;
        if (v15 != 0) {
            if (*(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8) != 0) {
                v27 = 0;
                v23 = (struct s_143bb8490_1 *)147;
                for (;;) {
                    if (v27 >= *(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8)) break;
                    v28 = ((struct class_146528770 *)((struct class_146528770 *)v11))->vf6();
                    v29 = *(uint16_u *)&g_14929c5f8;
                    v30 = *(uint64_u *)v28;
                    if (v29 != *(uint16_u *)&g_14929c5fa) {
                        v31 = v29;
                    } else {
                        sub_144f00b30(((struct s_14034d990_32 *)(&g_14929c5f0)), (uint64_t)v29 + 16, v29);
                        v31 = *(uint16_u *)&g_14929c5f8;
                    }
                    v32 = v30 + (uint64_t)v23;
                    v33 = *(ptr_u *)&g_14929c5f0;
                    *(uint16_u *)&g_14929c5f8 = v31 + 1;
                    v34 = *(v256_u *)(v32 - 147);
                    v35 = ((char *)(v33)) + ((uint32_t)((uint64_t)(uint16_t)v31 * 5) << 5);
                    *(v256_u *)(((char *)(v35)) + 24) = *(v256_u *)(v32 - 123);
                    *(v256_u *)v35 = v34;
                    *(uint64_u *)(((char *)(v35)) + 56) = *(uint64_u *)(v32 - 91);
                    *(uint32_u *)(((char *)(v35)) + 64) = *(uint32_u *)(v32 - 83);
                    v36 = *(v256_u *)(v32 - 59);
                    *(v256_u *)(((char *)(v35)) + 68) = *(v256_u *)(v32 - 79);
                    *(v256_u *)(((char *)(v35)) + 88) = v36;
                    *(uint8_t *)(((char *)(v35)) + 120) = *(uint8_t *)(v32 - 27);
                    v37 = *(uint32_u *)(v32 - 26);
                    *(uint32_u *)(((char *)(v35)) + 124) = *(uint32_u *)(v32 - 23);
                    *(uint32_u *)(((char *)(v35)) + 121) = v37;
                    *(uint8_t *)(((char *)(v35)) + 128) = *(uint8_t *)(v32 - 19);
                    v38 = *(uint32_u *)(v32 - 18);
                    *(uint32_u *)(((char *)(v35)) + 132) = *(uint32_u *)(v32 - 15);
                    *(uint32_u *)(((char *)(v35)) + 129) = v38;
                    *(uint8_t *)(((char *)(v35)) + 136) = *(uint8_t *)(v32 - 11);
                    v39 = *(uint32_u *)(v32 - 10);
                    *(uint32_u *)(((char *)(v35)) + 140) = *(uint32_u *)(v32 - 7);
                    *(uint32_u *)(((char *)(v35)) + 137) = v39;
                    *(uint16_u *)(((char *)(v35)) + 144) = *(uint16_u *)(v32 - 3);
                    *(uint8_t *)(((char *)(v35)) + 146) = *(uint8_t *)(v32 - 1);
                    v40 = *(uint32_u *)(v32 + 3);
                    *(uint32_u *)(((char *)(v35)) + 147) = *(uint32_u *)v32;
                    *(uint32_u *)(((char *)(v35)) + 150) = v40;
                    v27 = v27 + 1;
                    v23 = ((struct s_1405cc120_34 *)(((char *)((void *)v23)) + 160));
                }
            }
        }
        v41 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
        if ((((uint8_t)v22 ^ 1) | v17) == 0) {
            v42 = ((struct s_14000b830_32 *)(*(ptr_u *)v12));
            v43 = ((char *)((void *)v41)) + 0x1ca68;
            if (v42 == NULL) {
                v44 = 0;
            } else {
                v44 = v42->f0x60_64;
            }
            if (sub_141066200(((struct s_141066200_0 *)(v43)), v44) == 0) {
                return 2;
            }
            v41 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
        }
        if (v17 == 0) {
            if ((uint8_t)((struct class_146527878 *)(v41))->sub_1409d7be0(((struct s_1400016d0_33 *)(v8)), ((uint64_t)(&g_14929c5f0)), local_3c0) == 0) {
                v45 = (uint8_t)((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_140b8ce10(((struct s_1400016d0_33 *)(v8)), ((struct s_14034d990_32 *)(&g_14929c5f0)), local_3c0);
                v46 = 0;
            } else {
                v45 = 0;
                v46 = 1;
            }
            v47 = 0;
        } else {
            v47 = (uint32_t)((struct class_146527878 *)(v41))->sub_141ab81f0(((struct s_1400016d0_33 *)(v8)), local_3c0);
            v45 = 0;
            v46 = 0;
        }
        v48 = v45 | (uint8_t)v47;
        v49 = v46 | v48;
        if (!v14) {
            v11->f0xe4_32 = *(uint32_u *)local_3c0;
        }
        if ((v49 & (*(uint16_u *)&g_14929c5f8 != 0)) == 0) {
            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570))) == 0) {
                if ((v17 & (uint8_t)v47) != 0) {
                    return 3;
                }
                v50 = *(uint64_u *)(*(uint64_u *)&local_3c0[8] + 80);
                v51 = (uint64_t)(!((v50 >> 22) & 1) & (uint8_t)sub_1451f9a70(v50)) * 3;
                return v51;
            }
            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570))) != 0) {
                if ((uint8_t)((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_1409d7be0(((struct s_1400016d0_33 *)(v8)), ((uint64_t)(&g_14929c5f0)), local_3c0) == 0) {
                    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_140b8ce10(((struct s_1400016d0_33 *)(v8)), ((struct s_14034d990_32 *)(&g_14929c5f0)), local_3c0);
                }
                if (*(uint16_u *)&g_14929c5f8 == 0) {
                    return 0;
                }
            }
        }
        if (v14) {
            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
                v52 = (uint32_t)*(uint8_t *)(((char *)(v8)) + 185) & 2;
                if (v52 != 0) {
                    return v52;
                }
            }
            v11 = (struct s_140a6ca90_34 *)sub_1451041e0(*(uint32_u *)v9);
            if (v11 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v8)), *(uint16_u *)(((char *)(v8)) + 192), 0x10003, 1, 1, 1, 1, 5);
                v11 = (struct s_140a6ca90_34 *)sub_1451041e0(*(uint32_u *)v9);
                if (v11 == NULL) {
                    return 0;
                }
            }
        }
        v53 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14929c5f0));
        *(uint8_t *)&local_3c0[7] = v48;
        *(uint32_u *)&local_3c0[8] = v47;
        v11->f0x88_32 = v53->f0x8_32;
        if (v46 == 0) {
            if ((v45 & (*(uint16_u *)&g_14929c5f8 != 0)) == 1) {
                v54 = 56;
                v55 = 0;
                do {
                    v56 = v11->f0x120_16;
                    v57 = (void *)v11->f0x118_64;
                    v58 = *(uint64_u *)(*(uint64_u *)&g_14929c5f0 + v54);
                    if (v56 != v11->f0x122_16) {
                        v59 = v56;
                        v60 = v57;
                    } else {
                        v61 = (uint64_t)v56 + 16;
                        v60 = (void *)sub_144d9c140(16, v61 << 4);
                        if (v56 != 0) {
                            memcpy(v60, v57, (uint32_t)v56 << 4);
                        }
                        if (v57 != NULL) {
                            sub_144d9c130(((uint64_t)(v57)));
                        }
                        v11->f0x122_16 = v61;
                        v11->f0x118_64 = (uint64_t)v60;
                        v59 = v11->f0x120_16;
                    }
                    v55 = v55 + 1;
                    v11->f0x120_16 = v59 + 1;
                    *(uint128_t *)(((char *)(v60)) + ((uint32_t)(uint16_t)v59 << 4)) = v_shuffle32x4(v58, v58, 0, 1, 4, 4);
                    v54 = v54 + 160;
                } while (v55 < *(uint16_u *)&g_14929c5f8);
            }
        } else if ((uint8_t)sub_1420804c0(v8, local_398) != 0) {
            v62 = *(uint128_t *)local_398;
            v63 = *(uint128_t *)&local_398[16];
            v64 = *(uint128_t *)&local_398[32];
            v65 = *(uint32_u *)&local_398[48];
            v66 = *(uint32_u *)&local_398[52];
            v67 = *(uint32_u *)&local_398[56];
            *(uint16_u *)&local_338[624] = 0;
            sub_14521dcb0(((struct s_14033a450_0 *)(local_338)), ((struct s_1400016d0_33 *)(v8)), 0);
            v68 = *(uint8_t *)&local_338[624];
            if (v68 != 0) {
                v69 = v_shuffle32x4(v62, v64, 0, 4, 1, 5);
                v70 = (uint32_t)v68 << 4;
                v71 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
                v72 = v_shuffle32x4(v69, v71, 0, 4, 1, 5);
                v73 = v_shuffle32x4(v69, v71, 2, 6, 3, 7);
                v74 = v_shuffle32x4(v_shuffle32x4(v62, v64, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v75 = 0;
                do {
                    v76 = (uint64_t)local_408 + v75;
                    v77 = *(uint32_u *)(v76 + 240);
                    v78 = *(uint32_u *)(v76 + 244);
                    v79 = v11->f0x120_16;
                    v80 = (void *)v11->f0x118_64;
                    if (v79 != v11->f0x122_16) {
                        v81 = v79;
                        v82 = v80;
                    } else {
                        v83 = (uint64_t)v79 + 16;
                        v82 = (void *)sub_144d9c140(16, v83 << 4);
                        if (v79 != 0) {
                            memcpy(v82, v80, (uint32_t)v79 << 4);
                        }
                        if (v80 != NULL) {
                            sub_144d9c130(((uint64_t)(v80)));
                        }
                        v11->f0x122_16 = v83;
                        v11->f0x118_64 = (uint64_t)v82;
                        v81 = v11->f0x120_16;
                    }
                    v75 = v75 + 16;
                    v11->f0x120_16 = v81 + 1;
                    v84 = v_fmuladd32x4(v74, 0, v_fmuladd32x4(v73, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v72, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v74), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v73, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v72)))))));
                    *(uint128_t *)(((char *)(v82)) + ((uint32_t)(uint16_t)v81 << 4)) = v_shuffle32x4(v84, v84, 0, 1, 4, 4);
                } while (v70 != v75);
            }
        }
        v85 = *(uint32_u *)&local_3c0[8];
        v86 = *(uint8_t *)&local_3c0[7];
        *(ptr_u *)(*(uint64_u *)&local_3c0[16] + 16) = v11;
        v87 = *(uint32_u *)local_3c0;
        v88 = v11->f0xec_8 & 0xf2;
        v11->f0xe4_32 = v87;
        v11->f0xec_8 = (v85 << 3) | (v86 << 2) | v88;
        ((void (*)(FD_ANYARGS))sub_140a82910)(v11, (uint8_t)v87);
        sub_1451043c0(((struct s_1400016d0_33 *)(v8)));
        sub_141067160(v11);
        return 1;
    }
    if (v11 != NULL) {
        if (((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() != 0) {
            *(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8) = 0;
        }
    }
    return 0;
}
