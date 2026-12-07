#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_141df6700.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"

int8_t sub_14571b030(struct class_1463c1270 *a1)
{
    uint32_t v1, v8;
    uint8_t v2;
    int32_t v3, v5, v9, v12;
    uint64_t v4, v6, v13, v14;
    struct s_14571b030_33 *v7;
    struct s_14571b030_34 *v10;
    uint128_t v11;
    uint8_t local_168[304];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (uint8_t)sub_144db7b40(v1);
    if (v2 != 0) {
        return v2 ^ 1;
    }
    v3 = a1->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)((void *)a1 + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v5 << 3) + 40) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        while (v5 != 0) {
            v7 = *(ptr_u *)(local_168 + ((int64_t)v5 << 3) + 32);
            if ((v7->f0xd0_32 & 0x7ff) == 319) {
                v8 = v7->f0x5d8_32;
                v9 = v7->f0x5d0_32;
                v10 = (struct s_14571b030_34 *)sub_1411b34c0(v1);
                v10->f0x166c_32 = v8;
                v10->f0x172_8 = v10->f0x172_8 | 0x80;
                if (v9 > -530525) {
                    if (v9 != -530524) {
                        if (v9 == 502040856) {
                            v11 = 0x40400000;
                            goto L_b18;
                        }
                        if (v9 != 834330132) {
                            sub_1409c4a90(v10, 0, 0);
                            v11 = 0;
                            goto L_b18;
                        }
                    }
                    v11 = 0x40000000;
                    goto L_b18;
                }
                if (v9 == -1115154469) {
                    v11 = 0x40400000;
                    goto L_b18;
                }
                if (v9 == -762290521 || v9 == -668482597) {
                    v11 = 0x3f800000;
                    goto L_b18;
                }
                sub_1409c4a90(v10, 0, 0);
                v11 = 0;
                goto L_b18;
            }
            v12 = v7->f0x68_32;
            v5 = v5 - 1;
            if (v12 < 1) continue;
            v13 = (int64_t)v12 + 1;
            do {
                v14 = *(uint64_u *)((void *)v7 + (v13 << 3) + 16);
                if (v14 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v5 << 3) + 40) = v14;
                    v5 = v5 + 1;
                }
                v13 = v13 - 1;
            } while (v13 > 1);
        }
    }
    v10 = (struct s_14571b030_34 *)sub_1411b34c0(v1);
    v10->f0x166c_32 = 0x3e800000;
    v10->f0x172_8 = v10->f0x172_8 | 0x80;
    sub_1409c4a90(v10, 0, 0);
    v11 = 0;
L_b18:
    sub_141df6cd0(v10, v11);
    sub_140e48710(a1);
    return v2 ^ 1;
}
