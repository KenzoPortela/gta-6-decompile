#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440f4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_1420e6400.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2ffe0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

int32_t class_14660e690::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v11, *v20, *v22, *v29, *v30, *v31;
    struct s_14440f4c0_32 *v2, *v7, *v13, *v17, *v24, *v28;
    uint32_t v3, v6, v8, v10, v16, v21, v27, v34, v35;
    struct s_14440f4c0_33 *v4;
    uint64_t v5, v9, v12, v14, v18, v26, v32, v33;
    struct s_14440f4c0_35 *v15;
    uint8_t v19;
    uint128_t v23, v25;
    uint8_t local_7d;
    uint8_t local_7c[20];

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14440f4c0_33 *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 50))(v4, __noarg, v3)   == 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    v6 = this->f0x10_32;
    *(uint64_u *)&local_7c[12] = v5;
    if (((v6 != 1) | (v5 != 0)) != 1) {
        return 0;
    }
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v8 = this->f0x18_32;
    v9 = ((uint64_t)(sub_140504440(((void *)(v7->f0x0_64)), v7->f0x8_32, v8)));
    if (v9 == 0) {
        v10 = v6;
    } else {
        v11 = *(ptr_u *)v9;
        v9 = VTCALL(v11, 11)(v9, v11, v8);
        *(uint64_u *)&local_7c[4] = v9;
        if (v9 != 0) {
            v10 = v6;
            goto L_b19;
        }
        v10 = this->f0x10_32;
    }
    if (v10 == 4) {
        v12 = (v9 & 0xffffffffffffff00) | 1;
    } else {
        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        v12 = sub_140de63c0(((void *)(v13->f0x0_64)), v13->f0x8_32, this->f0x28_32, 0);
    }
    v14 = *(uint64_u *)&local_7c[12];
    *(uint64_u *)&local_7c[4] = 0;
    if (v14 != 0 && (uint8_t)v12 != 0) {
        v15 = (struct s_14440f4c0_35 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)&local_7c[12] + 156));
        if (v15 == NULL || (v15->f0x10_8 & 0x20) == 0) {
            *(uint64_u *)&local_7c[4] = 0;
        } else {
            *(uint64_u *)&local_7c[4] = v15->f0x898_64;
        }
        if (v10 == 4 && *(uint64_u *)&local_7c[4] == 0) {
            return 0;
        }
    }
L_b19:
    v16 = this->f0x10_32;
    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    local_7d = 1;
    if (v16 != 3) {
        v18 = sub_140de63c0(((void *)(v17->f0x0_64)), v17->f0x8_32, this->f0x24_32, 0);
        v19 = v18;
        v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        if ((uint8_t)v18 == 0 && this->f0x10_32 != 2) {
            local_7d = (uint8_t)sub_140de63c0(((void *)(v17->f0x0_64)), v17->f0x8_32, this->f0x20_32, 0);
            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
            v19 = 0;
        }
    } else {
        v19 = 1;
    }
    v20 = (void *)v17->f0x0_64;
    v21 = v17->f0x8_32;
    v22 = (void *)sub_140504440(v20, v21, this->f0x2c_32);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v20, v21, 0xf463a63d,   &v23);
    v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(v24->f0x0_64, v24->f0x8_32, 0x84addb40,   &v25);
    *(uint32_u *)local_7c = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x62a60362)   == 0) {
        this->sub_14440f810(v4, v22, v23, (uint32_t)v25, *(uint64_u *)&local_7c[12], *(uint64_u *)&local_7c[4], local_7d, v19, ((uint64_t)(local_7c)));
        v26 = 0;
        v27 = 1;
    } else {
        v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
        v26 = v4->f0x1c_32;
        v29 = (void *)sub_140504440(((void *)(v28->f0x0_64)), v28->f0x8_32, 0xa7550c02);
        if (v29 == NULL) {
            v27 = v26;
        } else {
            v30 = *(ptr_u *)v29;
            v27 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v30, 23))(v29, v30, 0xa7550c02);
            v26 = v4->f0x1c_32;
        }
        if ((uint32_t)v26 != 0) {
            v31 = (void *)v4->f0x20_64;
            v32 = (uint64_t)(uint32_t)v26 << 3;
            v33 = 0;
            do {
                if (*(uint32_u *)local_7c >= v27) {
                    return ((uint64_t)local_7c & 0xffffffffffffff00) | 1;
                }
                this->sub_14440f810(((void *)(*(uint64_u *)(((char *)(v31)) + v33))), v22, v23, (uint32_t)v25, *(uint64_u *)&local_7c[12], *(uint64_u *)&local_7c[4], local_7d, v19, ((uint64_t)(local_7c)));
                v33 = v33 + 8;
            } while (v32 != v33);
            v26 = (uint64_t)local_7c;
        }
    }
    v34 = *(uint32_u *)local_7c;
    v35 = (v26 & 0xffffffffffffff00) | 1;
    if (this->f0x14_32 == 0) {
        if (v34 != 0) {
            return v35;
        }
    } else if (v34 >= v27) {
        return v35;
    }
    return 0;
}

struct class_14659e650 *class_14660e690__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d09558));
}

void class_14660e690::sub_14440f810(void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint64_t a10)
{
    void *v1, *v7, *v8;
    uint64_t v2, v3;
    struct s_14440f810_32 *v4;
    uint128_t v5;
    uint8_t v6, v9, v11, v12;
    struct s_14440f810_33 *v10;
    uint8_t local_68[16];

    v1 = (void *)a10;
    if (a2 == NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        return;
    }
    v2 = VCALL(a2, 1)(a2, 0x9c8ab05c);
    v3 = VCALL(a2, 12)(a2);
    if ((uint8_t)v2 != 0 && v3 == 0) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        return;
    }
    v4 = (struct s_14440f810_32 *)VCALL(a2, 7)(a2);
    if (v4 == NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        return;
    }
    if (a3 != NULL && this->f0x14_32 == 2) {
        v5 = a5;
        VCALL(a2, 5)(a2, local_68);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 31))(a3, local_68, a4, v5)   != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            return;
        }
    }
    v6 = a9;
    v7 = (void *)a7;
    v8 = (void *)a6;
    if (a8 == 0) {
        v9 = (v7 != NULL) | v6;
        v10 = (struct s_14440f810_33 *)sub_144de6230(v4->f0x9c_32);
        if (v10 == NULL) {
            if (((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
                if (v9 == 0) goto L_b27;
                goto L_14440f979;
            }
            return;
        }
        if (v9 == 0) {
            v11 = v10->f0x30_8;
            goto L_b30;
        }
    } else {
        v10 = (struct s_14440f810_33 *)sub_144de6230(v4->f0x9c_32);
        if (v10 == NULL) {
            if (((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) goto L_14440f979;
            return;
        }
    }
    v12 = v10->f0x30_8;
    v11 = v12;
    if (v12 == 2 && (v7 == NULL || v10 == v7)) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    if (v6 == 0) {
        return;
    }
L_b30:
    if (v11 != 3) {
        return;
    L_14440f979:
        if ((uint8_t)sub_142d302e0(v4, v7) != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        } else if ((uint8_t)sub_142d305c0(v4, v7) != 0) {
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        }
        if (v6 == 0) {
            return;
        }
    L_b27:
        v10 = (struct s_14440f810_33 *)sub_144fe4680(v4);
        if (v10 == NULL) {
            return;
        }
    }
    if (this->f0x10_32 == 1) {
        if (v10 != v8) {
            return;
        }
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}
