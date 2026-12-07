#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141933960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e640.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e6f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int32_t class_1463f90a0::vf9(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t r13;
    uint64_t r12;
    bool v1;
    uint64_t v2, v4, v6, v11, v12, v18, v19, v23, v24, v27, v28, v40, v41;
    struct s_141933960_32 *v3;
    uint32_t v5, v8, v13, v20, v21, v22, v26, v32, v34, v35, v36, v43;
    struct s_141933960_34 *v7;
    void *v9, *v10, *v16, *v17;
    struct s_141933960_35 *v14;
    int32_t v15, v25, v37, v38;
    struct s_141933960_37 *v29;
    struct s_141933960_38 *v30;
    struct s_141933960_39 *v31;
    struct s_141933960_40 *v33;
    uint8_t v39, v42;
    uint32_t local_58;
    uint8_t local_54[20];

    if (a3 == NULL) {
        r12 = 0;
        return r12;
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_141933960_32 *)sub_144fa4a90(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
            v3 = NULL;
        } else {
            r12 = (r12 & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v3->f0x18_64 + 97) & 0x40) != 0) {
                return r12;
            }
            v2 = (r13 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (v4 == 0) {
        r12 = 0;
        return r12;
    }
    v5 = this->f0x10_32;
    *(uint64_u *)&local_54[12] = v2;
    v6 = sub_140d0e1c0(v5, a2);
    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    *(uint32_u *)local_54 = v6;
    if ((((uint32_t)v6 == 0) | (v7 == NULL)) != 0) {
        r12 = 0;
        return r12;
    }
    if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
        v8 = v7->f0x14_32;
        if (v8 == 0) {
            r12 = 0;
            return r12;
        }
        v9 = (void *)v7->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = (uint64_t)v8 << 2;
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v9)) + v12);
            v14 = ((struct s_141933960_35 *)(((char *)(v10)) + v13));
            if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == (uint32_t)v6) break;
            v12 = v12 + 4;
            if (v11 == v12) {
                r12 = 0;
                return r12;
            }
        }
    } else {
        v15 = v7->f0x14_32 - 1;
        if (v15 < 0) {
            r12 = 0;
            return r12;
        }
        v16 = (void *)v7->f0x18_64;
        v17 = *(ptr_u *)&g_14ab83ec0;
        v18 = 0;
        v19 = (uint32_t)v15;
        for (;;) {
            v20 = (uint32_t)(v18 + v19) >> 1;
            v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
            v14 = ((struct s_141933960_35 *)(((char *)(v17)) + v21));
            v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
            if (v22 == (uint32_t)v6) break;
            if (v22 > (uint32_t)v6) {
                v19 = v20 - 1;
            } else {
                v18 = v20 + 1;
            }
            if ((int32_t)v18 > (int32_t)v19) {
                r12 = 0;
                return r12;
            }
        }
    }
    if (v14 == NULL || v14->f0x19_8 != 1) {
        r12 = 0;
        return r12;
    }
    if (!v1) {
        v23 = sub_144fa4c80(a2, 26);
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v23 != 0) {
            return r12;
        }
        v24 = sub_14530eff0(a2, 49);
        v6 = (uint32_t)v6;
        if ((uint8_t)v24 != 0) {
            if ((uint8_t)sub_1418b7fa0(((struct class_1462e6510 *)(a2)), a3, ((struct class_1462e6510 *)(a2))) == 0) {
                return r12;
            }
        }
    }
    v25 = (uint32_t)sub_140d15860(((struct class_146396d00 *)(v4 + 400)), (uint32_t)v6);
    if (v25 <= 0 && this->f0x2c_8 != 0) {
        r12 = 0;
        return r12;
    }
    v26 = *(uint32_u *)&g_149251580;
    local_58 = v25;
    if (v26 == 0) {
        v27 = v26;
    } else {
        v28 = 0;
        v27 = v26;
        do {
            if (v28 > 9) goto continue_b45;
            v29 = ((struct s_140001440_32 *)(*(ptr_u *)(g_149251530 + (v28 << 3))));
            if ((((void *)v29 == a2) | (v29 == NULL)) != 0) goto continue_b45;
            v30 = (struct s_141933960_38 *)sub_144fa4a90(v29->f0x9c_32);
            v31 = (struct s_141933960_39 *)v30->f0x18_64;
            *(ptr_u *)&local_54[4] = v30;
            if (v31->f0x114_32 != 0) {
                v32 = 0;
                do {
                    v33 = (struct s_141933960_40 *)sub_14047cb80(v31, v32);
                    if (v33 == NULL || v33->f0x8_32 != this->f0x8_32) goto continue_b42;
                    v34 = *(uint32_u *)(*(uint64_u *)&local_54[4] + 60);
                    if (v34 != 0) {
                        v35 = v34;
                    } else {
                        v35 = (uint32_t)sub_14333e640(((struct class_1463f90a0 *)(v33)), a2, a3, 0);
                        v31 = ((struct s_140201750_32 *)(*(ptr_u *)(*(uint64_u *)&local_54[4] + 24)));
                    }
                    local_58 = local_58 + v35;
                continue_b42:
                    v36 = v32 + 1;
                    v32 = v36;
                } while (v32 < v31->f0x114_32);
                v27 = *(uint32_u *)&g_149251580;
            }
        continue_b45:
            v28 = v28 + 1;
        } while (v28 < (uint32_t)v27);
    }
    v37 = this->f0x24_32;
    v38 = local_58;
    if (v37 >= 0 && v38 >= v37) {
        r12 = 0;
        return r12;
    }
    if (*(uint8_t *)&local_54[12] == 0) {
        v39 = 0;
    } else {
        v40 = sub_140d0c7f0(v3, 128);
        v39 = v40;
        if (!v1 && v3->f0x20_64 != 0) {
            v41 = sub_1432ed900(v14->f0x20_32, a3);
            if ((uint8_t)v40 == 0) goto L_b60;
            v42 = 0;
            goto L_b56;
        }
    }
    v43 = *(uint32_u *)(v14->f0x10_64 + 32);
    v41 = sub_1432ed900(v14->f0x20_32, a3);
    if (v39 != 0) {
        v42 = (v43 & 2) >> 1;
    L_b56:
        if (v42 == 0 && *(uint8_t *)(*(uint64_u *)&g_14aad4508 + 249) != 0) {
            r12 = (v27 & 0xffffffffffffff00) | 1;
            if (v38 >= (int32_t)f32_to_i32_trunc((float)(int32_t)v41 * 0.2f)) {
                r12 = 0;
                return r12;
            }
            return r12;
        }
    }
L_b60:
    if ((uint8_t)sub_14333ec10(a3, (uint32_t)v41, local_54) == 0) {
        r12 = (v27 & 0xffffffffffffff00) | 1;
        return r12;
    }
    r12 = 0;
    return r12;
}
