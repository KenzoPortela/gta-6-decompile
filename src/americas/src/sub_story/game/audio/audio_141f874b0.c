#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f874b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

int32_t sub_141f874b0(struct s_141f874b0_0 *a1, uint32_t a2)
{
    struct s_141f874b0_32 *v1;
    uint32_t v2, v5, v7, v8;
    uint64_t v3;
    struct s_141f874b0_33 *v4;
    struct s_141f874b0_34 *v6;
    void *v9;
    struct s_1450aa8f0_0 *v10;
    struct s_141f874b0_35 *v11;
    struct s_1450aa8f0_0 *v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141f874b0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2 - 1;
    if ((a2 & 0xfffffffd) != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_141f874b0_33 *)v1->f0x88_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x18_32;
            if (v5 == 0x1ffff) {
                v3 = 0;
            } else {
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v3 = 0;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v3 = 0;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v3 = 0;
                    } else {
                        v10 = (struct s_1450aa8f0_0 *)sub_144eaa5a0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
                        if (v10 == NULL) {
                            v3 = 0;
                        } else {
                            v3 = (uint32_t)sub_1450aa7c0(v10, 0xffffffff);
                        }
                    }
                }
            }
        }
    }
    if (v2 >= 2) {
        return v3;
    }
    v11 = (struct s_141f874b0_35 *)v1->f0xb0_64;
    if (v11 == NULL) {
        return v3;
    }
    v12 = (struct s_1450aa8f0_0 *)sub_14553bf20(v11->f0x18_32);
    if (v12 == NULL) {
        return v3;
    }
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v3 = (uint32_t)sub_1450aa7c0(v12, 0xffffffff);
    return v3;
}
