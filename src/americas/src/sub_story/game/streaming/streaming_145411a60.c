#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145411a60_0 *sub_145411a60(struct s_145411a60_0 *a1, struct s_145411a60_1 *a2)
{
    uint64_t v1, v2, v4, v6, v10, v24, v27, v29, v36, v38, v40, v44;
    struct s_145411a60_34 *v3, *v25, *v34, *v37;
    void *v5, *v23, *v35, *v39;
    uint32_t v7, v8, v11, v14, v15, v41, v42, v45, v48, v49;
    bool v9, v12, v17, v21, v43, v46, v51, v55;
    int64_t v13, v16, v18, v19, v20, v47, v50, v52, v53, v54;
    struct s_145411a60_37 *v22;
    uint8_t v26, v30;
    struct s_145411a60_39 *v28;
    struct s_145411a60_44 *v31;
    int32_t v32;
    struct s_145411a60_43 *v33;
    uint64_t local_48;

    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v1 == 0) {
            v2 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v3->f0x1440_8 = 1;
                v4 = sub_1400063f0();
                v3->f0x1438_64 = v4;
                v5 = (void *)v3 + 5176;
            } else {
                v5 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v4 = *(uint64_u *)v5;
            }
            if (v4 != v2) {
                v6 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v4 = sub_1400063f0();
                    *(uint64_u *)v5 = v4;
                }
                if (v4 != v6) {
                    v7 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b40:
                        if ((v7 & 0x1ff0000) == 0) {
                            v8 = atomic_cas32((uint64_t)&g_14a95deb8, v7, v7 + 1);
                            v9 = v7 == v8;
                            if (v9) break;
                            v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        } else {
                            v10 = v7;
                            v11 = atomic_cas32((uint64_t)&g_14a95deb8, v7, v7 + 256);
                            v12 = v7 == v11;
                            if (v7 != v11) {
                                v7 = v12 ? v10 : (uint64_t)v11;
                                continue;
                            }
                            v13 = *(uint64_u *)&g_14a95dec0;
                            v14 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v15 = v14;
                            while (v15 != 0) {
                                if (v13 < 4294967296) {
                                    pause();
                                    v13 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v16 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                                    v17 = v13 == v16;
                                    v18 = v17 ? v13 : v16;
                                    if (v13 == v18) {
                                        v7 = v10;
                                        goto continue_b40;
                                    }
                                    v13 = v18;
                                }
                                v15 = v15 - 1;
                            }
                            v19 = *(uint64_u *)&g_14a95dec0;
                            do {
                                local_48 = v19;
                                for (; v19 <= 4294967295; v19 = local_48) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, &local_48) != 0) {
                                        v7 = v10;
                                        goto continue_b40;
                                    }
                                }
                                v20 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                                v21 = v19 == v20;
                                v19 = v21 ? v19 : v20;
                            } while (local_48 != (uint64_t)v19);
                            v7 = v10;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
        v22 = (struct s_145411a60_37 *)a2->f0x38_64;
        if (v22 != NULL) {
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            v24 = v22->f0xa8_64;
            v25 = *(ptr_u *)v23;
            v26 = *(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v27 = 0;
            v28 = (void *)v25 + 4848;
            for (;;) {
                if (v26 == 0) {
                    sub_1455db994();
                }
                v29 = v25->f0x12ea_16;
                if (v27 >= v29) break;
                v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v30 == 0) {
                    sub_1455db994();
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = v31->f0x8_8;
                } else {
                    v26 = v30;
                }
                if (v28->f0x0_64 == v24) {
                    a1->f0x0_32 = v27;
                    v28->f0x8_16 = v28->f0x8_16 + 1;
                    goto L_b12;
                }
                v27 = v27 + 1;
                v28 = (void *)v28 + 16;
            }
            a1->f0x0_32 = 0xffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v29 = v25->f0x12ea_16;
            }
            v25->f0x12ea_16 = v29 + 1;
            a1->f0x0_32 = (uint16_t)v29;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = a1->f0x0_32;
            } else {
                v32 = (uint16_t)v29;
            }
            v33 = (struct s_145411a60_43 *)v22->f0xa8_64;
            v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v35 = (void *)v34 + ((int64_t)v32 << 4);
            *(ptr_u *)(v35 + 4848) = v33;
            *(uint16_u *)(v35 + 4856) = 1;
            v36 = v33->f0x20_64;
            if (v34->f0x1440_8 != 1) {
                v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v37->f0x1440_8 = 1;
                v38 = sub_1400063f0();
                v37->f0x1438_64 = v38;
                v39 = (void *)v37 + 5176;
            } else {
                v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v38 = *(uint64_u *)v39;
            }
            if (v38 != v36) {
                v40 = v33->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v38 = sub_1400063f0();
                    *(uint64_u *)v39 = v38;
                }
                if (v38 != v40) {
                    v41 = v33->f0x8_32;
                    for (;;) {
                    continue_b57:
                        if ((v41 & 0x1ff0000) == 0) {
                            v42 = atomic_cas32((uint64_t)&v33->f0x8_32, v41, v41 + 1);
                            v43 = v41 == v42;
                            if (v43) break;
                            v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                        } else {
                            v44 = v41;
                            v45 = atomic_cas32((uint64_t)&v33->f0x8_32, v41, v41 + 256);
                            v46 = v41 == v45;
                            if (v41 != v45) {
                                v41 = v46 ? v44 : (uint64_t)v45;
                                continue;
                            }
                            v47 = v33->f0x10_64;
                            v48 = ((uint32_t)v33->f0x10_64 >> 7) & 0xffffff;
                            v49 = v48;
                            while (v49 != 0) {
                                if (v47 < 4294967296) {
                                    pause();
                                    v47 = v33->f0x10_64;
                                } else {
                                    v50 = atomic_cas64((uint64_t)&v33->f0x10_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                                    v51 = v47 == v50;
                                    v52 = v51 ? v47 : v50;
                                    if (v47 == v52) {
                                        v41 = v44;
                                        goto continue_b57;
                                    }
                                    v47 = v52;
                                }
                                v49 = v49 - 1;
                            }
                            v53 = v33->f0x10_64;
                            do {
                                local_48 = v53;
                                for (; v53 <= 4294967295; v53 = local_48) {
                                    if ((uint8_t)sub_140006180((void *)v33 + 16, 1, &local_48) != 0) {
                                        v41 = v44;
                                        goto continue_b57;
                                    }
                                }
                                v54 = atomic_cas64((uint64_t)&v33->f0x10_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                                v55 = v53 == v54;
                                v53 = v55 ? v53 : v54;
                            } while (local_48 != (uint64_t)v53);
                            v41 = v44;
                        }
                    }
                }
            }
        }
    }
L_b12:
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = a2->f0x38_64;
    return a1;
}
