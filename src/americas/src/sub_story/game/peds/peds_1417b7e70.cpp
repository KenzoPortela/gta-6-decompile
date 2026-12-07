#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_14147a270.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/peds/peds_14206e310.h"
#include "americas/src/sub_story/game/network/network_143672c20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1457c2c40.h"
#include "americas/src/sub_story/game/audio/audio_1457c2c80.h"

int32_t class_146522ee0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (a3 == 1) {
                sub_1417b7f00(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457c2c80(this);
            return 0;
        }
        if (a2 == 0) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1417b7f30(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1457c2c40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1417b8020(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 2 || a3 == 1), 0)) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1417b7f00(struct class_1463fa7c0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_1417b7f30(struct class_146522ee0 *a1)
{
    struct s_1417b7f30_32 *v1;
    struct s_1417b7f30_33 *v2;
    float v3;
    uint64_t v4;
    uint32_t v5;
    struct s_1417b7f30_34 *v6;
    uint32_t local_24;

    v1 = (struct s_1417b7f30_32 *)a1->f0x10_64;
    v2 = (struct s_1417b7f30_33 *)sub_144dd7510(v1->f0x9c_32);
    local_24 = 0;
    sub_14206e310(v1, &local_24);
    v3 = as_f32(local_24);
    if (v3 > *(float_u *)&g_149e41324) {
        if (a1->f0xd8_f32 > *(float_u *)&g_149e41328) {
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        return;
    }
    if (*(float_u *)&g_149e4131c > v3) {
        if (a1->f0xd8_f32 > *(float_u *)&g_149e41328) {
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        return;
    }
    if (v2 == NULL) {
        a1->f0x124_32 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v2->f0x9c_32) + 64)), v1);
        a1->f0x124_32 = v5;
        if (v5 != -1) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            v6 = (struct s_1417b7f30_34 *)a1->f0x130_64;
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                v4 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140d8a6f0)(v6->f0x10_64, 1)   == 0) {
                return;
            }
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
    v4 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1417b8020(struct class_146522ee0 *a1)
{
    struct s_1417b8020_32 *v1;
    struct s_1417b8020_33 *v2;
    uint16_t v3;
    struct s_1417b8020_35 *v4, *v11;
    struct s_1417b8020_34 *v5, *v7;
    uint64_t v6, v8, v13, v14, v15;
    void *v9;
    uint32_t v10;
    struct s_1417b8020_36 *v12;
    struct s_1417b8020_37 *v16;
    struct s_1417b8020_38 *v17;
    struct s_141912320_0 *v18;
    uint8_t local_48[12];
    uint8_t local_3c[28];

    v1 = ((struct s_1417b8020_32 *)(*(ptr_u *)&g_14a952388));
    v2 = (struct s_1417b8020_33 *)a1->f0x10_64;
    v3 = v1->f0x88_16;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (struct s_1417b8020_34 *)v1->f0x80_64;
        v6 = v3;
        v7 = v5;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 > 0x1a10b2a0 ? v8 : ~v8 + v6;
            v7 = (struct s_1417b8020_34 *)(v10 < 0x1a10b2a1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v3 << 4)) {
            v4 = NULL;
        } else if (v7->f0x0_32 != 0x1a10b2a1) {
            v4 = NULL;
        } else {
            v11 = (struct s_1417b8020_35 *)v7->f0x8_64;
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0xb80c9200, v6, v8)   != 0 ? v11 : NULL;
        }
    }
    v12 = (struct s_1417b8020_36 *)sub_144e58940(v2->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = sub_144eb3780(v12->f0x9c_32);
    if (v13 == 0) {
        a1->f0x124_32 = 0xffffffff;
    } else {
        v14 = sub_1450e1d80(((struct s_1404e0980_0 *)(v13 + 64)), v2);
        a1->f0x124_32 = v14;
        if ((uint32_t)v14 == -1) {
            return;
        }
        v15 = sub_140566f90((uint32_t)v14, v12, 0, 0, 0);
        if ((uint8_t)sub_140803cf0(v12, (uint32_t)v15, 45) == 0) {
            return;
        }
        v16 = (struct s_1417b8020_37 *)sub_1450e1b40(v2, v12, 3);
        if (v16 != NULL) {
            *(uint64_u *)local_48 = 0x800000008;
            *(uint128_u *)local_3c = 0;
            *(uint128_u *)&local_3c[12] = 0;
            v17 = (struct s_1417b8020_38 *)v12->f0x20_64;
            if (v17 != NULL) {
                *(uint32_u *)&local_3c[24] = v17->f0x68_32;
            }
            *(uint32_u *)&local_48[8] = v16->f0x20_32;
            sub_141844080(((struct s_1404ae1e0_32 *)(v16->f0x10_64)), local_3c, 3);
            v18 = (struct s_141912320_0 *)sub_144f97130(24);
            sub_141912320(v18, 7);
            a1->f0x130_64 = (uint64_t)v18;
            sub_143673500(((struct s_143673500_0 *)(v4)), ((struct s_140001550_33 *)(local_48)), v18);
        }
    }
    return;
}
