#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145599930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/script/script_145208280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145599930(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v4, v7, v11, v15, v21, v23, v25, v28, v29, v32, v37, v39, v40, v41, v44, v45, v46;
    uint32_t v2, v9, v13, v31, v47;
    struct s_145599930_34 *v5;
    void *v6, *v14, *v20, *v24, *v27, *v33;
    uint16_t v8, v16, v26, v34, v42;
    struct s_145599930_40 *v10;
    struct s_145599930_35 *v12;
    struct s_145599930_41 *v17;
    uint8_t v18, v19;
    struct s_145599930_44 *v22;
    struct s_145599930_36 *v30;
    struct s_145599930_38 *v35;
    struct s_145599930_33 *v36, *v38, *v43;
    uint8_t local_898[80];
    uint8_t local_848[1032];
    uint64_t local_440;

    *(uint64_u *)&local_848[1024] = 0x100000080;
    local_440 = (uint64_t)a1;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    v2 = 1;
    for (;;) {
        *(uint64_u *)&local_898[72] = 128;
        v3 = (uint64_t)local_898 + ((uint64_t)v2 << 3) + 1104;
        v4 = (uint64_t)&local_440;
        for (;;) {
            v5 = *(ptr_u *)v4;
            if ((v5->f0x1c_8 & 8) != 0) {
                v5 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x38_64 + 168) + 128);
            }
            if (*(uint16_u *)v1 == 0) {
                v6 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_898[40] = v5;
                v7 = *(uint64_u *)v6 + 4976;
                v8 = *(uint16_u *)v7;
                if (v8 != 0) {
                    v9 = v8;
                } else {
                    sub_1400716e0(&g_14a95deb8);
                    v9 = *(uint16_u *)v7;
                }
                v10 = *(ptr_u *)&local_898[40];
                *(uint16_u *)v7 = v9 + 1;
                v11 = v10->f0x38_64;
                *(uint64_u *)&local_898[56] = v11;
                if (v11 == 0) {
                    v5 = *(ptr_u *)&local_898[40];
                    v12 = NULL;
                    v13 = 0xffffffff;
                    goto L_b6;
                }
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)v14 + 4842;
                *(uint64_u *)&local_898[48] = v15;
                v16 = *(uint16_u *)v15;
                v17 = *(ptr_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint64_u *)&local_898[32] = v16;
                v18 = v17->f0x8_8;
                v19 = v18;
                if (v16 != 0) {
                    *(uint64_u *)&local_898[64] = *(uint64_u *)(*(uint64_u *)&local_898[56] + 168);
                    if (v18 == 0) {
                        v19 = 0;
                        v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v21 = 0;
                        for (;;) {
                            if (v19 == 0) {
                                sub_1455db994();
                                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v19 = v22->f0x8_8;
                            }
                            if (*(uint64_u *)v20 == *(uint64_u *)&local_898[64]) break;
                            v21 = v21 + 1;
                            v23 = *(uint16_u *)*(uint64_u *)&local_898[48];
                            *(uint64_u *)&local_898[32] = v23;
                            if (v21 >= v23) goto L_b60;
                            v20 = v20 + 16;
                        }
                    } else {
                        v24 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v21 = 0;
                        while (*(uint64_u *)v24 != *(uint64_u *)&local_898[64]) {
                            v21 = v21 + 1;
                            if (*(uint64_u *)&local_898[32] == v21) {
                                *(uint16_u *)*(uint64_u *)&local_898[48] = (uint32_t)*(uint64_u *)&local_898[32] + 1;
                                goto L_b62;
                            }
                            v24 = v24 + 16;
                        }
                    }
                    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v21 << 4) + 4856;
                    *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
                    v13 = (uint16_t)v21;
                    goto L_b63;
                }
                *(uint64_u *)&local_898[32] = 0;
            L_b60:
                *(uint16_u *)*(uint64_u *)&local_898[48] = (uint32_t)*(uint64_u *)&local_898[32] + 1;
                if (v19 == 0) {
                    sub_1455db994();
                }
            L_b62:
                v26 = *(uint16_u *)&local_898[32];
                v27 = *(ptr_u *)(*(uint64_u *)&local_898[56] + 168);
                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v26 << 4);
                *(ptr_u *)(v28 + 4848) = v27;
                *(uint16_u *)(v28 + 4856) = 1;
                sub_1400716e0(v27 + 8);
                v13 = v26;
            L_b63:
                v5 = *(ptr_u *)&local_898[40];
            } else {
                v13 = 0xffffffff;
            }
            if (v5 != NULL) {
                v12 = (struct s_145599930_35 *)v5->f0x38_64;
                for (;;) {
                L_b6:
                    *(uint64_u *)(a3 + ((uint64_t)v5->f0x10_16 << 3)) = a2;
                    v29 = *(uint64_u *)(v5->f0x0_64 + 744);
                    if (v29 != (uint64_t)class_146535930__vf93) {
                        if (v29 == (uint64_t)sub_14503f490) goto L_b9;
                        if (v29 != (uint64_t)class_14651c380__vf93) {
                            v30 = (struct s_145599930_36 *)((fn_t)v29)(v5, class_14651c380__vf93);
                        } else {
                            v30 = (struct s_145599930_36 *)((void * (*)(FD_ANYARGS))class_14651c380__vf93)((struct class_14651c380 *)v5, 32);
                        }
                    } else {
                        v30 = (struct s_145599930_36 *)((void * (*)(FD_ANYARGS))class_146535930__vf93)((struct class_146535930 *)v5, 144);
                    }
                    if (v30 != NULL) {
                        if (*(uint64_u *)(a3 + ((uint64_t)v30->f0x10_16 << 3)) == 0) {
                            v31 = *(uint32_u *)&local_898[76];
                            if (v31 <= 127) {
                                *(uint32_u *)&local_898[76] = v31 + 1;
                                *(ptr_u *)(local_898 + ((uint64_t)v31 << 3) + 80) = v30;
                            }
                        }
                    }
                L_b9:
                    if (v12 == NULL) break;
                    v12 = (struct s_145599930_35 *)v12->f0xa0_64;
                    if (v12 == NULL) break;
                    v5 = (struct s_145599930_34 *)v12->f0x80_64;
                    if (v5 == NULL) break;
                }
            }
            if (*(uint16_u *)v1 == 0) {
                if ((int32_t)v13 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v13 << 4);
                    v33 = (void *)(v32 + 4856);
                    v34 = *(uint16_u *)v33;
                    *(uint16_u *)v33 = v34 - 1;
                    if (v34 == 1) {
                        v35 = *(ptr_u *)(v32 + 4848);
                        v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v37 = v35->f0x20_64;
                        if (v36->f0x1440_8 != 1) {
                            v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_898[32] = v35;
                            v38->f0x1440_8 = 1;
                            v39 = sub_1400063f0();
                            v35 = *(ptr_u *)&local_898[32];
                            v36->f0x1438_64 = v39;
                        } else {
                            v39 = v36->f0x1438_64;
                        }
                        if (v39 != v37) {
                            sub_1402c59f0((void *)v35 + 8);
                        }
                        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v40 = *(uint16_u *)v40 - 1;
                    }
                }
                v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v42 = *(uint16_u *)v41;
                *(uint16_u *)v41 = v42 - 1;
                if (v42 == 1) {
                    v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v44 = *(uint64_u *)&g_14a95ded0;
                    if (v43->f0x1440_8 != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v45 = sub_1400063f0();
                        v43->f0x1438_64 = v45;
                    } else {
                        v45 = v43->f0x1438_64;
                    }
                    if (v45 != v44) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
            v46 = v4 + 8;
            if (v4 == v3) break;
            v4 = v46;
        }
        v47 = *(uint32_u *)&local_898[76];
        if (v47 == 0) {
            return;
        }
        if (*(uint32_u *)&local_848[1024] < v47) {
            *(uint32_u *)&local_848[1024] = v47;
        }
        if (v47 != 1) {
            memcpy(&local_440, local_848, (uint64_t)v47 << 3);
        } else {
            local_440 = *(uint64_u *)local_848;
        }
        *(uint32_u *)&local_848[1028] = v47;
        v2 = v47;
    }
}
