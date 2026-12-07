#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e8ff0.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/animation/animation_1419be7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_140d34ae0(struct s_140d34ae0_0 *a1, uint8_t a2)
{
    struct s_140d34ae0_32 *rdi;
    int32_t v1, v3, v8;
    uint64_t v2, v4, v9, v10, v11, v15;
    uint32_t v5, v12;
    struct s_140d34ae0_33 *v6, *v16;
    struct s_140d34ae0_37 *v7;
    struct s_140d34ae0_35 *v13;
    struct s_140d34ae0_36 *v14;
    uint8_t local_138[296];

    if (a2 == 0) {
        if ((uint8_t)sub_143066090(a1->f0x3f0_64, (uint8_t)a1->f0x538_16) != 0) {
            return 0;
        }
    }
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        for (;;) {
            if (v3 == 0) break;
            rdi = *(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24);
            v5 = rdi->f0xd0_32;
            if ((v5 & 0x7ff) == 355) {
                if ((uint8_t)sub_1407e8ff0(v5, rdi->f0x298_32) != 0) {
                    return 0;
                }
                v6 = (struct s_140d34ae0_33 *)a1->f0x3f0_64;
                if (v6 == NULL || (v6->f0x3b_8 & 1) == 0) break;
                if ((uint8_t)sub_143078f30(rdi->f0x2a8_64, rdi->f0x2d2_8) != 0) {
                    return 0;
                }
                if (rdi->f0x68_32 == 0) break;
                v7 = (struct s_140d34ae0_37 *)rdi->f0x20_64;
                if (v7 == NULL || (v7->f0xd0_32 & 0x7ff) != 356) break;
                return 0;
            }
            v8 = rdi->f0x68_32;
            v3 = v3 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)((void *)rdi + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v10;
                    v3 = v3 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    if ((uint8_t)sub_140d8aa30(a1, 0) != 0) {
        if ((uint8_t)sub_140d8aa30(a1, 1) == 0) {
            return 0;
        }
    }
    v11 = sub_1419be7e0(a1, *(uint32_u *)(a1->f0x10_64 + 156));
    v12 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 != 0 || (a1->f0xca_8 & 1) != 0) {
        return v12;
    }
    v13 = (struct s_140d34ae0_35 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v13 == NULL) {
        return v12;
    }
    v14 = (struct s_140d34ae0_36 *)sub_144f3ea40(v13->f0x650_64, 139);
    if (v14 == NULL || (v14->f0xd0_32 & 0x1fc0000) == 0x40000) {
        return v12;
    }
    v15 = a1->f0x518_64;
    if ((v15 >> 33) & 1) {
        return v12;
    }
    if (!((v15 >> 11) & 1) || (a1->f0x530_8 & 4) == 0) {
        return 0;
    }
    v16 = (struct s_140d34ae0_33 *)a1->f0x3f0_64;
    if (v16 == NULL) {
        return v12;
    }
    if ((v16->f0x3b_8 & 1) != 0) {
        return 0;
    }
    return v12;
}
