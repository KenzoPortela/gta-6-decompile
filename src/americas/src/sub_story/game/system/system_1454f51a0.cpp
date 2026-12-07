#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f51a0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_14004bc80.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/physics/physics_144e69940.h"
#include "americas/src/sub_story/game/physics/physics_144e69970.h"
#include "americas/src/sub_story/game/system/system_1454f5400.h"
#include "americas/src/sub_story/game/network/network_1455c9020.h"

struct class_14659e790 *class_14659e790::ctor(struct class_14659e730 *a2, struct class_1465a13c0 *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v13, v14, v19, v23, v24;
    struct s_1454f51a0_1 *v5, *v12;
    struct class_1465a13c0 *v8;
    struct s_1454f51a0_32 *v15;
    uint8_t v16, v20, v21;
    uint32_t v17, v18;
    bool v22;

    this->vt = ((struct class_14659e790_vtbl *)((void *)&g_14659e790));
    this->f0x8_64 = (uint64_t)a4;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)a3;
    v1 = *(uint64_u *)(a2->f0x0_64 + 32);
    if (v1 != (uint64_t)sub_14004bc80) {
        v2 = ((fn_t)v1)(a2);
        a3 = (struct class_1465a13c0 *)this->f0x18_64;
    } else {
        v2 = sub_14004bc80(a2);
    }
    this->f0x20_64 = v2;
    v3 = (uint64_t)a3->vt->vf4;
    if (v3 != (uint64_t)class_1465a13c0__vf4) {
        if (v3 != (uint64_t)sub_14004bc80) {
            v4 = ((fn_t)v3)(a3);
        } else {
            v4 = sub_14004bc80(((struct class_14659e730 *)(a3)));
        }
    } else {
        v4 = class_1465a13c0__vf4(a3);
    }
    this->f0x30_64 = v4;
    v5 = (struct s_1454f51a0_1 *)this->f0x10_64;
    v6 = *(uint64_u *)(v5->f0x0_64 + 40);
    if (v6 != (uint64_t)sub_14004bc60) {
        v7 = ((fn_t)v6)(v5);
    } else {
        v7 = sub_14004bc60(v5);
    }
    v8 = (struct class_1465a13c0 *)this->f0x18_64;
    v9 = (uint64_t)v8->vt->vf5;
    if (v9 != (uint64_t)class_1465a13c0__vf5) {
        if (v9 != (uint64_t)sub_14004bc60) {
            v10 = ((fn_t)v9)(v8, class_1465a13c0__vf5);
        } else {
            v10 = ((uint64_t (*)(FD_ANYARGS))sub_14004bc60)(v8, 112);
        }
    } else {
        v10 = ((int32_t (*)(FD_ANYARGS))class_1465a13c0__vf5)(v8, 112);
    }
    v11 = this->f0x20_64;
    v12 = (struct s_1454f51a0_1 *)this->f0x10_64;
    v13 = -v10 & (v10 + v11 - 1);
    this->f0x28_64 = v13;
    v14 = v7 > v10 ? v7 : v10;
    this->f0x38_64 = -v14 & (v13 + (this->f0x30_64 + v14) - 1);
    this->f0x40_64 = 0;
    v15 = (struct s_1454f51a0_32 *)v12->f0x8_64;
    v16 = v15->f0x1c_8;
    if (v16 != 11) {
        v17 = (uint64_t)v16 - 1;
        if (v17 > 13) {
            v18 = (uint32_t)v16 - 28;
            if (v18 > 11) {
                return this;
            }
            switch ((uint64_t)v18) {
            case 0: case 3:
                v19 = (uint64_t)sub_14405f260;
                this->f0x40_64 = v19;
                return this;
            case 1: case 4: case 6:
                v19 = (uint64_t)sub_14405f1e0;
                this->f0x40_64 = v19;
                return this;
            case 2: case 5: case 7: case 8: case 9: case 10:
                return this;
            case 11:
                v19 = (uint64_t)sub_14405f280;
                this->f0x40_64 = v19;
                return this;
            default:
                __unreachable();
            }
        }
        switch ((uint64_t)v17) {
        case 0:
            v19 = (uint64_t)sub_14405f2e0;
            this->f0x40_64 = v19;
            return this;
        case 1:
            v19 = (uint64_t)sub_14405f2c0;
            this->f0x40_64 = v19;
            return this;
        case 2:
            v19 = (uint64_t)sub_14405f200;
            this->f0x40_64 = v19;
            return this;
        case 3:
            v19 = (uint64_t)sub_14405f220;
            this->f0x40_64 = v19;
            return this;
        case 4:
            v19 = (uint64_t)sub_14405f240;
            this->f0x40_64 = v19;
            return this;
        case 5:
            v19 = (uint64_t)sub_1455c9020;
            this->f0x40_64 = v19;
            return this;
        case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            return this;
        case 13:
            v20 = v15->f0x1d_8;
            v21 = *(uint16_u *)(((char *)(sub_1454f5400(v15))) + 30);
            if (v20 != 1) {
                if (v20 == 3) {
                    v19 = (uint64_t)sub_14405f2e0;
                    this->f0x40_64 = v19;
                    return this;
                }
                if (v20 == 0) {
                    v22 = (v21 & 0x10) == 0;
                    v23 = (uint64_t)sub_14405f1e0;
                    v24 = (uint64_t)sub_14405f260;
                    v19 = v22 ? v24 : v23;
                    this->f0x40_64 = v19;
                    return this;
                }
                if (v20 != 2) {
                    return this;
                }
                v22 = (v21 & 0x10) == 0;
                v23 = (uint64_t)sub_14405f220;
                v24 = (uint64_t)sub_14405f200;
                v19 = v22 ? v24 : v23;
                this->f0x40_64 = v19;
                return this;
            }
            v22 = (v21 & 0x10) == 0;
            v24 = (uint64_t)sub_14405f240;
            break;
        default:
            __unreachable();
        }
    } else {
        v22 = v11 == 8;
        v24 = (uint64_t)sub_14405f1e0;
    }
    v23 = (uint64_t)sub_1455c9020;
    v19 = v22 ? v24 : v23;
    this->f0x40_64 = v19;
    return this;
}
