#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145923740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ec40.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/task/ai_1436f0e00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/task/ai_145923980.h"

void class_1465c7ce0::vf6()
{
    struct s_145923740_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v13, v14, v15, v16, v19;
    struct s_145923740_36 *v3;
    void *v8, *v9;
    struct s_145923740_37 *v10;
    uint64_t v11;
    struct s_145923740_33 *v12;
    struct s_145923740_34 *v17;
    struct s_145923740_35 *v18;
    uint8_t local_39;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_145923740_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x60_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            v7 = v5 & v6;
            if (v7 == v6) {
                v8 = (void *)v3->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0xd5cbb7e8, v7)   != 0) {
                        VCALL(v9, 165)(v9, v1);
                        v10 = (struct s_145923740_37 *)sub_144dd7510(v1->f0x9c_32);
                        if (v10 != NULL) {
                            local_39 = 0;
                            sub_140d8f3e0(local_38, v10->f0x9c_32);
                            *(uint64_u *)local_38 = *(uint32_u *)local_38;
                            v11 = VCALL(v9, 164)(v9);
                            local_30 = (uint32_t)sub_1436f43c0((uint32_t)v11);
                            sub_14262ca10(0xfaeb0708, &local_39, local_38, &local_30);
                        }
                    }
                    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v9)), 0);
                    this->f0x60_32 = 0x1ffff;
                }
            }
        }
    }
    v12 = (struct s_145923740_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v12 != NULL) {
        v13 = v12->f0x10_32;
        if ((v13 >> 23) & 1) {
            v14 = v13 & 0xff7fffff;
            v12->f0x10_32 = v14;
            if ((v12->f0x28_64 | v12->f0x18_64) == 0) {
                v15 = v14;
            } else {
                ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 23);
                v15 = v12->f0x10_32;
            }
        } else {
            v15 = v13;
        }
        if ((v15 >> 25) & 1) {
            v16 = v15 & 0xfdffffff;
            v12->f0x10_32 = v16;
            if ((v12->f0x28_64 | v12->f0x18_64) == 0) {
                v15 = v16;
            } else {
                ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 25);
                v15 = v12->f0x10_32;
            }
        }
        if ((v15 >> 24) & 1) {
            v12->f0x10_32 = v15 & 0xfeffffff;
            if ((v12->f0x28_64 | v12->f0x18_64) != 0) {
                ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 24);
            }
        }
    }
    v17 = (struct s_145923740_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_145923740_35 *)sub_1450572a0(v17->f0x9c_32);
    if (v18 == NULL) {
        sub_140a86170(v17, 9, 0.0f);
        return;
    }
    v18->f0x74_32 = 0x3f800000;
    if ((uint8_t)sub_145923980(((struct s_140049600_0 *)(v17)), v1) != 0) {
        v19 = v18->f0x10_32;
        if (((uint8_t)v19 & 8) != 0) {
            v18->f0x10_32 = v19 & 0xfffffff7;
            if ((v18->f0x28_64 | v18->f0x18_64) != 0) {
                ((fn_t)v18->f0x30_64)(((char *)((void *)v18)) + 24, 3);
            }
        }
    }
    if ((v18->f0x10_8 & 8) != 0) {
        sub_145883d30(v18, 1);
    }
    sub_140a86170(v17, 9, 0.0f);
    return;
}
