#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a9a80.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"

uint32_t sub_1455a9a80(uint16_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v12, v13, v14, v15, v16;
    uint64_t v3, v8;
    void *v5;
    bool v11;

    if (a1 == 35) {
        v1 = *(uint32_u *)&g_149f16030;
        if (v1 == 0) {
            return v1;
        }
        v2 = a2 & 0xfffffff;
        if (v2 == 0xfffffff) {
            return v1;
        }
        v3 = *(uint64_u *)&g_149f16038;
        v4 = v1 - 1;
        v5 = (void *)(v3 + ((uint64_t)(v4 & v2) << 3));
        v6 = *(uint32_u *)v5 & 0xfffffff;
        if (v6 == 0xfffffff) {
            return v1;
        }
        v7 = v6;
        for (;;) {
            v8 = (uint64_t)v5 - v3;
            if (v2 == v7) break;
            v5 = (void *)(v3 + ((uint64_t)((uint32_t)((v8 + 8) >> 3) & v4) << 3));
            v9 = *(uint32_u *)v5 & 0xfffffff;
            if (v9 == 0xfffffff) {
                return v1;
            }
            v7 = v9;
        }
        v10 = v8 >> 3;
        for (;;) {
            v11 = v1 == v10;
            if (v11) {
                v12 = v1;
                break;
            }
            if ((~*(uint32_u *)(v3 + ((uint64_t)v10 << 3)) & 0xfffffff) == 0) goto continue_1455a9b64;
            if (v11) {
                v12 = v1;
                break;
            }
            return v1;
        continue_1455a9b64:
            v10 = v10 + 1;
        }
    } else if (a1 == 31) {
        v13 = a2 & 0xfffffff;
        v14 = v13 != 0xfffffff ? v13 : 0xffffffff;
        v15 = *(uint32_u *)&g_14764a928;
        v16 = v14 - v15;
        if (v14 >= v15 && v16 < *(uint32_u *)&g_14764a930) {
            return v16;
        }
        v12 = v16;
    } else {
        v12 = a1;
    }
    return v12;
}
