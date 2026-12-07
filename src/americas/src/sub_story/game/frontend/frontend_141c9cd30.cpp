#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9cd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_14660dc70::vf4(struct s_140096f50_37 *a2)
{
    uint64_t rbp;
    struct s_141c9cd30_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    void *v5;
    struct s_141c9cd30_33 *v6, *v7;
    struct s_141c9cd30_34 *v8;
    uint16_t v9, v11;
    struct s_141c9cd30_36 *v10;
    struct s_141c9cd30_37 *v12;
    struct s_141c9cd30_38 *v13;
    struct s_141c9cd30_39 *v14;
    struct s_141c9cd30_40 *v15;
    struct s_141c9cd30_41 *v16;
    struct s_141c9cd30_42 *v17;
    struct s_141c9cd30_43 *v18;
    uint64_t v19;

    v1 = (struct s_141c9cd30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (rbp & 0xffffffffffffff00) | this->f0x1c_8;
        v4 = this->f0x1d_8;
        v5 = (void *)a2->f0x98_64;
        if (v5 != NULL) {
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                v3 = (uint32_t)sub_140de63c0(((void *)(v6->f0x0_64)), v6->f0x8_32, 0x20a53122, v3);
                v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)v5));
                v4 = (uint8_t)sub_140de63c0(((void *)(v7->f0x0_64)), v7->f0x8_32, 0x74ac6e5e, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x1d_8);
            }
        }
        if ((uint8_t)v3 == 0) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v8 = (struct s_141c9cd30_34 *)sub_145453850(v1);
        if (v8 == NULL || v8->f0x1d8_8 != 0) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v9 = v8->f0x28_16;
        if (v9 == 0) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v10 = (struct s_141c9cd30_36 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 16));
        if ((((void *)v10 == v1) | (v10 == NULL)) == 0) {
            if ((uint8_t)sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v10->f0x9c_32) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = v8->f0x28_16;
        } else {
            v11 = v9;
        }
        if (v11 < 2) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v12 = (struct s_141c9cd30_37 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 40));
        if ((((void *)v12 == v1) | (v12 == NULL)) == 0) {
            if ((uint8_t)sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v12->f0x9c_32) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = v8->f0x28_16;
        }
        if (v11 < 3) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v13 = (struct s_141c9cd30_38 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 64));
        if ((((void *)v13 == v1) | (v13 == NULL)) == 0) {
            if ((uint8_t)sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v13->f0x9c_32) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = v8->f0x28_16;
        }
        if (v11 < 4) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v14 = (struct s_141c9cd30_39 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 88));
        if ((((void *)v14 == v1) | (v14 == NULL)) == 0) {
            if ((uint8_t)sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v14->f0x9c_32) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = v8->f0x28_16;
        }
        if (v11 < 5) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v15 = (struct s_141c9cd30_40 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 112));
        if ((((void *)v15 == v1) | (v15 == NULL)) == 0) {
            if ((uint8_t)sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v15->f0x9c_32) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = v8->f0x28_16;
        }
        if (v11 < 6) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v16 = (struct s_141c9cd30_41 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 136));
        if ((((void *)v16 == v1) | (v16 == NULL)) == 0) {
            if ((uint8_t)sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v16->f0x9c_32) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = v8->f0x28_16;
        }
        if (v11 < 7) {
            if (v4 != 0) {
                return 0;
            }
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v17 = (struct s_141c9cd30_42 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 160));
        if ((((void *)v17 == v1) | (v17 == NULL)) == 0) {
            if ((uint8_t)sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v17->f0x9c_32) != 0) {
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v11 = v8->f0x28_16;
        }
        if (v11 >= 8) {
            v18 = (struct s_141c9cd30_43 *)sub_144f3a220(*(uint32_u *)(v8->f0x20_64 + 184));
            if ((((void *)v18 == v1) | (v18 == NULL)) == 0) {
                v19 = sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v18->f0x9c_32);
                v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v19 != 0) {
                    return v2;
                }
            }
        }
        if (v4 == 0) {
            return sub_141c9d110(this->f0x14_32, this->f0x18_32, ((void *)(a2->f0x98_64)), v1->f0x9c_32);
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_141c9d110(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    int32_t v1, v3;
    struct s_141c9d110_32 *v2;
    uint8_t v4, v6;
    struct s_141c9d110_33 *v5;

    v1 = a1;
    v2 = (struct s_141c9d110_32 *)sub_144f68b80(a4);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xcc84_32;
    v4 = a2 == 0;
    if (((a3 == NULL) | v4) != 0) {
        v5 = (struct s_141c9d110_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v4);
    } else {
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)a3));
        if (v5 != NULL) {
            v5 = (struct s_141c9d110_33 *)sub_142d2fd30(((void *)(v5->f0x0_64)), v5->f0x8_32, a2, a1);
            v1 = (uint32_t)(uint64_t)v5;
        }
    }
    v6 = 1;
    if (v3 >= v1) {
        return v6;
    }
    return 0;
}
