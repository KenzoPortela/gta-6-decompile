#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eb690.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/scene/scene_141feb470.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1453eb690(void)
{
    uint32_t v1, v2, v3, v4, v20, v21, v22;
    struct s_1453eb690_36 *v5, *v7;
    uint64_t v6, v24;
    struct s_1453eb690_37 *v8;
    struct s_1453eb690_43 *v9;
    struct s_1453eb690_46 *v10;
    struct s_1453eb690_38 *v11;
    struct s_1453eb690_40 *v12;
    void *v13, *v14, *v15, *v16, *v18, *v19, *v31, *v32, *v33, *v34, *v36, *v37;
    struct s_1453eb690_39 *v17;
    struct s_1453eb690_32 *v23, *v25;
    struct s_1453eb690_33 *v26;
    struct s_1453eb690_41 *v27;
    struct s_1453eb690_47 *v28;
    struct s_1453eb690_34 *v29;
    struct s_1453eb690_45 *v30;
    struct s_1453eb690_35 *v35;

    sub_140004b40(&g_149e25330);
    v1 = *(uint32_u *)&g_149e25654 * 18;
    if (*(uint8_t *)&g_149e25658 != 1) {
        v2 = *(uint32_u *)&g_149e25118;
        v3 = *(uint32_u *)&g_149e25650;
        if (v3 >= v2) {
            v4 = v3;
        } else if (v3 > 26) {
            v4 = v3;
        } else {
            v5 = *(ptr_u *)&g_149e25108;
            if (v5 == NULL) {
                v4 = v3;
            } else {
                do {
                    v6 = sub_14080eda0(v5, &g_149e25650);
                    v7 = (struct s_1453eb690_36 *)v5->f0x68_64;
                    v8 = *(ptr_u *)&g_149e25108;
                    if ((void *)v8 != v5) {
                        v9 = *(ptr_u *)&g_149e25110;
                        if ((void *)v9 == v5) {
                            *(uint64_u *)&g_149e25110 = v9->f0x70_64;
                            v5->f0x70_64 = 0;
                            v10 = *(ptr_u *)&g_149e25110;
                            if (v10 != NULL) {
                                v10->f0x68_64 = 0;
                            }
                        } else {
                            *(ptr_u *)(v5->f0x70_64 + 104) = v7;
                            v7->f0x70_64 = v5->f0x70_64;
                            *(uint128_u *)&v5->f0x68_64 = 0;
                        }
                    } else {
                        *(uint64_u *)&g_149e25108 = v8->f0x68_64;
                        v5->f0x68_64 = 0;
                        v11 = *(ptr_u *)&g_149e25108;
                        if (v11 == NULL) {
                            *(uint64_u *)&g_149e25110 = 0;
                        } else {
                            v11->f0x70_64 = 0;
                        }
                    }
                    *(uint64_u *)&g_149e25118 = *(uint64_u *)&g_149e25118 - 1;
                    if ((uint8_t)v6 == 0) {
                        v12 = *(ptr_u *)&g_149e250f8;
                        if (v12 != NULL) {
                            v12->f0x58_64 = (uint64_t)v5;
                            v5->f0x60_64 = *(uint64_u *)&g_149e250f8;
                            *(ptr_u *)&g_149e250f8 = v5;
                            if (*(uint64_u *)&g_149e250f0 != 0) {
                                v13 = (void *)&g_149e25100;
                                goto continue_b24;
                            }
                            v14 = (void *)&g_149e250f0;
                            v13 = (void *)&g_149e25100;
                            *(ptr_u *)v14 = v5;
                            goto continue_b24;
                        }
                        v15 = (void *)&g_149e250f8;
                        v16 = (void *)&g_149e250f0;
                        v13 = (void *)&g_149e25100;
                        *(ptr_u *)v15 = v5;
                    } else {
                        v17 = *(ptr_u *)&g_149e25110;
                        if (v17 == NULL) {
                            v18 = (void *)&g_149e25110;
                            v19 = (void *)&g_149e25108;
                            v13 = (void *)&g_149e25118;
                            *(ptr_u *)v18 = v5;
                            *(ptr_u *)v19 = v5;
                            goto continue_b24;
                        }
                        v17->f0x68_64 = (uint64_t)v5;
                        v5->f0x70_64 = *(uint64_u *)&g_149e25110;
                        *(ptr_u *)&g_149e25110 = v5;
                        if (*(uint64_u *)&g_149e25108 != 0) {
                            v13 = (void *)&g_149e25118;
                            goto continue_b24;
                        }
                        v16 = (void *)&g_149e25108;
                        v13 = (void *)&g_149e25118;
                    }
                    *(ptr_u *)v16 = v5;
                continue_b24:
                    *(uint64_u *)v13 = *(uint64_u *)v13 + 1;
                    v20 = *(uint32_u *)&g_149e25650;
                    v5 = v7;
                } while (v20 < v2 && v20 <= 26 && v5 != NULL);
                v4 = v20;
            }
        }
        *(uint8_t *)&g_149e25658 = 1;
    } else {
        v4 = *(uint32_u *)&g_149e25650;
    }
    v21 = *(uint32_u *)&g_149e25100;
    v22 = v21 < v1 ? v21 : v1;
    if (v4 >= v22) {
        *(uint32_u *)&g_149e25654 = *(uint32_u *)&g_149e25654 + 1;
        sub_144d9dab0(&g_149e25330); return;
    }
    v23 = *(ptr_u *)&g_149e250f0;
    if (v23 == NULL) {
        *(uint32_u *)&g_149e25654 = *(uint32_u *)&g_149e25654 + 1;
        sub_144d9dab0(&g_149e25330); return;
    }
    do {
        v24 = sub_14080eda0(v23, &g_149e25650);
        v25 = (struct s_1453eb690_32 *)v23->f0x58_64;
        v26 = *(ptr_u *)&g_149e250f0;
        if ((void *)v26 != v23) {
            v27 = *(ptr_u *)&g_149e250f8;
            if ((void *)v27 == v23) {
                *(uint64_u *)&g_149e250f8 = v27->f0x60_64;
                v23->f0x60_64 = 0;
                v28 = *(ptr_u *)&g_149e250f8;
                if (v28 != NULL) {
                    v28->f0x58_64 = 0;
                }
            } else {
                *(ptr_u *)(v23->f0x60_64 + 88) = v25;
                v25->f0x60_64 = v23->f0x60_64;
                *(uint128_u *)&v23->f0x58_64 = 0;
            }
        } else {
            *(uint64_u *)&g_149e250f0 = v26->f0x58_64;
            v23->f0x58_64 = 0;
            v29 = *(ptr_u *)&g_149e250f0;
            if (v29 == NULL) {
                *(uint64_u *)&g_149e250f8 = 0;
            } else {
                v29->f0x60_64 = 0;
            }
        }
        *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 - 1;
        if ((uint8_t)v24 != 0) {
            v30 = *(ptr_u *)&g_149e25110;
            if (v30 != NULL) {
                v30->f0x68_64 = (uint64_t)v23;
                v23->f0x70_64 = *(uint64_u *)&g_149e25110;
                *(ptr_u *)&g_149e25110 = v23;
                if (*(uint64_u *)&g_149e25108 != 0) {
                    v31 = (void *)&g_149e25118;
                    goto continue_b11;
                }
                v32 = (void *)&g_149e25108;
                v31 = (void *)&g_149e25118;
                *(ptr_u *)v32 = v23;
                goto continue_b11;
            }
            v33 = (void *)&g_149e25110;
            v34 = (void *)&g_149e25108;
            v31 = (void *)&g_149e25118;
            *(ptr_u *)v33 = v23;
        } else {
            v35 = *(ptr_u *)&g_149e250f8;
            if (v35 == NULL) {
                v36 = (void *)&g_149e250f8;
                v37 = (void *)&g_149e250f0;
                v31 = (void *)&g_149e25100;
                *(ptr_u *)v36 = v23;
                *(ptr_u *)v37 = v23;
                goto continue_b11;
            }
            v35->f0x58_64 = (uint64_t)v23;
            v23->f0x60_64 = *(uint64_u *)&g_149e250f8;
            *(ptr_u *)&g_149e250f8 = v23;
            if (*(uint64_u *)&g_149e250f0 != 0) {
                v31 = (void *)&g_149e25100;
                goto continue_b11;
            }
            v34 = (void *)&g_149e250f0;
            v31 = (void *)&g_149e25100;
        }
        *(ptr_u *)v34 = v23;
    continue_b11:
        *(uint64_u *)v31 = *(uint64_u *)v31 + 1;
        v23 = v25;
    } while (*(uint32_u *)&g_149e25650 < v22 && v23 != NULL);
    *(uint32_u *)&g_149e25654 = *(uint32_u *)&g_149e25654 + 1;
    sub_144d9dab0(&g_149e25330); return;
}
