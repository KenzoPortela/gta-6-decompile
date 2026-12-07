#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141febf90.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/animation/animation_14134d210.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"

int32_t class_1463b0070::vf32(uint64_t a2, struct s_141febf90_2 *a3)
{
    uint64_t r15;
    uint64_t rdi;
    bool v1, v13;
    uint32_t v2, v6, v8;
    struct s_141febf90_33 *v3;
    uint64_t v4, v10, v11, v14;
    void *v5;
    struct s_141febf90_32 *v7;
    uint8_t v9, v12;

    v1 = a3 != NULL;
    if (v1) {
        v2 = a3->f0x10_32;
        if (v2 == 56) {
            return 0;
        }
        rdi = (uint32_t)a2;
        if (v2 == 72) {
            v3 = (struct s_141febf90_33 *)a3->f0xe0_64;
            if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 13) {
                v4 = this->f0x150_64;
                if (!((v4 >> 49) & 1)) {
                    this->f0x150_64 = v4 | 0x2000000000000;
                }
            }
        }
        v5 = (void *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
        if (v5 == NULL) {
            a2 = rdi;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, a3, rdi)   != 0) {
                return 0;
            }
            a2 = rdi;
        }
    }
    v6 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint32_t)a2 == 1) {
        return v6;
    }
    v7 = (struct s_141febf90_32 *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    if (v7 == NULL) {
        v8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   != 2) {
        v8 = 0;
    } else {
        v9 = v7->f0x2940_8;
        if ((v9 & 2) != 0) {
            v8 = (r15 & 0xffffffffffffff00) | (uint8_t)((v9 & 8) == 0);
        } else {
            v8 = 0;
        }
    }
    v10 = sub_1412f1570(((struct s_1404f4ef0_43 *)(this)));
    if ((this->f0x139_8 & 0x20) != 0) {
        v11 = sub_14134d210(this, 1);
        v12 = (uint8_t)v11 ^ 1;
    } else {
        v12 = 0;
    }
    v13 = (uint8_t)v10 == 0;
    if (!v13 || (uint8_t)v8 != 0) {
        if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(this)), v12 ^ 1, 0, ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1), 0) == 0) {
            if (a3 == NULL) {
                return 0;
            }
            v14 = VCALL(a3, 3)(a3);
            if ((uint8_t)v8 != 0) {
                return (rdi & 0xffffffffffffff00) | (uint8_t)((int32_t)v14 > 459);
            }
            if (v13) {
                if ((int32_t)v14 > 307) {
                    return v6;
                }
            } else if ((int32_t)v14 > 455) {
                return v6;
            }
            if ((uint8_t)sub_142f83c10(a3) != 0) {
                if ((uint8_t)sub_142f83c70(this, __noarg, __noarg, __noarg) != 0) {
                    return v6;
                }
            }
            if ((uint8_t)sub_142f83d30(a3, this) != 0) {
                return v6;
            }
            return 0;
        }
    }
    if (v12 != 0) {
        return v6;
    }
    if (!v1) {
        return 0;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   > 402 || a3->f0x10_32 == 125) {
        return v6;
    }
    return 0;
}
