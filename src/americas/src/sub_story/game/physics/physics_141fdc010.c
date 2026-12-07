#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdc010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/task/ai_1403c7fd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"

void sub_141fdc010(struct s_141fdc010_0 *a1, struct s_141fdc010_1 *a2, uint8_t a3)
{
    uint32_t v1, v15, v19, v22, v24, v27, v36, v37;
    struct s_141fdc010_32 *v2;
    struct s_140c59a30_1 *v3;
    struct s_141fdc010_33 *v4;
    struct s_140c59a30_1 *v5;
    struct s_141fdc010_34 *v6;
    bool v7, v28, v29;
    struct s_141fdc010_36 *v8, *v14;
    struct s_141fdc010_35 *v9, *v13;
    struct s_141fdc010_41 *v10, *v17;
    struct s_141fdc010_37 *v11, *v18;
    uint64_t v12, v21, v25, v26, v30, v32, v38;
    struct s_141fdc010_43 *v16;
    struct s_141fdc010_44 *v20;
    int32_t v23;
    void *v31, *v33;
    struct s_141fdc010_39 *v34;
    struct s_141fdc010_40 *v35;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_141fdc010_32 *)sub_1450e1520(v1);
    if (a2 == NULL || v2 == NULL) {
        return;
    }
    v3 = (struct s_140c59a30_1 *)v2->f0x90_64;
    v4 = (struct s_141fdc010_33 *)sub_140c59a30(v1, v3 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v3);
    v5 = (struct s_140c59a30_1 *)v2->f0xb8_64;
    v6 = (struct s_141fdc010_34 *)sub_140c59a30(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), v5 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v5);
    v7 = v4 == NULL;
    if (v7) {
        v8 = NULL;
    } else {
        v9 = (struct s_141fdc010_35 *)v4->f0x78_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_141fdc010_36 *)v9->f0x28_64;
        }
    }
    if (v6 != NULL) {
        v10 = (struct s_141fdc010_41 *)v6->f0x78_64;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_141fdc010_37 *)v10->f0x28_64;
        }
    } else {
        v11 = NULL;
    }
    if (v8 != NULL && v11 != NULL) {
        if (*(uint32_u *)(v8->f0x10_64 + 48) == 2 && *(uint32_u *)(v11->f0x10_64 + 48) == 2) {
            if (v7) {
                v12 = 0;
            } else {
                v13 = (struct s_141fdc010_35 *)v4->f0x78_64;
                if (v13 == NULL) {
                    v12 = 0;
                } else {
                    v14 = (struct s_141fdc010_36 *)v13->f0x28_64;
                    if (v14 == NULL) {
                        v12 = 0;
                    } else {
                        v15 = (uint32_t)sub_140bff390(v4->f0x54_32, v13);
                        if (v15 == -1 || v15 >= v14->f0x118_16) {
                            v12 = 0;
                        } else {
                            v16 = *(ptr_u *)(v14->f0x110_64 + ((uint64_t)v15 << 3));
                            if (v16 == NULL) {
                                v12 = 0;
                            } else {
                                v12 = v16->f0x28_64;
                            }
                        }
                    }
                }
            }
            if (v6 != NULL) {
                v17 = (struct s_141fdc010_41 *)v6->f0x78_64;
                if (v17 != NULL) {
                    v18 = (struct s_141fdc010_37 *)v17->f0x28_64;
                    if (v18 != NULL) {
                        v19 = (uint32_t)sub_140bff390(v6->f0x54_32, v17);
                        if (v19 != -1 && v19 < v18->f0x118_16) {
                            v20 = *(ptr_u *)(v18->f0x110_64 + ((uint64_t)v19 << 3));
                            if (v20 != NULL) {
                                v21 = v20->f0x28_64;
                                if (v12 == v21 && v12 != 0) {
                                    if (v21 != 0) {
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((a2->f0x11cb_8 & 2) == 0) {
        v22 = 0;
        v23 = (int16_t)a2->f0x31a_16;
    } else {
        v24 = a2->f0x338_32;
        v25 = a2->f0x328_64 + (uint64_t)v24 * 20;
        v22 = *(uint32_u *)((v24 < a2->f0x330_16 ? v25 : 0) + 12);
        v23 = *(uint32_u *)(v25 + 16);
    }
    v26 = sub_1452da330(a2, 0xffffffff);
    v27 = a2->f0x11a0_32;
    v28 = ((uint32_t)v26 | v22) != 0;
    v29 = v23 > (int32_t)v27;
    if ((uint32_t)v26 + v22 >= v27 || (v28 & v29) != 0) {
        return;
    }
    v30 = sub_1450ab140(a2, 0xffffffff, 0);
    local_48 = v30;
    if (v30 != 0) {
        v31 = (void *)v2 + 136;
        v32 = (uint32_t)(a3 ^ 1) << 1;
        do {
            if (((uint64_t)1551 >> (v32 & 0x3f)) & 1) {
                v33 = v31 + (int64_t)*(int32_u *)(g_14670ec90 + (v32 << 2)) * 40;
            } else {
                v33 = (void *)&g_14ab6c948;
            }
            v34 = *(ptr_u *)v33;
            if (v34 == NULL) goto continue_b20;
            v35 = (struct s_141fdc010_40 *)sub_1403c7fd0(v34->f0x18_32);
            if ((((void *)v35 == a2) | (v35 == NULL)) != 0) goto continue_b20;
            if (v35->f0x330_16 == 0) goto continue_b20;
            local_50 = (uint64_t)v35;
            v36 = 0;
            for (;;) {
                if (sub_1450ab140(v35, v36, 0) == v30) {
                    sub_140dfa360(v35, 0, v36);
                }
                v37 = v36 + 1;
                if (v37 >= v35->f0x330_16) break;
                v36 = v37;
            }
        continue_b20:
            v32 = v32 + 1;
        } while (v32 != 18);
    }
    v38 = sub_1404dd470(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v38 != 0) {
        sub_140bfee80(v38 + 400); return;
    }
    return;
}
