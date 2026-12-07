#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442b5250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_14155a4e0.h"
#include "americas/src/sub_story/game/task/ai_142d2f740.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442b5140.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1465cf5b0::vf4(struct s_140096f50_37 *a2)
{
    struct s_1442b5250_32 *v1;
    void *v2, *v14, *v18, *v33, *v37;
    struct s_1442b5250_33 *v3, *v12, *v25;
    uint64_t v4, v7, v8, v9, v20, v21, v24, v26, v29, v30, v35, v36;
    uint32_t v5, v11, v13, v15, v19, v32, v34;
    struct s_1442b5250_34 *v6;
    struct s_1442b5250_35 *v10;
    struct s_1442b5250_36 *v16, *v31;
    uint16_t v17;
    uint8_t v22;
    bool v23;
    struct s_1442b5250_37 *v27;
    int32_t v28;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1442b5250_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x20_8 != 1) {
        sub_142d2f740(((void *)(v3->f0x0_64)), v3->f0x8_32, &local_38, this->f0x18_32, this->f0x1c_32);
        v4 = (uint64_t)&local_38;
        v5 = *(uint32_u *)v4;
    } else {
        v5 = this->f0x1c_32;
        v6 = (struct s_1442b5250_34 *)sub_144f68b80(v1->f0x9c_32);
        if (v6 != NULL) {
            sub_140019da0(v6->f0xcc00_32, &local_38);
            v7 = (uint64_t)&local_38;
            v5 = *(uint32_u *)v7;
        }
    }
    if (v5 == 0) {
        return 0;
    }
    v8 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32)));
    if (v8 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    sub_14155a4e0(&local_38, v5, v1, v9, 1);
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    v13 = this->f0x24_32;
    v14 = (void *)v12->f0x0_64;
    v15 = v12->f0x8_32;
    v16 = (struct s_1442b5250_36 *)sub_140504440(v14, v15, v13);
    if (v16 == NULL) {
        v17 = this->f0x30_16;
        if (v17 != 0) {
            v18 = (void *)this->f0x28_64;
            v19 = local_38;
            v20 = ((uint64_t)v17 << 2) - 4;
            v21 = 0;
            v22 = v17;
            for (;;) {
                v23 = *(uint32_u *)(((char *)(v18)) + v21) == v19;
                v22 = v23;
                if (v23) {
                    return v22;
                }
                if (v20 != v21) {
                    v21 = v21 + 4;
                } else {
                    break;
                }
            }
            return v22;
        }
        v24 = ((uint64_t)(sub_142d2fd30(v14, v15, this->f0x38_32, this->f0x3c_32)));
        v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        v26 = ((uint64_t)(sub_142d2fd30(((void *)(v25->f0x0_64)), v25->f0x8_32, this->f0x40_32, this->f0x44_32)));
        v27 = (struct s_1442b5250_37 *)sub_141140040(local_38);
        if (v27 != NULL) {
            v28 = v27->f0x4_32;
            return (v28 <= (int32_t)v26) & (v28 >= (int32_t)v24);
        }
    } else {
        v29 = VCALL(v16, 40)(v16, __noarg, v13);
        v30 = *(uint64_u *)(v16->f0x0_64 + 8);
        if ((uint8_t)v29 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v30))(v16, 0x7257f711)   != 0) {
                VCALL(v16, 25)(v16, &local_34);
                v22 = 1;
                if (local_34 == local_38) {
                    return v22;
                }
            }
        } else {
            v31 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v30))(v16, 0x62a60362)   != 0 ? v16 : NULL;
            v32 = v31->f0x1c_32;
            if (v32 == 0) {
                return 0;
            }
            v33 = (void *)v31->f0x20_64;
            v34 = local_38;
            v35 = (uint64_t)v32 << 3;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(((char *)(v33)) + v36);
                if (v37 == NULL) goto continue_b19;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 1))(v37, 0x7257f711)   == 0) goto continue_b19;
                VCALL(v37, 25)(v37, &local_34);
                if (local_34 == v34) {
                    return 1;
                }
            continue_b19:
                v36 = v36 + 8;
            } while (v35 != v36);
        }
    }
    return 0;
}
