#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458843a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa0f90.h"
#include "americas/src/sub_story/game/camera/camera_141b8b490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/network/network_145884530.h"

int32_t class_14621c380::vf55()
{
    uint32_t v1, v2, v3, v5, v7, v8;
    uint64_t v4;
    struct s_1458843a0_32 *v6;
    void *v9, *v10;
    struct s_1458843a0_33 *v11;
    uint32_t local_20;
    uint32_t local_1c;

    if (this->f0x109_8 != 1) {
        v1 = 15;
    } else {
        v2 = this->f0xc4_32;
        sub_140019da0(v2, &local_1c);
        if (local_1c == 0x4c9ef866) {
            v1 = 85;
        } else {
            sub_140019da0(v2, &local_20);
            if (local_20 != 0xcef2385b) {
                v3 = this->f0xb8_32;
            } else {
                v4 = sub_1458844e0(this->f0xbc_32);
                v5 = this->f0xb8_32;
                if (v5 == 0x1ffff) {
                    v3 = 0x1ffff;
                } else {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v7 = v5 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) != 0) {
                        v3 = v5;
                    } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                        v3 = v5;
                    } else if (v4 == 0) {
                        v3 = v5;
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 == NULL) {
                            v3 = v5;
                        } else {
                            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                            if ((uint8_t)sub_141aa1170(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v10)) + 32))), *(uint32_u *)(((char *)(v10)) + 156), v4, this->f0x100_32) != 0) {
                                return 84;
                            }
                            v3 = v5;
                        }
                    }
                }
            }
            v11 = (struct s_1458843a0_33 *)sub_141b8b490(v3);
            if (v11 != NULL) {
                if ((uint8_t)sub_144fd55e0(v11->f0x9c_32) != 0) {
                    return 43;
                }
            }
            v1 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v1;
}

uint64_t sub_1458844e0(uint32_t a1)
{
    struct s_1458844e0_32 *v1;
    struct s_1458844e0_33 *v2;

    v1 = (struct s_1458844e0_32 *)sub_145884530(a1);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        return sub_144dd7510(v1->f0x9c_32);
    }
    v2 = (struct s_1458844e0_33 *)sub_145884530(a1);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v2 = NULL;
    }
    return (uint64_t)v2;
}
