#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141ac5710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/text/text_141ac5880.h"
#include "americas/src/sub_story/game/control/control_141ac58b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

int32_t sub_141ac5710(uint64_t a1, uint64_t a2, struct s_141ac5710_2 *a3)
{
    int32_t v1, v9, v14;
    uint64_t v2, v3, v4, v5, v6, v11;
    uint8_t v7, v12;
    uint16_t v8, v13;
    void *v10, *v15;
    uint8_t local_88[8];
    uint8_t local_80[3];

    a3->f0x18_32 = 0;
    v1 = (uint32_t)sub_141ac5880(a1, 44);
    if (v1 != -1) {
        *(uint8_t *)local_80 = 0;
        v2 = v1;
        v3 = 0;
        for (;;) {
            if (v2 == -1) {
                v4 = 0xffffffffffffffff;
                v5 = a1;
            } else {
                v3 = v2 + 1;
                *(uint64_u *)local_88 = a1;
                if (a1 == 0) {
                    *(uint8_t *)local_80 = 0;
                } else {
                    sub_144dac8f0(local_80, local_88, v3 < 64 ? v3 : 64);
                }
                a1 = a1 + v3;
                v4 = (int32_t)sub_141ac5880(a1, 44);
                v5 = (uint64_t)local_80;
            }
            v6 = sub_141ac58b0(v5, v4 - v3);
            sub_140b1b050(&g_14ab77b90, local_88, (uint32_t)v6);
            v7 = *(uint8_t *)&local_88[2];
            v8 = *(uint16_u *)local_88;
            if (((v8 != 0) & (v7 != 0)) == 1) {
                v9 = a3->f0x18_32;
                a3->f0x18_32 = v9 + 1;
                v10 = (void *)a3 + ((int64_t)v9 << 2);
                *(uint8_t *)(v10 + 2) = v7;
                *(uint16_u *)v10 = v8;
                *(uint8_t *)(v10 + 3) = 0;
            }
            if (v2 != -1) {
                v2 = v4;
            } else {
                break;
            }
        }
    } else {
        v11 = sub_141ac58b0(a1, a2);
        sub_140b1b050(&g_14ab77b90, local_80, (uint32_t)v11);
        v12 = *(uint8_t *)&local_80[2];
        if (v12 != 0) {
            v13 = *(uint16_u *)local_80;
            if (v13 != 0) {
                v14 = a3->f0x18_32;
                a3->f0x18_32 = v14 + 1;
                v15 = (void *)a3 + ((int64_t)v14 << 2);
                *(uint8_t *)(v15 + 2) = v12;
                *(uint16_u *)v15 = v13;
                *(uint8_t *)(v15 + 3) = 0;
            }
        }
    }
    return a3->f0x18_32;
}
