#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c62e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/peds/peds_1451adfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443c62e0(struct s_1443c62e0_0 *a1, int32_t a2)
{
    struct s_1443c62e0_33 *v1;
    uint64_t v2, v3, v4, v6, v10, v11, v30, v31, v33, v34, v36, v37;
    struct s_1443c62e0_34 *v5;
    uint32_t v7, v8, v9, v12, v14, v15, v20, v35, v39;
    struct s_1443c62e0_39 *v13;
    struct s_1443c62e0_40 *v16;
    uint8_t v17, v24, v28, v29;
    struct s_1443c62e0_36 *v18, *v40;
    void *v19;
    struct s_1443c62e0_42 *v21;
    struct s_1443c62e0_43 *v22;
    struct s_1443c62e0_44 *v23;
    struct s_1443c62e0_45 *v25;
    struct s_1443c62e0_41 *v26;
    struct s_1443c62e0_46 *v27;
    uint16_t v32, v38;

    v1 = (struct s_1443c62e0_33 *)a1->f0x0_64;
    if (v1->f0x10_16 <= a2) {
        return;
    }
    v2 = (uint32_t)a2;
    v3 = v2 << 3;
    if (*(uint64_u *)(v1->f0x8_64 + v3) == 0) {
        return;
    }
    v4 = *(uint16_u *)(v1->f0x20_64 + ((int64_t)a2 << 1));
    v5 = *(ptr_u *)a1->f0x8_64;
    if (v5 == NULL) {
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + (v4 << 3));
    }
    v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4376);
    if (v6 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v5->f0x0_64)   == 0) {
            return;
        }
    }
    v7 = *(uint32_u *)a1->f0x18_64;
    if (v7 != -1) {
        v8 = v7;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + (v4 << 3)) + 60);
    }
    v9 = v8 & *(uint32_u *)a1->f0x20_64;
    if ((((uint8_t)v9 == 0) | (v9 < 256)) != 0 || (int8_t)v5->f0x39_8 > -1) {
        return;
    }
    v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4632);
    if (v10 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v2)   == 0) {
            return;
        }
    }
    if (*(uint8_t *)a1->f0x28_64 != 1) {
        v11 = *(uint32_u *)a1->f0x30_64;
    } else {
        v12 = *(uint32_u *)a1->f0x30_64;
        v13 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + v3) + 64);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = (uint32_t)(v13->f0x8_64 >> 39) & 1;
        }
        v11 = v14 + v12;
    }
    v15 = (uint32_t)sub_145387c70(v5, (uint8_t)((int32_t)v11 > 7 ? (uint32_t)v11 : (uint32_t)(v11 + 8)), 1);
    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v17 = v16->f0x8_8;
    if (v15 != 0) {
        v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v19 = (void *)v18 + 4624;
        v20 = 0;
        do {
            if (v17 == 0) {
                sub_1455db994();
            }
            sub_144da8830(v5, v18->f0x12a8_64, v20);
            v21 = (struct s_1443c62e0_42 *)a1->f0x38_64;
            v22 = (struct s_1443c62e0_43 *)v21->f0x0_64;
            *(uint32_u *)v19 = a2;
            sub_1451adfa0(*(uint64_u *)(v22->f0x8_64 + v3), v21->f0x8_32, v21->f0xc_32);
            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v24 = v23->f0x8_8;
            if (v24 != 0) {
                v17 = v24;
            } else {
                sub_1455db994();
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v17 = v25->f0x8_8;
            }
            v26 = (struct s_1443c62e0_41 *)v18->f0x12a8_64;
            v27 = (struct s_1443c62e0_46 *)v26->f0x12748_64;
            if (v27 == NULL) goto continue_b32;
            v28 = v27->f0xa_8;
            if ((v28 & 0xf) == 0) goto continue_b32;
            if ((v28 & 1) != 0) {
                v29 = v26->f0x12750_8;
                if (v26->f0x1236c_8 != v29) {
                    v26->f0x1236c_8 = v29;
                    v30 = v26->f0x12520_64;
                    if (v26->f0x123ec_8 == v29) {
                        v31 = v30 & 0xfffffffffff7ffff;
                    } else {
                        v31 = v30 | 0x80000;
                    }
                    v26->f0x12520_64 = v31;
                }
            }
            if ((v28 & 2) != 0) {
                v32 = v26->f0x12752_16;
                if (v26->f0x1236e_16 != v32) {
                    v26->f0x1236e_16 = v32;
                    v33 = v26->f0x12520_64;
                    if (v26->f0x123ee_16 == v32) {
                        v34 = v33 & 0xffffffffffefffff;
                    } else {
                        v34 = v33 | 0x100000;
                    }
                    v26->f0x12520_64 = v34;
                }
            }
            if ((v28 & 8) != 0) {
                v35 = v26->f0x12758_32;
                if (v26->f0x12368_32 != v35) {
                    v26->f0x12368_32 = v35;
                    v36 = v26->f0x12520_64;
                    if (v26->f0x123e8_32 == v35) {
                        v37 = v36 & 0xfffffffffdffffff;
                    } else {
                        v37 = v36 | 0x2000000;
                    }
                    v26->f0x12520_64 = v37;
                }
            }
            if ((v28 & 4) == 0) goto continue_b32;
            v38 = v26->f0x12754_16;
            if (v26->f0x12378_16 != v38) {
                v26->f0x12378_16 = v38;
                v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
            }
        continue_b32:
            v39 = v20 + 1;
            v26->f0x12748_64 = 0;
            v20 = v39;
        } while (v15 != v20);
    }
    if (v17 == 0) {
        sub_1455db994();
    }
    v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)(v40->f0x12a8_64 + 0x12743) = 0;
    v40->f0x1220_64 = 0;
    return;
}
