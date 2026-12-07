#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144326ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/camera/camera_1430524f0.h"
#include "americas/src/sub_story/game/script/script_143648130.h"
#include "americas/src/sub_story/game/script/script_143648530.h"
#include "americas/src/sub_story/game/script/script_143648570.h"
#include "americas/src/sub_story/game/scene/scene_144325db0.h"
#include "americas/src/sub_story/game/peds/peds_144326aa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_1465c52f0::vf1(struct s_14002dec0_36 *a2, struct s_144326ad0_2 *a3)
{
    void *rbp;
    struct s_144326ad0_32 *v1;
    struct s_144326ad0_38 *v2;
    struct s_144326ad0_35 *v3;
    struct s_144326ad0_33 *v4;
    struct s_144326ad0_36 *v5;
    struct s_144326ad0_37 *v6;
    uint32_t v7, v11;
    uint64_t v8, v9, v12, v13, v25;
    struct s_144326ad0_34 *v10;
    struct s_144326ad0_39 *v14;
    int8_t v15, v17, v19, v27;
    struct s_144326ad0_40 *v16;
    uint128_t v18;
    void *v20;
    float v21;
    bool v22;
    struct class_14647d5e0 *v23, *v24;
    struct class_14647d5a0 *v26;

    v1 = (struct s_144326ad0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = (struct s_144326ad0_33 *)v1->f0x18_64;
        if (v4 == NULL) {
            v5 = (struct s_144326ad0_36 *)v1->f0x10_64;
            if (v5 == NULL) {
                v2 = NULL;
                v3 = NULL;
            } else {
                v6 = (struct s_144326ad0_37 *)v5->f0x20_64;
                do {
                    v7 = v6->f0xc_32;
                    if (v7 == 0) goto continue_b17;
                    rbp = (void *)v6->f0x10_64;
                    v8 = (uint64_t)v7 << 3;
                    v9 = 0;
                    do {
                        v3 = ((struct s_144326ad0_35 *)(*(ptr_u *)(((char *)(rbp)) + v9)));
                        if (v3 == NULL) goto continue_b16;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x9515e90a)   != 0) {
                            v2 = (struct s_144326ad0_38 *)v3->f0x30_64;
                            goto L_b21;
                        }
                    continue_b16:
                        v9 = v9 + 8;
                    } while (v8 != v9);
                continue_b17:
                    v6 = (struct s_144326ad0_37 *)v6->f0x28_64;
                } while (v6 != NULL);
                v2 = NULL;
                v3 = NULL;
            }
        } else {
            v10 = (struct s_144326ad0_34 *)v4->f0x20_64;
            do {
                v11 = v10->f0xc_32;
                if (v11 == 0) goto continue_b8;
                rbp = (void *)v10->f0x10_64;
                v12 = (uint64_t)v11 << 3;
                v13 = 0;
                do {
                    v3 = ((struct s_144326ad0_35 *)(*(ptr_u *)(((char *)(rbp)) + v13)));
                    if (v3 == NULL) goto continue_b7;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x9515e90a)   != 0) {
                        v2 = (struct s_144326ad0_38 *)v3->f0x30_64;
                        goto L_b21;
                    }
                continue_b7:
                    v13 = v13 + 8;
                } while (v12 != v13);
            continue_b8:
                v10 = (struct s_144326ad0_34 *)v10->f0x28_64;
            } while (v10 != NULL);
            v2 = NULL;
            v3 = NULL;
        }
    }
