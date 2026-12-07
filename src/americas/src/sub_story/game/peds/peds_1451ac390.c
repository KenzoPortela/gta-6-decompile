#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ac390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402eb050.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe150.h"
#include "americas/src/sub_story/game/physics/physics_145ebe180.h"

int8_t sub_1451ac390(struct s_1451ac390_0 *a1, struct s_1451ac390_1 *a2)
{
    uint32_t v1, v5, v7, v9, v10, v11, v19, v20, v29, v31, v32, v38, v39, v43, v45, v46, v47, v48;
    struct s_1451ac390_33 *v2;
    uint16_t v3, v23;
    void *v4, *v12, *v15, *v24, *v25, *v33, *v34, *v40;
    struct s_1451ac390_39 *v6;
    struct s_1451ac390_40 *v8;
    uint64_t v13, v14, v16, v18, v26, v27, v35, v36, v37, v41, v42, v49, v50, v51, v52;
    struct s_1451ac390_38 *v17;
    struct s_1451ac390_34 *v21;
    struct s_1451ac390_35 *v22;
    struct s_1451ac390_36 *v28;
    struct s_1451ac390_37 *v30;
    struct s_1451ac390_41 *v44;
    uint32_t local_4c;
    uint64_t local_48;

    if (a2->f0x10_64 == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1402eb050();
    a2->f0x34_32 = v1;
    local_4c = v1;
    v2 = (struct s_1451ac390_33 *)sub_1402eb370(a2->f0x10_64, 0);
    if (v2 != NULL) {
        v3 = v2->f0x20_16;
        if (v3 != 0) {
            v4 = (void *)a2 + 32;
            local_48 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = (struct s_1451ac390_39 *)sub_1454382e0(v2->f0x18_64, v2->f0x20_16, v5);
                if (v6 == NULL) goto continue_b41;
                if ((v6->f0xa6_8 & 0x10) == 0) goto continue_b41;
                v7 = v6->f0x58_32;
                if (v7 == 0x1ffff) goto continue_b41;
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) goto continue_b41;
                v11 = v7 & 0xfffe0000;
                if ((v10 & 0x7fe0000) != v11) goto continue_b41;
                v12 = (void *)v8->f0x0_64;
                if (v12 == NULL) goto continue_b41;
                v13 = v9 * v8->f0x8_32;
                a2->f0x38_64 = (uint64_t)v6;
                v14 = a1->f0x8_64;
                v15 = v12 + v13;
                v16 = a1->f0x0_64;
                if (v16 == 0) {
                    v17 = (struct s_1451ac390_38 *)((fn_t)v14)(v15, a2, v11);
                } else {
                    if (v14 == (uint64_t)sub_145ebe150) {
                        v17 = (struct s_1451ac390_38 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(*(uint32_u *)(v15 + 156), 80);
                        if (v17 == NULL || v17->f0xfa_8 != 1) goto continue_b41;
                        return 1;
                    }
                    if (v14 == (uint64_t)sub_145ebe180) {
                        v18 = ((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(*(uint32_u *)(v15 + 156), 128);
                        v19 = a2->f0x34_32;
                        if (v19 == 3) {
                            if (v18 == 0) goto continue_b41;
                            if ((uint32_t)sub_144e92640(v18 + 288, 361) == -1) goto continue_b41;
                        }
                        sub_1402eb9d0(a2->f0x0_64, a2->f0x8_64, v4, a2->f0x10_64, v15, a2->f0x30_8, v19 - 5 < 0xfffffffe, v6);
                        goto continue_b41;
                    }
                    v17 = (struct s_1451ac390_38 *)((fn_t)v14)(v16, v15, a2);
                }
                if ((uint8_t)(uint64_t)v17 != 0) {
                    return 1;
                }
            continue_b41:
                v20 = v5 + 1;
                v5 = v20;
            } while (v3 != v5);
        }
    }
    a2->f0x38_64 = 0;
    if (v1 - 2 <= 4) {
        v21 = (struct s_1451ac390_34 *)sub_144da6540(*(uint32_u *)(a2->f0x10_64 + 156));
        if (v21 != NULL) {
            v22 = (struct s_1451ac390_35 *)v21->f0x10e0_64;
            if (v22 != NULL) {
                v23 = v22->f0x28_16;
                if (v23 != 0) {
                    v24 = (void *)v22->f0x20_64;
                    v25 = (void *)a2 + 32;
                    v26 = (uint32_t)v23 << 3;
                    v27 = 0;
                    do {
                        v28 = *(ptr_u *)(v24 + v27);
                        v29 = v28->f0x20_32;
                        if (v29 == 0x1ffff) goto continue_b21;
                        v30 = *(ptr_u *)&g_14abb6918;
                        v31 = v29 & 0x1ffff;
                        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                        if ((~v32 & v30->f0x30_32) != 0) goto continue_b21;
                        if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) goto continue_b21;
                        v33 = (void *)v30->f0x0_64;
                        if (v33 == NULL) goto continue_b21;
                        if ((v28->f0x92_8 & 2) != 0) goto continue_b21;
                        v34 = v33 + v31 * v30->f0x8_32;
                        if ((uint8_t)sub_1400825f0(v34) == 0) goto continue_b21;
                        v35 = a1->f0x0_64;
                        v36 = a1->f0x8_64;
                        if (v35 == 0) {
                            v17 = (struct s_1451ac390_38 *)((fn_t)v36)(v34, a2);
                        } else {
                            if (v36 == (uint64_t)sub_145ebe150) {
                                v17 = (struct s_1451ac390_38 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(*(uint32_u *)(v34 + 156), 80);
                                if (v17 == NULL || v17->f0xfa_8 != 1) goto continue_b21;
                                return 1;
                            }
                            if (v36 == (uint64_t)sub_145ebe180) {
                                v37 = ((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(*(uint32_u *)(v34 + 156), 128);
                                v38 = a2->f0x34_32;
                                if (v38 == 3) {
                                    if (v37 == 0) goto continue_b21;
                                    if ((uint32_t)sub_144e92640(v37 + 288, 361) == -1) goto continue_b21;
                                }
                                sub_1402eb9d0(a2->f0x0_64, a2->f0x8_64, v25, a2->f0x10_64, v34, a2->f0x30_8, v38 - 5 < 0xfffffffe, a2->f0x38_64);
                                goto continue_b21;
                            }
                            v17 = (struct s_1451ac390_38 *)((fn_t)v36)(v35, v34, a2);
                        }
                        if ((uint8_t)(uint64_t)v17 != 0) {
                            return 1;
                        }
                    continue_b21:
                        v27 = v27 + 8;
                    } while (v26 != v27);
                }
            }
        }
    }
    a2->f0x34_32 = 4;
    v39 = *(uint32_u *)&g_147b942bc;
    if (v39 == 0) {
        return 0;
    }
    v40 = *(ptr_u *)&g_147b942c0;
    v41 = (uint64_t)v39 << 2;
    v42 = 0;
    for (;;) {
        v43 = *(uint32_u *)(v40 + v42);
        if (v43 != 0x1ffff) {
            v44 = *(ptr_u *)&g_14abb6918;
            v45 = v43 & 0x1ffff;
            v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
            v47 = ~v46 & v44->f0x30_32;
            if (v47 == 0) {
                v48 = v46 & 0x7fe0000;
                if (v48 == (v43 & 0xfffe0000)) {
                    v49 = v44->f0x0_64;
                    if (v49 != 0) {
                        v50 = a1->f0x0_64;
                        v51 = v49 + v45 * v44->f0x8_32;
                        v52 = a1->f0x8_64;
                        if (v50 == 0) {
                            v17 = (struct s_1451ac390_38 *)((fn_t)v52)(v51, a2, v48, v47);
                        } else {
                            v17 = (struct s_1451ac390_38 *)((fn_t)v52)(v50, v51, a2, v47);
                        }
                        if ((uint8_t)(uint64_t)v17 != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        v42 = v42 + 4;
        if (v41 == v42) {
            return 0;
        }
    }
}
