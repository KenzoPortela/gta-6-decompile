#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/peds/peds_141705720.h"
#include "americas/src/sub_story/game/camera/camera_14207b6b0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d120.h"

int32_t sub_14127c760(struct s_14127c760_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12, v13, v15, v18, v19, v23, v25, v31, v32, v37, v38, v39, v41;
    struct s_14127c760_33 *v2;
    struct s_14127c760_32 *v3;
    struct s_14127c760_34 *v6;
    struct s_14127c760_35 *v9;
    bool v10;
    struct s_14127c760_36 *v14;
    struct s_14127c760_37 *v16;
    struct s_14127c760_38 *v17;
    struct s_14127c760_39 *v20;
    struct s_14127c760_40 *v21;
    struct s_14127c760_41 *v22;
    uint64_t v24, v27, v28, v34, v36, v40, v42;
    void *v26, *v33, *v35;
    struct s_14127c760_43 *v29;
    struct s_14127c760_44 *v30;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_74;
    uint8_t local_70[8];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14127c760_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_14127c760_34 *)a1->f0x30_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = a1->f0x4c_32;
    v8 = a1->f0x40_32;
    v9 = (struct s_14127c760_35 *)sub_144eb3780(v2->f0x9c_32);
    v10 = v9 == NULL;
    if (v10) {
        v11 = 0;
    } else {
        v11 = (int8_t)v9->f0x40_8;
    }
    if (a1->f0x44_8 == 0) {
        if ((uint8_t)sub_14207b6b0(a1) == 0) {
            return 0;
        }
    }
    if ((~v8 & 0x3fffff) == 0) {
        v12 = v7;
        v13 = v8;
    } else {
        v14 = (struct s_14127c760_36 *)sub_144e929d0(v8);
        if (v14 == NULL || (v14->f0x99_8 & 7) != 6) {
            v12 = v7;
            v13 = v8;
        } else {
            v15 = v6->f0x118_32;
            local_74 = v8;
            if ((uint8_t)sub_143b5b920(v14, 0, v15, &g_1492db2c0) != 0) {
                return 0;
            }
            if ((uint8_t)sub_143b5b920(v14, 0, v6->f0x118_32, &g_149276360) != 0) {
                return 0;
            }
            v12 = a1->f0x4c_32;
            v13 = local_74;
        }
    }
    if (v12 == v11) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    v16 = (struct s_14127c760_37 *)a1->f0x28_64;
    if (v16 != NULL && v16->f0x11c_32 != 0) {
        if ((uint8_t)sub_143b6b310(v6, v16) == 0) {
            return 0;
        }
    }
    v17 = (struct s_14127c760_38 *)sub_144dc1e80(v2->f0x9c_32);
    local_60 = (uint64_t)v6;
    local_74 = v13;
    if (v10) {
        if (v17 == NULL) goto L_14127cb21;
        v18 = v17->f0xc4_32;
    } else {
        v18 = (uint32_t)sub_144db6280(v9->f0x8_64);
    }
    if (v18 != 0) {
        *(uint64_u *)local_80 = 0;
        local_88 = 0;
        *(ptr_u *)&local_58[16] = (void *)v9 + 64;
        v19 = 0;
        v6 = NULL;
        do {
            if (v7 == v19) goto continue_b27;
            if (!v10) {
                v20 = (struct s_14127c760_39 *)sub_144db6390(*(uint64_u *)&local_58[16], v19);
                if (v20 != NULL) {
                    v21 = (struct s_14127c760_40 *)sub_144e59150(v20->f0x9c_32);
                    if (v21 == NULL) goto continue_b27;
                    v22 = (struct s_14127c760_41 *)v21->f0x88_64;
                    if (v22 == NULL || v22->f0x118_32 != *(uint32_u *)(local_60 + 280)) goto continue_b27;
                    sub_141705720(local_58, v20);
                    v23 = *(uint32_u *)local_58;
                    if (v23 == 0) goto continue_b27;
                    v24 = (uint32_t)(uint64_t)v6;
                    if ((uint32_t)(uint64_t)v6 != *(uint32_u *)local_80) {
                        v25 = v23;
                        v26 = (void *)local_88;
                    } else {
                        local_64 = v23;
                        *(uint64_u *)local_70 = v24;
                        v27 = ((uint32_t)(uint64_t)v6 < 2 ? 1 : (uint32_t)(uint64_t)v6 >> 1) + (uint32_t)(uint64_t)v6;
                        *(uint64_u *)local_80 = v27;
                        v26 = (void *)sub_144d9c140(4, v27 << 2);
                        v28 = local_88;
                        if ((uint32_t)(uint64_t)v6 != 0) {
                            local_88 = v28;
                            memcpy(v26, local_88, *(uint64_u *)local_70 << 2);
                            v28 = local_88;
                        }
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                        v25 = local_64;
                        v24 = *(uint64_u *)local_70;
                    }
                    *(uint32_u *)(v26 + (v24 << 2)) = v25;
                    v6 = (struct s_14127c760_34 *)(uint64_t)((uint32_t)(uint64_t)v6 + 1);
                    local_88 = (uint64_t)v26;
                    goto continue_b27;
                }
            }
            if (v17 == NULL) goto continue_b27;
            v29 = (struct s_14127c760_43 *)sub_14552d120(v17->f0xc4_32, v17->f0xc8_64, v19);
            if (v29 == NULL) goto continue_b27;
            v30 = (struct s_14127c760_44 *)v29->f0x98_64;
            if (v30 == NULL || v30->f0x118_32 != *(uint32_u *)(local_60 + 280)) goto continue_b27;
            sub_1404dfaa0(v29, local_58);
            v31 = *(uint32_u *)local_58;
            if (v31 == 0) goto continue_b27;
            if ((uint32_t)(uint64_t)v6 != *(uint32_u *)local_80) {
                v32 = v31;
                v33 = (void *)local_88;
                *(uint32_u *)(v33 + ((uint64_t)(uint32_t)(uint64_t)v6 << 2)) = v32;
                v6 = (struct s_14127c760_34 *)(uint64_t)((uint32_t)(uint64_t)v6 + 1);
                local_88 = (uint64_t)v33;
            } else {
                *(uint32_u *)local_70 = v31;
                v34 = ((uint32_t)(uint64_t)v6 < 2 ? 1 : (uint32_t)(uint64_t)v6 >> 1) + (uint32_t)(uint64_t)v6;
                *(uint64_u *)local_80 = v34;
                v35 = (void *)sub_144d9c140(4, v34 << 2);
                v36 = local_88;
                if ((uint32_t)(uint64_t)v6 != 0) {
                    local_88 = v36;
                    memcpy(v35, local_88, (uint64_t)(uint32_t)(uint64_t)v6 << 2);
                    v36 = local_88;
                }
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v37 = *(uint32_u *)local_70;
                *(uint32_u *)(v35 + ((uint64_t)(uint32_t)(uint64_t)v6 << 2)) = v37;
                v6 = (struct s_14127c760_34 *)(uint64_t)((uint32_t)(uint64_t)v6 + 1);
                local_88 = (uint64_t)v35;
            }
        continue_b27:
            v38 = v19 + 1;
            v19 = v38;
        } while (v18 != v19);
        goto L_b58;
    }
L_14127cb21:
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v6 = NULL;
L_b58:
    v39 = *(uint64_u *)local_80;
    v40 = local_88;
    v41 = local_74;
    *(uint32_u *)&local_58[4] = (uint32_t)(uint64_t)v6;
    *(uint32_u *)local_58 = v39;
    *(uint64_u *)&local_58[8] = v40;
    v42 = sub_143b6b370(local_60, v2->f0x20_64, v41, v9, v7, local_58);
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    if ((uint8_t)v42 == 0) {
        return 0;
    }
    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
}
