#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa9200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_142568da0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

int32_t sub_144aa9200(uint64_t a1, struct s_144aa9200_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_144aa9200_32 *v3;
    struct s_144aa9200_33 *v4;
    uint32_t v5, v8, v10;
    struct s_144aa9200_34 *v6;
    struct s_144aa9200_35 *v7;
    struct s_144aa9200_38 *v9;
    struct s_144aa9200_39 *v11;
    struct s_144aa9200_40 *v12;
    uint8_t local_38[16];

    if (a1 == 0) {
        return 0;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa9200_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144aa9200_33 *)sub_140081790(a3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_144aa9200_34 *)v4->f0x28_64;
        if (v6 == NULL || v6->f0x118_16 == 0) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)v6->f0x110_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x10_64 + 224);
                if (v8 == 0) {
                    v8 = *(uint32_u *)(v6->f0x10_64 + 40);
                }
                if (v8 != 3) {
                    v5 = 0;
                } else {
                    v9 = (struct s_144aa9200_38 *)v7->f0x30_64;
                    if (v9 == NULL) {
                        v5 = 0;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0xe58db361)   == 0) {
                        v5 = 0;
                    } else {
                        v5 = v9->f0x20_32;
                    }
                }
            }
        }
    }
    if (a4 == -1) {
        v10 = 0xffffffff;
    } else {
        v11 = (struct s_144aa9200_39 *)sub_144f1bf10(v3->f0x9c_32);
        if (v11 == NULL) {
            v10 = 0xffffffff;
        } else {
            v12 = (struct s_144aa9200_40 *)sub_1451f88f0(v11->f0x24_32, v11->f0x30_64, a4);
            if (v12 == NULL) {
                v10 = 0xffffffff;
            } else {
                v10 = *(uint32_u *)(v12->f0x8_64 + 48);
            }
        }
    }
    return sub_142568da0(a1, v3, v5, v10);
}
