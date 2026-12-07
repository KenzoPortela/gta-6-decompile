#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141ce6940(struct s_141ce6940_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_141ce6940_33 *v1;
    uint32_t v2, v4, v8, v15;
    uint64_t v3, v14, v16, v19, v24, v26, v28, v30, v32, v33, v37, v39, v40, v42, v44;
    bool v5;
    struct s_141ce6940_34 *v6, *v13;
    void *v7, *v12, *v18, *v25, *v29, *v34;
    v256_t v9, v10, v11;
    uint16_t v17, v20, v35, v41;
    struct s_141ce6940_36 *v21;
    uint8_t v22, v23;
    struct s_141ce6940_37 *v27;
    struct s_141ce6940_38 *v31;
    struct s_141ce6940_40 *v36;
    struct s_141ce6940_35 *v38, *v43;
    uint64_t local_40;

    if (a3 != 0) {
        v1 = *(ptr_u *)&g_14a95dee0;
        v2 = v1->f0x20e28_32;
        v3 = v1->f0x20e2c_32;
        for (;;) {
            if ((uint32_t)v3 == v2) break;
            v4 = atomic_cas32((uint64_t)&v1->f0x20e2c_32, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            v6 = (struct s_141ce6940_34 *)(v5 ? v3 : (uint64_t)v4);
            if ((uint32_t)v3 == v4) {
                v7 = (void *)v1->f0x20e30_64;
                if (v7 == NULL) {
                    v8 = v2;
                } else {
                    v9 = *(v256_u *)a2;
                    v10 = *(v256_u *)(a2 + 32);
                    v11 = *(v256_u *)(a2 + 64);
                    v12 = v7 + ((uint64_t)(uint32_t)(uint64_t)v6 << 7);
                    *(v256_u *)(v12 + 96) = *(v256_u *)(a2 + 96);
                    *(v256_u *)(v12 + 64) = v11;
                    *(v256_u *)(v12 + 32) = v10;
                    *(v256_u *)v12 = v9;
                    v8 = v1->f0x20e28_32;
                }
                if ((uint32_t)(uint64_t)v6 == v8) break;
                v13 = (struct s_141ce6940_34 *)a1->f0x38_64;
                if (v13 == NULL) {
                    a1->f0x1e_8 = a1->f0x1e_8 | 8;
                    return (uint64_t)v6;
                }
                v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                if (*(uint16_u *)v14 != 0) {
                    v15 = 0xffffffff;
                } else {
                    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v17 = *(uint16_u *)v16;
                    if (v17 == 0) {
                        v6 = (struct s_141ce6940_34 *)sub_1400716e0(&g_14a95deb8);
                        v13 = (struct s_141ce6940_34 *)a1->f0x38_64;
                        *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
                        if (v13 == NULL) {
                            if (*(uint16_u *)v14 == 0) goto L_b41;
                            a1->f0x1e_8 = a1->f0x1e_8 | 8;
                            return (uint64_t)v6;
                        }
                    } else {
                        *(uint16_u *)v16 = v17 + 1;
                    }
                    v18 = (void *)*(uint64_t __seg_gs *)0x58;
                    v19 = *(uint64_u *)v18 + 4842;
                    v20 = *(uint16_u *)v19;
                    v21 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v21->f0x8_8;
                    v23 = v22;
                    if (v20 != 0) {
                        v24 = v13->f0xa8_64;
                        if (v22 == 0) {
                            v23 = 0;
                            v25 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v26 = 0;
                            for (;;) {
                                if (v23 == 0) {
                                    sub_1455db994();
                                    v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v23 = v27->f0x8_8;
                                }
                                if (*(uint64_u *)v25 == v24) break;
                                v28 = *(uint16_u *)v19;
                                v26 = v26 + 1;
                                if (v26 >= v28) goto L_b25;
                                v25 = v25 + 16;
                            }
                        } else {
                            v29 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v26 = 0;
                            while (*(uint64_u *)v29 != v24) {
                                v26 = v26 + 1;
                                if (v20 == v26) {
                                    *(uint16_u *)v19 = v20 + 1;
                                    v28 = v20;
                                    goto L_b27;
                                }
                                v29 = v29 + 16;
                            }
                        }
                        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v26 << 4) + 4856;
                        *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
                        v15 = (uint16_t)v26;
                        goto L_b29;
                    }
                    v28 = 0;
                L_b25:
                    *(uint16_u *)v19 = v28 + 1;
                    if (v23 == 0) {
                        sub_1455db994();
                    }
                L_b27:
                    v31 = (struct s_141ce6940_38 *)v13->f0xa8_64;
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v28 << 4);
                    *(ptr_u *)(v32 + 4848) = v31;
                    *(uint16_u *)(v32 + 4856) = 1;
                    sub_1400716e0((void *)v31 + 8);
                    v15 = (uint16_t)v28;
                }
            L_b29:
                v6 = (struct s_141ce6940_34 *)a1->f0x38_64;
                if (v6 != NULL) {
                    v6 = (struct s_141ce6940_34 *)v6->f0xa8_64;
                    *(uint8_t *)((void *)v6 + 83) = *(uint8_t *)((void *)v6 + 83) | 2;
                }
                if (*(uint16_u *)v14 != 0) {
                    a1->f0x1e_8 = a1->f0x1e_8 | 8;
                    return (uint64_t)v6;
                }
                if ((int32_t)v15 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v15 << 4);
                    v34 = (void *)(v33 + 4856);
                    v35 = *(uint16_u *)v34;
                    *(uint16_u *)v34 = v35 - 1;
                    if (v35 == 1) {
                        v36 = *(ptr_u *)(v33 + 4848);
                        v37 = v36->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v38->f0x1440_8 = 1;
                            v39 = sub_1400063f0();
                            v38->f0x1438_64 = v39;
                        } else {
                            v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v39 != v37) {
                            sub_1402c59f0((void *)v36 + 8);
                        }
                        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v40 = *(uint16_u *)v40 - 1;
                    }
                }
            L_b41:
                v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v41 = *(uint16_u *)((void *)v6 + 4976);
                *(uint16_u *)((void *)v6 + 4976) = v41 - 1;
                if (v41 != 1) {
                    a1->f0x1e_8 = a1->f0x1e_8 | 8;
                    return (uint64_t)v6;
                }
                v42 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v43->f0x1440_8 = 1;
                    v6 = (struct s_141ce6940_34 *)sub_1400063f0();
                    v43->f0x1438_64 = (uint64_t)v6;
                } else {
                    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if ((uint64_t)v6 != v42) {
                    v6 = (struct s_141ce6940_34 *)sub_1402c59f0(&g_14a95deb8);
                }
                a1->f0x1e_8 = a1->f0x1e_8 | 8;
                return (uint64_t)v6;
            }
            v3 = (uint64_t)v6;
        }
    }
    local_40 = 0;
    v44 = a4 == 0 ? (uint64_t)&local_40 : a4;
    v6 = (struct s_141ce6940_34 *)VCALL(a1, 105)(a1, a2, v44);
    return (uint64_t)v6;
}
