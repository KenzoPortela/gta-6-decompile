#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437cc910.h"
#include "americas/src/sub_story/game/system/system_14047ce80.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/renderer/renderer_141408b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141408be0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"

int32_t sub_1437cc910(struct class_14650a3d0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v11;
    uint64_t v2, v4, v6, v10;
    void *v3, *v5, *v7, *v9;
    struct s_1437cc910_32 *v8;

    v1 = a1->f0x30c_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)a1->f0x310_64;
    if (a1->f0x331_8 == 0) {
        v4 = (uint64_t)v1 * 208;
        v5 = v3 + 160;
        v6 = 0;
        do {
            v7 = v3 + v6;
            if ((uint8_t)sub_141408be0(*(uint16_u *)(v7 + 168), *(uint16_u *)(v7 + 184)) == 0) {
                v8 = (struct s_1437cc910_32 *)sub_14142ec90(*(uint32_u *)(v7 + 152));
                if (v8 == NULL || v8->f0x1315_8 == 4) goto continue_b11;
            } else if ((uint8_t)sub_141408b80(v5 + v6) != 0) goto continue_b11;
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        continue_b11:
            v6 = v6 + 208;
        } while (v4 != v6);
    } else {
        v9 = v3 + 104;
        v10 = 1;
        v2 = 0;
        for (;;) {
            v11 = *(uint32_u *)v9;
            if (((uint8_t)(v11 < 3 ? 4 : (uint32_t)(v11 != 4)) & 1) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v10 >= v1);
            if (v10 != v1) {
                v9 = v9 + 208;
                v10 = v10 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