L_b21:
    v14 = (struct s_144326ad0_39 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v15 = 1;
    if (v14 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_144326ad0_40 *)sub_14520f7a0(v14->f0x9c_32);
        if (v16 != NULL) {
            if (__builtin_expect(!!((v16->f0x10_8 & 0x40) != 0), 0)) {
                v17 = this->f0x9_8;
                if (this->f0x8_8 != 1) {
                    v18 = *(uint32_u *)(g_149aa28a0 + ((uint64_t)v17 << 2));
                    v15 = 0;
                    goto L_b39;
                }
                v18 = *(uint32_u *)(g_149aa28a8 + ((uint64_t)v17 << 2));
                v15 = 0;
                goto L_b39;
            }
            v15 = 0;
        }
    }
    v19 = this->f0x9_8;
    if (this->f0x8_8 != 1) {
        if (v19 == 0) {
            if ((uint8_t)sub_144325db0(v14) == 0) {
                if ((this->f0x9_8 & 1) != 0) {
                    v20 = (void *)&g_149aa288c;
                } else {
                    v20 = (void *)&g_149aa2884;
                }
            } else {
                v20 = (void *)&g_149aa2888;
            }
        } else {
            v20 = (void *)&g_149aa288c;
        }
    } else {
        v20 = ((char *)((void *)&g_149aa2890)) + ((uint64_t)v19 << 2);
    }
    v18 = *(uint32_u *)v20;
    if (v2 != NULL) {
        v21 = v2->f0x10_f32;
        if (__builtin_expect(!!(v21 >= 0.0f), 0)) {
            v18 = (uint128_t)as_u32(v21);
        }
    }
L_b39:
    a3->f0x0_32 = v18;
    if (this->f0x9_8 == 0) {
        sub_144326e60(((struct s_1400ff730_0 *)(v3)), v18, this->f0x8_8);
        if (v15 == 0) {
            sub_142da32c0(((struct s_14000c2f0_35 *)(((char *)((void *)v16)) + 880)), v18);
        }
    }
    if (this->f0x8_8 != 0) {
        a3->f0x18_32 = 0x1000000;
        return 1;
    }
    if (this->f0x9_8 == 0) {
        v22 = v2 == NULL;
        if (!v22 && (v2->f0x2c_8 & 0x10) != 0) {
            a3->f0x1c_32 = 0x9ca5faa3;
            a3->f0x20_16 = 257;
        }
        if (v15 != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        if ((uint8_t)sub_144fde3f0(((char *)((void *)v16)) + 3008) != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        v23 = (struct class_14647d5e0 *)sub_144f97130(24);
        if (v23 != NULL) {
            ((struct class_14647d620 *)((struct class_14647d620 *)v23))->ctor();
        }
        a3->f0x28_64 = (uint64_t)v23;
        v23->f0xc_32 = *(uint32_u *)&g_149aa28b8;
        if (!v22 && (v2->f0x2c_8 & 0x10) != 0) {
            v23->f0x10_32 = 0x9ca5faa3;
            v23->f0x14_8 = 1;
        }
    } else {
        if (*(uint8_t *)&g_149aa28b4 == 1) {
            a3->f0x1c_32 = 0x9ca5faa3;
            a3->f0x20_16 = 257;
        }
        if (v15 != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        if ((v16->f0x10_8 & 0x20) != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        if ((~v16->f0x370_32 & 0xc000) != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        v24 = (struct class_14647d5e0 *)sub_144f97130(64);
        if (v24 != NULL) {
            ((struct class_14647d5e0 *)(v24))->ctor();
        }
        a3->f0x28_64 = (uint64_t)v24;
        a3->f0xc_8 = 1;
        v24->f0x8_8 = 1;
        v24->f0xc_32 = 0x72c16ffb;
        v24->f0x18_32 = 0xd780458d;
        if (*(uint8_t *)&g_149aa28b5 == 1) {
            v24->f0x34_32 = 1;
        }
        if (*(uint8_t *)&g_149aa28b6 == 1) {
            v25 = v16->f0x378_64;
            if (v25 != 0) {
                v26 = (struct class_14647d5a0 *)sub_144f97130(32);
                ((struct class_14647d5a0 *)(v26))->ctor();
                v27 = *(uint8_t *)&g_149aa28b7;
                v26->f0x18_64 = v25;
                v24->f0x28_64 = (uint64_t)v26;
                v26->f0x10_64 = 0x3f800000;
                if (v27 == 1) {
                    v24->f0x34_32 = 1;
                }
            }
        }
        v24->f0x38_32 = (uint32_t)(uint64_t)this;
        sub_142dae130(((struct s_142dae130_0 *)(v16)), (uint32_t)(uint64_t)this);
    }
    a3->f0x18_32 = 0x1000000;
    return 1;
}

void sub_144326e60(struct s_144326e60_0 *a1, float a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0x48_32 = as_u32(a2);
        return;
    }
    a1->f0x4c_32 = as_u32(a2);
    return;
}
