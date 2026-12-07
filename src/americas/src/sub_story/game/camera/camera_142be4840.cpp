#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be4840.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/camera/camera_140117a80.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c7de0.h"
#include "americas/src/sub_story/game/scene/scene_1406e7b40.h"
#include "americas/src/sub_story/game/system/system_1408c64a0.h"
#include "americas/src/sub_story/game/task/ai_140ac4c00.h"
#include "americas/src/sub_story/game/stats/stats_140f7e560.h"
#include "americas/src/sub_story/game/peds/peds_141043a50.h"
#include "americas/src/sub_story/game/audio/audio_1420cb7c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cb840.h"
#include "americas/src/sub_story/game/scene/scene_142131750.h"
#include "americas/src/sub_story/game/system/system_144379b00.h"
#include "americas/src/sub_story/game/system/system_144379c60.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/animation/animation_145040440.h"
#include "americas/src/sub_story/game/task/ai_145041b10.h"
#include "americas/src/sub_story/game/audio/audio_14505b070.h"
#include "americas/src/sub_story/game/stats/stats_14505b080.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8900.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142be4840(struct s_142be4840_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_142be4840_32 *v1, *v2, *v4, *v6, *v37, *v40;
    struct s_142be4840_33 *v3;
    uint64_t v5, v8, v13, v16, v30, v31, v35, v38, v41, v43;
    uint32_t v7, v9, v44, v46, v48;
    bool v10, v45, v50, v54;
    uint8_t v11, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_142be4840_34 *v12;
    void *v14, *v17, *v32, *v33, *v36, *v39;
    struct s_142be4c40_3 *v15;
    struct s_144f62a80_2 *v34;
    struct s_142be4840_37 *v42;
    int64_t v47, v49, v51, v52, v53;
    v256_t v55;
    uint64_t local_3bc8;
    uint8_t local_3bc0[20];
    uint8_t local_3ba8[15192];

    __chkstk();
    *(ptr_u *)local_3bc0 = a1;
    *(ptr_u *)&local_3bc0[8] = a3;
    *(uint32_u *)&local_3bc0[16] = a4;
    v1 = (struct s_142be4840_32 *)a1->f0x9a0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 29))(v1)   != 0) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
        v2 = (struct s_142be4840_32 *)a1->f0x9a0_64;
        v3 = (struct s_142be4840_33 *)VCALL(v2, 4)(v2);
        sub_140ac4d10(((struct s_1402cde80_32 *)(sub_144df8430(((void *)(a1->f0x990_64))))), a4);
        if (v3 == NULL) {
            v4 = (struct s_142be4840_32 *)a1->f0x9a0_64;
            v5 = VCALL(v4, 12)(v4, a4);
            if (v5 == 0) {
                v6 = (struct s_142be4840_32 *)a1->f0x9a0_64;
                v5 = VCALL(v6, 6)(v6);
                if (v5 == 0) goto L_b46;
            }
            ((struct class_14669a6e0 *)((struct class_14669a6e0 *)local_3ba8))->ctor(v5);
            sub_142be4c40(((struct s_142be4c40_0 *)(local_3bc0)), a2, ((struct s_142be4c40_2 *)(local_3ba8)), 0);
            return;
        }
        local_3bc8 = (uint64_t)a2;
        v7 = v3->f0x90_32;
        for (;;) {
        continue_b3:
            v8 = v7;
            if ((v7 & 0x1ff0000) == 0) {
                v9 = atomic_cas32((uint64_t)&v3->f0x90_32, v7, v7 + 1);
                v10 = v7 == v9;
                if (v7 != v9) {
                    v7 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint8_t *)(((char *)((void *)v3)) + *(uint8_t *)&g_14a952378 + 192);
                if (v11 != 255) {
                    v12 = ((struct s_142be4840_34 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v11 << 3) + 16)));
                    if (v12 != NULL) {
                        v13 = sub_140117a80(*(uint32_u *)(a1->f0x9a0_64 + 40));
                        v14 = (void *)local_3bc8;
                        if (v13 == 0) {
                            v15 = NULL;
                        } else {
                            v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                            v17 = (void *)(v13 + v16);
                            v18 = *(uint8_t *)(((char *)(v17)) + 24);
                            if (v18 != 30) {
                                v19 = v18;
                                v15 = ((struct s_140014c60_34 *)(*(ptr_u *)(v13 + ((uint64_t)v19 << 3) + 160)));
                            } else {
                                v20 = *(uint8_t *)(((char *)(v17)) + 25);
                                if (v20 != 30) {
                                    v21 = v20;
                                    v15 = ((struct s_140014c60_34 *)(*(ptr_u *)(v13 + ((uint64_t)v21 << 3) + 160)));
                                } else {
                                    v22 = *(uint8_t *)(((char *)(v17)) + 26);
                                    if (v22 != 30) {
                                        v23 = v22;
                                        v15 = ((struct s_140014c60_34 *)(*(ptr_u *)(v13 + ((uint64_t)v23 << 3) + 160)));
                                    } else {
                                        v24 = *(uint8_t *)(((char *)(v17)) + 27);
                                        if (v24 != 30) {
                                            v25 = v24;
                                            v15 = ((struct s_140014c60_34 *)(*(ptr_u *)(v13 + ((uint64_t)v25 << 3) + 160)));
                                        } else {
                                            v26 = *(uint8_t *)(((char *)(v17)) + 28);
                                            if (v26 != 30) {
                                                v27 = v26;
                                                v15 = ((struct s_140014c60_34 *)(*(ptr_u *)(v13 + ((uint64_t)v27 << 3) + 160)));
                                            } else {
                                                v28 = *(uint8_t *)(((char *)(v17)) + 29);
                                                if (v28 != 30) {
                                                    v29 = v28;
                                                    v15 = ((struct s_140014c60_34 *)(*(ptr_u *)(v13 + ((uint64_t)v29 << 3) + 160)));
                                                } else {
                                                    v15 = NULL;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v30 = a1->f0x990_64;
                        v31 = sub_140005970((v30 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(sub_144df8430(((void *)(v30))))) + 680));
                        v32 = *(ptr_u *)&g_14a9b1b48;
                        *(uint64_u *)&local_3ba8[15184] = 0;
                        v33 = *(ptr_u *)v32;
                        v34 = (struct s_144f62a80_2 *)((fn_t)*(uint64_u *)(((char *)(v33)) + ((uint64_t)(uint8_t)v31 << 3) + 536))(v32, v12, v33);
                        if (*(uint8_t *)(v12->f0x20_64 + 123) == 255) {
                            sub_144f626a0(((struct s_144f626a0_0 *)(local_3ba8)), ((struct class_146696f80 *)(((char *)((void *)v12)) + 32)), v34, 0);
                            v35 = *(uint64_u *)&local_3ba8[15184];
                        } else {
                            ((struct class_14669a8a0 *)((struct class_14669a8a0 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v12)) + 32)), v34);
                            *(ptr_u *)&local_3ba8[15184] = local_3ba8;
                            v35 = (uint64_t)local_3ba8;
                        }
                        sub_142be4c40(((struct s_142be4c40_0 *)(local_3bc0)), v14, ((struct s_142be4c40_2 *)(v35)), v15);
                        v36 = *(ptr_u *)&local_3ba8[15184];
                        if (v36 == NULL) {
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 144)));
                            return;
                        }
                        VCALL(v36, 0)(v36, 0);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 144)));
                        return;
                    }
                }
                v37 = (struct s_142be4840_32 *)a1->f0x9a0_64;
                v38 = VCALL(v37, 12)(v37);
                v39 = (void *)local_3bc8;
                if (v38 != 0) {
                    ((struct class_14669a6e0 *)((struct class_14669a6e0 *)local_3ba8))->ctor(v38);
                } else {
                    v40 = (struct s_142be4840_32 *)a1->f0x9a0_64;
                    v41 = VCALL(v40, 6)(v40);
                    if (v41 == 0) {
                        *(ptr_u *)local_3ba8 = (void *)&g_1465ebe80;
                        *(ptr_u *)&local_3ba8[16] = v3;
                        v42 = (struct s_142be4840_37 *)v3->f0x80_64;
                        if (v42 == NULL) {
                            v43 = 0;
                        } else {
                            v43 = v42->f0x40_64;
                        }
                        *(uint64_u *)&local_3ba8[8] = v43;
                        *(uint32_u *)&local_3ba8[24] = 0;
                        sub_142be4c40(((struct s_142be4c40_0 *)(local_3bc0)), v39, ((struct s_142be4c40_2 *)(local_3ba8)), 0);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 144)));
                        return;
                    }
                    ((struct class_14669a6e0 *)((struct class_14669a6e0 *)local_3ba8))->ctor(v41);
                }
                sub_142be4c40(((struct s_142be4c40_0 *)(local_3bc0)), v39, ((struct s_142be4c40_2 *)(local_3ba8)), 0);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 144)));
                return;
            }
            v44 = atomic_cas32((uint64_t)&v3->f0x90_32, v7, v7 + 256);
            v45 = v7 == v44;
            if (v7 != v44) {
                v7 = v45 ? v8 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)v3->f0x98_64 >> 7) & 0xffffff;
            v47 = v3->f0x98_64;
            v48 = v46;
            while (v48 != 0) {
                if (v47 < 4294967296) {
                    pause();
                    v47 = v3->f0x98_64;
                } else {
                    v49 = atomic_cas64((uint64_t)&v3->f0x98_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v50 = v47 == v49;
                    v51 = v50 ? v47 : v49;
                    if (v47 == v51) {
                        v7 = v8;
                        goto continue_b3;
                    }
                    v47 = v51;
                }
                v48 = v48 - 1;
            }
            v52 = v3->f0x98_64;
            do {
                *(uint64_u *)local_3ba8 = v52;
                for (; v52 <= 4294967295; v52 = *(uint64_u *)local_3ba8) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 152, 1, local_3ba8) != 0) {
                        v7 = v8;
                        goto continue_b3;
                    }
                }
                v53 = atomic_cas64((uint64_t)&v3->f0x98_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                v54 = v52 == v53;
                v52 = v54 ? v52 : v53;
            } while (*(uint64_u *)local_3ba8 != (uint64_t)v52);
            v7 = v8;
        }
    }
