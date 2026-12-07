#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408039c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d40.h"
#include "americas/src/sub_story/game/peds/peds_140803db0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"

uint64_t class_1465d51c0__vf1(uint64_t a1, struct s_1408039c0_1 *a2)
{
    struct s_1408039c0_32 *v1;
    struct s_1408039c0_33 *v2;
    struct s_1408039c0_35 *v3;
    struct s_1408039c0_34 *v4;
    uint32_t v5, v9, v11, v12, v15, v27, v29, v31;
    void *v6, *v13, *v14, *v16, *v18, *v23, *v24;
    uint64_t v7, v8, v19, v20, v26;
    struct s_1408039c0_36 *v10;
    int32_t v17;
    struct s_1408039c0_39 *v21, *v25;
    struct s_1408039c0_40 *v22;
    uint8_t v28;
    float v30;
    uint32_t local_7c;

    v1 = (struct s_1408039c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1408039c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v1 = (struct s_1408039c0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v3 = (struct s_1408039c0_35 *)sub_141bf71f0(*(uint64_u *)((void *)v1 + 32));
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    } else {
        v4 = (struct s_1408039c0_34 *)v2->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v3 = *(ptr_u *)(v6 + v8);
                    if (v3 != NULL) {
                        v1 = (struct s_1408039c0_32 *)VCALL(v3, 0)(v3, 0x1da56761);
                        if ((uint8_t)(uint64_t)v1 != 0) goto break_b7;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1408039c0_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
break_b7:
    v9 = v3->f0x48_32;
    v1 = (struct s_1408039c0_32 *)((uint64_t)v9 & 0x1ffff);
    if ((uint64_t)v1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return (uint64_t)v1;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v11 >> 17) & 0x3ff) != v9 >> 22) {
        return (uint64_t)v1;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        return (uint64_t)v1;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1408039c0_32 *)(uint64_t)((uint32_t)(uint64_t)v1 * v10->f0x8_32);
    v14 = v13 + (uint64_t)v1;
    if (*(uint8_t *)(v14 + 48) != 2) {
        return (uint64_t)v1;
    }
    v15 = *(uint32_u *)(*(uint64_u *)(v14 + 32) + 92);
    v1 = (struct s_1408039c0_32 *)sub_144fc6490(v15);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1408039c0_32 *)sub_144fc64b0(v15);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v16 = v14 + 156;
    v1 = (struct s_1408039c0_32 *)sub_144f1bf10(*(uint32_u *)v16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v17 = *(uint32_u *)((void *)v1 + 36);
    if (v17 < 1) {
        return (uint32_t)v17;
    }
    v18 = *(ptr_u *)((void *)v1 + 48);
    if (v18 == NULL) {
        return (uint32_t)v17;
    }
    v19 = (uint64_t)(uint32_t)v17 * 192 - 192;
    v20 = 0;
    v21 = (struct s_1408039c0_39 *)__clobbered_rcx;
    v22 = (struct s_1408039c0_40 *)(uint64_t)(uint32_t)v17;
    for (;;) {
        if (v18 != NULL) {
            v23 = v18 + v20;
            v24 = *(ptr_u *)v23;
            v25 = (struct s_1408039c0_39 *)(((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)(v24 + 12));
            v22 = (struct s_1408039c0_40 *)sub_144da4370(v25);
            if ((uint8_t)(uint64_t)v22 != 0) {
                v21 = v25;
            } else {
                v21 = (struct s_1408039c0_39 *)(((uint64_t)v21 & 0xffffffffffffff00) | *(uint8_t *)(v24 + 13));
                v22 = (struct s_1408039c0_40 *)sub_144da4370(v21);
                if ((uint8_t)(uint64_t)v22 == 0 && (*(uint8_t *)(v23 + 92) & 0x10) == 0) {
                    v22 = (struct s_1408039c0_40 *)sub_140803d40(v14, v23);
                    if ((uint8_t)(uint64_t)v22 != 0) {
                        v21 = (struct s_1408039c0_39 *)__clobbered_rcx;
                    } else {
                        v26 = sub_140803db0(v14, v23);
                        if ((uint32_t)v26 == -1) {
                            v27 = 0xffffffff;
                        } else {
                            v22 = (struct s_1408039c0_40 *)sub_140803cf0(v14, (uint32_t)v26, 62);
                            if ((uint8_t)(uint64_t)v22 != 0) {
                                v21 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                goto L_b35;
                            }
                            v27 = v26;
                        }
                        v22 = (struct s_1408039c0_40 *)sub_14096f790(v14, v27, 0xffffffff);
                        if ((uint32_t)(uint64_t)v22 != -1) {
                            v22 = (struct s_1408039c0_40 *)sub_140565290(*(uint32_u *)v16, (uint32_t)(uint64_t)v22);
                            if (v22 != NULL) {
                                v22 = (struct s_1408039c0_40 *)sub_144ef6280(v22->f0x9c_32);
                                if (v22 != NULL) {
                                    if ((*(uint8_t *)((void *)v22 + 84) & 4) != 0) {
                                        v21 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                        goto L_b35;
                                    }
                                    if ((*(uint8_t *)((void *)v22 + 224) & 4) != 0) {
                                        v21 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                        goto L_b35;
                                    }
                                }
                            }
                        }
                        v21 = *(ptr_u *)(v23 + 8);
                        v28 = v21->f0x18_8;
                        if ((v28 & 1) == 0) {
                            v29 = *(uint32_u *)(v23 + 88);
                            if ((v29 & 0x40002) != 2) {
                                v22 = (struct s_1408039c0_40 *)(uint64_t)v29;
                            } else {
                                if ((v28 & 2) != 0 && (v28 & 4) == 0) {
                                    if ((v29 & 0x400000) == 0) {
                                        v22 = (struct s_1408039c0_40 *)(uint64_t)v29;
                                        goto L_b35;
                                    }
                                }
                                v30 = v21->f0x8_f32;
                                if (0.0f > v30) {
                                    v22 = (struct s_1408039c0_40 *)(uint64_t)v29;
                                } else if (0.01f > f32_min_x86(1.0f, v30)) {
                                    v22 = (struct s_1408039c0_40 *)(uint64_t)v29;
                                } else {
                                    v31 = v29 & 0x40;
                                    if (v31 != 0) {
                                        v22 = (struct s_1408039c0_40 *)(uint64_t)v31;
                                    } else {
                                        local_7c = 0;
                                        v22 = (struct s_1408039c0_40 *)sub_1414397d0(v23, 0.0, 2, &local_7c, 0);
                                        v21 = (struct s_1408039c0_39 *)__clobbered_rcx;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b35:
        if (v19 == v20) {
            v1 = (struct s_1408039c0_32 *)v22;
            break;
        }
        v18 = *(ptr_u *)((void *)v1 + 48);
        v20 = v20 + 192;
    }
    return (uint64_t)v1;
}
