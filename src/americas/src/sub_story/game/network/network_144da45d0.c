#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_144da4c60.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_145000910.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int32_t sub_144da45d0(struct s_144da45d0_0 *a1)
{
    void *v1, *v4, *v6, *v12, *v31, *v35, *v51;
    uint64_t v2, v11, v22, v25, v26, v27, v28, v30, v47, v49, v50;
    struct s_144da45d0_32 *v3;
    bool v5;
    uint8_t v7, v13, v14, v15, v16, v17, v18, v19, v24, v29, v32, v33, v34, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v52, v53, v54, v55, v56, v57, v58;
    struct s_145001b40_0 *v8;
    struct s_144da45d0_34 *v9;
    uint128_t v10;
    struct s_145001970_0 *v20;
    int32_t v21;
    int32_t v23;
    struct s_144da4c60_0 *v48;
    struct s_144da45d0_33 *v59;
    struct s_144da54f0_1 *v60;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_50[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 152);
    if (v2 != (uint64_t)sub_144da4a20) {
        v3 = (struct s_144da45d0_32 *)((fn_t)v2)(v1);
    } else {
        v3 = (struct s_144da45d0_32 *)sub_144da4a20(v1);
    }
    v4 = (void *)v3->f0x18_64;
    v5 = v4 != NULL;
    if (v5) {
        v6 = v4;
    } else {
        v6 = (void *)v3 + 32;
    }
    v7 = *(uint8_t *)v6;
    if (v5) {
        *(uint8_t *)v4 = 0;
    } else {
        v3->f0x20_8 = 0;
    }
    v8 = (struct s_145001b40_0 *)a1->f0x30_64;
    if (__builtin_expect(!!((uint8_t)sub_144da4ae0(a1->f0x8_64, v8) != 0), 0)) {
        local_ac = 0xff7fffff;
        v9 = (struct s_144da45d0_34 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
        } else if ((v9->f0x10_8 & 1) != 0) {
            if (__builtin_expect(!!(v9->f0x14_32 == 0 || !(v9->f0x18_f32 > -100000000.0f)), 0)) {
                v10 = 0;
            } else {
                local_a8 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_a8, local_88);
                *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_88[24] = 0;
                *(ptr_u *)local_50 = &local_ac;
                *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_50[40] = 0;
                sub_1453325c0((void *)v9 + 16, local_88, local_50);
                v10 = *(uint128_t *)((void *)v9 + ((v9->f0x10_8 & 1) == 0 ? 80 : (v9->f0x14_32 != 2 ? (uint64_t)80 : 176)));
            }
        } else {
            v10 = 0;
        }
        v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
        v12 = (void *)v8 + v11;
        v13 = *(uint8_t *)(v12 + 24);
        if (__builtin_expect(!!(v13 == 30), 0)) {
            v14 = *(uint8_t *)(v12 + 25);
            if (v14 != 30) {
                v15 = v14;
            } else {
                v16 = *(uint8_t *)(v12 + 26);
                if (v16 != 30) {
                    v15 = v16;
                } else {
                    v17 = *(uint8_t *)(v12 + 27);
                    if (v17 != 30) {
                        v15 = v17;
                    } else {
                        v18 = *(uint8_t *)(v12 + 28);
                        if (v18 != 30) {
                            v15 = v18;
                        } else {
                            v19 = *(uint8_t *)(v12 + 29);
                            if (v19 == 30) goto L_b34;
                            v15 = v19;
                        }
                    }
                }
            }
        } else {
            v15 = v13;
        }
        v20 = *(ptr_u *)((void *)v8 + ((uint64_t)v15 << 3) + 160);
        if (v20 != NULL) {
            v21 = local_ac;
            local_98 = v10;
            sub_145001970(v20, v21, &local_98);
        }
    L_b34:
        v22 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
        v23 = 0xff000000;
        do {
            v24 = *(uint8_t *)((void *)v8 + ((v23 >> 24) + v22) + 24);
            v23 = v23 + 16777216;
        } while (v24 == 30);
        v25 = sub_145001b40(v8, *(uint32_u *)(*(uint64_u *)((void *)v8 + ((uint64_t)v24 << 3) + 160) + 268), *(uint64_u *)&g_1493f35d8 + 0x3968);
    } else {
        if (v8 == NULL) {
            return 0;
        }
        v26 = *(uint64_u *)&g_149e39c50;
        if (v26 != 0) {
            if (v26 != (uint64_t)sub_144e9b230) {
                v27 = ((fn_t)v26)(&g_149e39c00, v1);
            } else {
                v28 = *(uint64_u *)&g_149e39c00;
                if (v28 != (uint64_t)sub_144e9b250) {
                    v27 = ((fn_t)v28)(v1, sub_144e9b230);
                } else {
                    v27 = ((int32_t (*)(FD_ANYARGS))sub_144e9b250)(v1, 48);
                }
            }
            if ((uint8_t)v27 != 0) {
                v29 = *(uint8_t *)((void *)v8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
                if (v29 == 30) {
                    return 0;
                }
                return (uint64_t)(*(uint64_u *)((void *)v8 + ((uint64_t)v29 << 3) + 160) != 0);
            }
        }
        v30 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v31 = (void *)v8 + v30;
        v32 = *(uint8_t *)(v31 + 24);
        if (__builtin_expect(!!(v32 == 30), 0)) {
            v33 = *(uint8_t *)(v31 + 25);
            if (v33 != 30) {
                v34 = v33;
                v35 = *(ptr_u *)((void *)v8 + ((uint64_t)v34 << 3) + 160);
            } else {
                v36 = *(uint8_t *)(v31 + 26);
                if (v36 != 30) {
                    v37 = v36;
                    v35 = *(ptr_u *)((void *)v8 + ((uint64_t)v37 << 3) + 160);
                } else {
                    v38 = *(uint8_t *)(v31 + 27);
                    if (v38 != 30) {
                        v39 = v38;
                        v35 = *(ptr_u *)((void *)v8 + ((uint64_t)v39 << 3) + 160);
                    } else {
                        v40 = *(uint8_t *)(v31 + 28);
                        if (v40 != 30) {
                            v41 = v40;
                            v35 = *(ptr_u *)((void *)v8 + ((uint64_t)v41 << 3) + 160);
                        } else {
                            v42 = *(uint8_t *)(v31 + 29);
                            if (v42 != 30) {
                                v43 = v42;
                                v35 = *(ptr_u *)((void *)v8 + ((uint64_t)v43 << 3) + 160);
                            } else {
                                v35 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v44 = v32;
            v35 = *(ptr_u *)((void *)v8 + ((uint64_t)v44 << 3) + 160);
        }
        v45 = *(uint8_t *)(v35 + 281);
        if (__builtin_expect(!!((v45 & 0x10) != 0), 0)) {
            v46 = 0;
        } else {
            if (*(uint8_t *)(v35 + 278) == 0 && (*(uint8_t *)(v35 + 282) & 8) != 0) goto L_144da471a;
            v46 = (v45 & 8) >> 3;
        }
        if (__builtin_expect(!!(v46 == 0 && v7 == 0), 1)) {
            v29 = *(uint8_t *)((void *)v8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
            if (v29 == 30) {
                return 0;
            }
            return (uint64_t)(*(uint64_u *)((void *)v8 + ((uint64_t)v29 << 3) + 160) != 0);
        }
    L_144da471a:
        v47 = *(uint64_u *)(*(uint64_u *)v1 + 288);
        if (v47 != (uint64_t)class_1462e6510__vf36) {
            v48 = (struct s_144da4c60_0 *)((fn_t)v47)(v1);
        } else {
            v48 = (struct s_144da4c60_0 *)class_1462e6510__vf36((struct class_1462e6510 *)v1);
        }
        v49 = (uint32_t)*(uint8_t *)&g_14abc3ad8 << 1;
        v50 = v49 * 3;
        v51 = (void *)v8 + v50;
        v52 = *(uint8_t *)(v51 + 24);
        if (v52 == 30) {
            v53 = *(uint8_t *)(v51 + 25);
            if (v53 != 30) {
                v54 = v53;
            } else {
                v55 = *(uint8_t *)(v51 + 26);
                if (v55 != 30) {
                    v54 = v55;
                } else {
                    v56 = *(uint8_t *)(v51 + 27);
                    if (v56 != 30) {
                        v54 = v56;
                    } else {
                        v57 = *(uint8_t *)(v51 + 28);
                        if (v57 != 30) {
                            v54 = v57;
                        } else {
                            v58 = *(uint8_t *)(v51 + 29);
                            if (v58 == 30) {
                                v29 = *(uint8_t *)((void *)v8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
                                if (v29 == 30) {
                                    return 0;
                                }
                                return (uint64_t)(*(uint64_u *)((void *)v8 + ((uint64_t)v29 << 3) + 160) != 0);
                            }
                            v54 = v58;
                        }
                    }
                }
            }
        } else {
            v54 = v52;
        }
        if (v48 != NULL) {
            v59 = *(ptr_u *)((void *)v8 + ((uint64_t)v54 << 3) + 160);
            if (v59 != NULL) {
                v60 = (struct s_144da54f0_1 *)v59->f0x18_64;
                *(uint16_u *)local_88 = 256;
                sub_144da4c60(v48, v60, local_88);
            }
        }
        v29 = *(uint8_t *)((void *)v8 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 28);
        if (v29 != 30) {
            return (uint64_t)(*(uint64_u *)((void *)v8 + ((uint64_t)v29 << 3) + 160) != 0);
        }
        v25 = 0;
    }
    return v25;
}

uint64_t sub_144da4a20(struct s_144da4a20_0 *a1)
{
    uint64_t v1;
    struct s_144da4a60_0 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = (struct s_144da4a60_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144da4a60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 32);
    }
    if (v2 == NULL) {
        return 0;
    }
    return sub_144da4a60(v2);
}

void *sub_144da4a60(struct s_144da4a60_0 *a1)
{
    struct s_144da4a60_32 *v1;
    uint64_t v2;
    struct s_144da4a60_33 *v3;
    struct s_144da4a60_34 *v4;
    struct s_144da4a60_35 *v5;

    v1 = (struct s_144da4a60_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        v2 = a1->f0x1a0_64;
        return (void *)(v2 == 0 ? v2 : (uint64_t)a1 + 376);
    }
    v3 = (struct s_144da4a60_33 *)v1->f0x100_64;
    if (v3->f0x1a0_64 != 0) {
        return (void *)v3 + 376;
    }
    v4 = (struct s_144da4a60_34 *)v1->f0x468_64;
    if (v4 != NULL) {
        return (void *)(v4->f0x100_64 + 376);
    }
    v5 = (struct s_144da4a60_35 *)v1->f0x4a0_64;
    if (v5 == NULL) {
        return NULL;
    }
    return (void *)(v5->f0x100_64 + 376);
}

int8_t sub_144da4ae0(uint64_t a1, void *a2)
{
    uint64_t v1, v4, v5, v6;
    void *v2, *v7, *v15;
    uint8_t v3, v8, v9, v10, v11, v12, v13, v14, v17, v18;
    struct s_144da4ae0_32 *v16;

    v1 = *(uint64_u *)&g_149e39c50;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        if (v1 != (uint64_t)sub_144e9b230) {
            v4 = ((fn_t)v1)(&g_149e39c00, v2);
        } else {
            v5 = *(uint64_u *)&g_149e39c00;
            if (__builtin_expect(!!(v5 != (uint64_t)sub_144e9b250), 0)) {
                v4 = ((fn_t)v5)(v2, sub_144e9b230);
            } else {
                v4 = ((int32_t (*)(FD_ANYARGS))sub_144e9b250)(v2, 48);
            }
        }
        v3 = v4;
    }
    if (a2 == NULL) {
        return 0;
    }
    if (v3 != 0) {
        return 0;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v7 = a2 + v6;
    v8 = *(uint8_t *)(v7 + 24);
    if (__builtin_expect(!!(v8 == 30), 0)) {
        v9 = *(uint8_t *)(v7 + 25);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) {
                            v15 = NULL;
                            goto L_b9;
                        }
                        v10 = v14;
                    }
                }
            }
        }
    } else {
        v10 = v8;
    }
    v15 = *(ptr_u *)(a2 + ((uint64_t)v10 << 3) + 160);
L_b9:
    v16 = (struct s_144da4ae0_32 *)sub_144db6340(*(uint32_u *)(v2 + 156));
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return 0;
    }
    v17 = *(uint8_t *)(v15 + 281);
    if ((v17 & 0x10) != 0) {
        return 0;
    }
    if (*(uint8_t *)(v15 + 278) != 0) {
        v18 = v17;
    } else {
        v18 = v17 | *(uint8_t *)(v15 + 282);
    }
    if ((v18 & 8) != 0) {
        return (v16->f0x6fe_8 != 0) & ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v16->f0x6a0_64 & 0x10000000c, 0)) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
    }
    return 0;
}
