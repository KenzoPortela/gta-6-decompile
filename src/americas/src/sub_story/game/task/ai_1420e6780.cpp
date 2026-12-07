#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e6780.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_141926880.h"
#include "americas/src/sub_story/game/network/network_1419268d0.h"
#include "americas/src/sub_story/game/task/ai_1420e6740.h"
#include "americas/src/sub_story/game/task/ai_1444122f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_14660d9d0::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v6, *v14, *v16, *v24, *v27, *v33, *v38, *v41;
    struct s_1420e6780_32 *v2;
    struct s_1420e6780_36 *v3;
    struct s_1420e6780_33 *v4, *v11, *v15;
    uint32_t v5, v7, v10, v12, v17, v19, v23, v29, v32, v37;
    struct s_1420e6780_34 *v8, *v22, *v36;
    bool v9;
    struct s_1420e6780_35 *v13, *v31;
    uint64_t v18, v20, v21, v25, v26, v28, v30, v34, v35, v39, v40;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL || *(uint64_u *)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1420e6780_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if (v2->f0x30_8 == 3) {
            v3 = (struct s_1420e6780_36 *)sub_145453850(v2);
            if (v3 != NULL) {
                if (v3->f0x1d8_8 == 0) {
                    v2 = (struct s_1420e6780_32 *)sub_1419268d0(((void *)(v3->f0x20_64)), v3->f0x28_16);
                    if (v2 == NULL) {
                        return 0;
                    }
                }
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v5 = this->f0x18_32;
    v6 = (void *)v4->f0x0_64;
    v7 = v4->f0x8_32;
    v8 = (struct s_1420e6780_34 *)sub_140504440(v6, v7, v5);
    v9 = v8 == NULL;
    if (v9) {
        v10 = v7;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 50))(v8, __noarg, v5)   == 0) {
            return 0;
        }
        v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        v6 = (void *)v11->f0x0_64;
        v10 = v11->f0x8_32;
    }
    v12 = this->f0x1c_32;
    v13 = (struct s_1420e6780_35 *)sub_140504440(v6, v10, v12);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (void *)v13->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v14, 50))(v13, v14, v12)   == 0) {
        return 0;
    }
    v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v16 = (void *)v15->f0x0_64;
    v17 = v15->f0x8_32;
    v18 = ((uint64_t)(sub_140504440(v16, v17, this->f0x28_32)));
    v19 = this->f0x24_32;
    local_98 = v18;
    local_a0 = ((uint64_t)(sub_140504440(v16, v17, v19)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 40))(v13, __noarg, v19)   == 0) {
        if (v9) {
            v20 = local_98;
            v21 = (uint64_t)local_68;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 40))(v8)   != 0) {
                v22 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x62a60362)   != 0 ? v8 : NULL;
                v23 = v22->f0x1c_32;
                if (v23 == 0) {
                    return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                }
                v24 = (void *)v22->f0x20_64;
                v25 = ((uint64_t)v23 << 3) - 8;
                v26 = 0;
                for (;;) {
                    v27 = *(ptr_u *)(((char *)(v24)) + v26);
                    VCALL(v27, 5)(v27, local_88);
                    v28 = this->sub_1444122f0(local_88, v13, ((void *)(local_a0)), local_98);
                    v29 = v28;
                    if ((uint8_t)v28 == 0) {
                        return v29;
                    }
                    if (v25 != v26) {
                        v26 = v26 + 8;
                    } else {
                        break;
                    }
                }
                return v29;
            }
            VCALL(v8, 5)(v8, local_88);
            v20 = local_98;
            v21 = (uint64_t)local_88;
        }
        v29 = (uint32_t)this->sub_1444122f0(((void *)(v21)), v13, ((void *)(local_a0)), v20);
        return v29;
    }
    v30 = VCALL(v13, 1)(v13, 0x62a60362);
    v29 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
    v31 = (uint8_t)v30 != 0 ? v13 : NULL;
    v32 = v31->f0x1c_32;
    if (v32 == 0) {
        return v29;
    }
    v33 = (void *)v31->f0x20_64;
    *(ptr_u *)&local_88[24] = ((char *)(v33)) + ((uint64_t)v32 << 3);
    do {
        local_90 = *(uint64_u *)v33;
        if (v9) {
            v34 = local_98;
            v35 = (uint64_t)local_68;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 40))(v8)   != 0) {
                v36 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x62a60362)   != 0 ? v8 : NULL;
                v37 = v36->f0x1c_32;
                if (v37 == 0) goto continue_b28;
                v38 = (void *)v36->f0x20_64;
                v39 = (uint64_t)v37 << 3;
                v40 = 0;
                do {
                    v41 = *(ptr_u *)(((char *)(v38)) + v40);
                    VCALL(v41, 5)(v41, local_88);
                    if ((uint8_t)this->sub_1444122f0(local_88, ((void *)(local_90)), ((void *)(local_a0)), local_98) == 0) {
                        return 0;
                    }
                    v40 = v40 + 8;
                } while (v39 != v40);
                goto continue_b28;
            }
            VCALL(v8, 5)(v8, local_88);
            v34 = local_98;
            v35 = (uint64_t)local_88;
        }
        if ((uint8_t)this->sub_1444122f0(((void *)(v35)), ((void *)(local_90)), ((void *)(local_a0)), v34) == 0) {
            return 0;
        }
    continue_b28:
        v33 = ((char *)(v33)) + 8;
    } while ((uint64_t)v33 != *(uint64_u *)&local_88[24]);
    return v29;
}
