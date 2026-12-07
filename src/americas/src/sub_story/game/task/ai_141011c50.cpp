#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141011c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/scene/scene_141011ac0.h"
#include "americas/src/sub_story/game/scene/scene_141011f20.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_146395200::sub_141011c50(struct s_140050480_36 *a2, void *a3)
{
    uint64_t r12;
    uint16_t v1, v9, v10;
    float v2, v22, v24;
    uint64_t v3, v4, v6, v11, v12, v23, v28;
    struct s_141011f20_0 *v5;
    uint32_t v7, v8, v13, v14, v15, v16, v17, v18, v20, v21, v25, v26, v27, v29, v30, v31, v32, v33, v34,
        v35, v37, v38, v39;
    void *v19;
    int32_t v36;
    uint8_t local_88[48];
    uint64_t local_50;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)&local_88[32] = 0;
    }
    v1 = this->f0x20_16;
    if (v1 == 0) {
        v2 = 0.0f;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = 0.0f;
        do {
            v5 = ((struct s_140466df0_32 *)(*(ptr_u *)(this->f0x18_64 + v3)));
            if (v5 == NULL) goto continue_b8;
            if ((uint8_t)sub_141011f20(v5, a2) != 0) {
                v6 = (uint64_t)local_88 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 32;
                *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
                v2 = v2 + *(float_u *)(this->f0x18_64 + v3 + 8);
            }
        continue_b8:
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v1 != v4);
        v7 = *(uint32_u *)&local_88[32];
        if (v7 != 0) {
            v8 = v7;
            r12 = 0;
            goto L_b11;
        }
        r12 = (v4 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&local_88[36] != 0) {
            v8 = 0;
            goto L_b11;
        }
    }
    r12 = (r12 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&local_88[40] == 0 && *(uint32_u *)&local_88[44] == 0) {
        return NULL;
    }
    v8 = 0;
L_b11:
    v9 = *(uint16_u *)a3;
    v10 = (uint16_t)sub_1451e9ea0(a2->f0xf8_16, v9);
    sub_144e523e0(&local_50, v10);
    *(uint16_u *)a3 = v9 + 256;
    v11 = local_50;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    local_50 = v12;
    if ((uint8_t)r12 != 0) {
        v13 = *(uint32_u *)&local_88[36];
        if (v13 != 0) {
            v14 = v13;
            v15 = 63;
        } else {
            v16 = *(uint32_u *)&local_88[40];
            if (v16 != 0) {
                v14 = v16;
                v15 = 95;
            } else {
                v17 = *(uint32_u *)&local_88[44];
                if (v17 == 0) goto L_b38;
                v14 = v17;
                v15 = 127;
            }
        }
    } else {
        v14 = v8;
        v15 = 31;
    }
    v18 = v15 - clz32(-v14 & v14);
    if (v18 != -1) {
        v19 = (void *)this->f0x18_64;
        v20 = (uint32_t)v1 >> 5;
        v21 = v18;
        v22 = v2 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v12 & 0x7fffff);
        for (;;) {
            v23 = (uint64_t)v19 + ((uint64_t)v21 << 4);
            v24 = *(float_u *)(v23 + 8);
            if (v24 >= v22) {
                return *(ptr_u *)v23;
            }
            v25 = v21 + 1;
            v26 = v25 >> 5;
            if (v26 > v20) break;
            v27 = *(uint32_u *)(local_88 + ((uint64_t)v26 << 2) + 32);
            if (v27 == 0) {
                v28 = v26;
            } else {
                v29 = v25 & 0x1f;
                if (v29 == 0) {
                    v30 = v27;
                    v31 = v26;
                    goto continue_b19;
                }
                v32 = shl32(lshr32(v27, (uint8_t)v29), (uint8_t)v29);
                if (v32 != 0) {
                    v30 = v32;
                    v31 = v26;
                    goto continue_b19;
                }
                v28 = v26;
            }
            for (;;) {
                if (v20 == v28) goto break_b34;
                v33 = *(uint32_u *)(local_88 + (v28 << 2) + 36);
                v28 = v28 + 1;
                if (v33 != 0) {
                    v30 = v33;
                    v31 = v28;
                    break;
                }
            }
        continue_b19:
            v34 = (v31 << 5) - clz32(-v30 & v30) + 31;
            if (v34 > v1) break;
            v21 = v34;
            v22 = v22 - v24;
        }
    }
break_b34:
    if ((uint8_t)r12 == 0) {
        v35 = 0;
        v36 = v35 - clz32(-v8 & v8);
        if (v36 < -31) {
            return NULL;
        }
        v23 = this->f0x18_64 + ((int64_t)v36 << 4) + 496;
        return *(ptr_u *)v23;
    }
    v37 = *(uint32_u *)&local_88[36];
    if (v37 != 0) {
        v8 = v37;
        v35 = 32;
        v36 = v35 - clz32(-v8 & v8);
        if (v36 < -31) {
            return NULL;
        }
        v23 = this->f0x18_64 + ((int64_t)v36 << 4) + 496;
        return *(ptr_u *)v23;
    }
L_b38:
    v38 = *(uint32_u *)&local_88[40];
    if (v38 != 0) {
        v8 = v38;
        v35 = 64;
    } else {
        v39 = *(uint32_u *)&local_88[44];
        if (v39 == 0) {
            return NULL;
        }
        v8 = v39;
        v35 = 96;
    }
    v36 = v35 - clz32(-v8 & v8);
    if (v36 < -31) {
        return NULL;
    }
    v23 = this->f0x18_64 + ((int64_t)v36 << 4) + 496;
    return *(ptr_u *)v23;
}