L_b46:
    v55 = *(v256_u *)a3;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)a2 = v55;
    return;
}

void sub_142be4c40(struct s_142be4c40_0 *a1, void *a2, struct s_142be4c40_2 *a3, struct s_142be4c40_3 *a4)
{
    struct s_142be4c40_32 *v1;
    struct class_14650f7a0 *v2;
    void *v3, *v8;
    uint64_t v4, v5, v6;
    struct s_145041b10_0 *v7;
    uint8_t local_16419[1];
    uint8_t local_16418[91104];

    __chkstk();
    v1 = (struct s_142be4c40_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144379c60(v1->f0x890_64, ((struct s_1420cb7c0_1 *)(a3->f0x8_64))) == 0) {
        sub_140f7e5c0(((struct s_1400fbe60_0 *)(((char *)((void *)v1)) + 2208)));
    }
    sub_14505b340(((struct s_140150ff0_32 *)(sub_144df8430(((void *)(v1->f0x990_64))))), ((uint64_t)(local_16418)), 0x163e0);
    v2 = (struct class_14650f7a0 *)sub_144df8430(((void *)(v1->f0x990_64)));
    sub_14505b070(((struct s_14019cdd0_0 *)(v2)), ((struct class_14650f7a0 *)(v2))->class_146544090__vf5_off1());
    sub_140ac4c00(((struct class_14669af08 *)(v1->f0x990_64)), a3, a1->f0x10_32);
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 566)) != 0) {
        v3 = (void *)v1->f0x9a0_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 26))(v3)   == 0) {
            v4 = VCALL(a3, 27)(a3);
            v5 = v1->f0x990_64;
            v6 = a4->f0x18_64;
            sub_145060b70(((struct s_14019cdd0_0 *)(sub_144df8430(((void *)(v5))))), ((void *)(v5)), ((void *)(v4)), ((void *)(v6)), 1, 0, 0);
        } else {
            v7 = (struct s_145041b10_0 *)v1->f0x990_64;
            sub_141043a50(((struct s_141043a50_0 *)(sub_144df8430(v7))), v7);
        }
    }
    sub_144379b00(v1, a3, v1->f0x990_64);
    v8 = (void *)v1->f0x9a0_64;
    VCALL(v8, 35)(v8, local_16419);
    sub_1408c64a0(((struct s_1408c64a0_0 *)(v1)), a2, ((void *)(a1->f0x8_64)), local_16419);
    sub_1420cb840(((struct s_1420cb840_0 *)(v1)));
    sub_145040440(((struct s_1400fbe60_0 *)(((char *)((void *)v1)) + 2208)));
    sub_145041b10(((struct class_14669af08 *)(v1->f0x990_64)));
    sub_1451d8900(sub_144df8430(((void *)(v1->f0x990_64))));
    return;
}
