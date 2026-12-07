#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a2040.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b70.h"
#include "americas/src/sub_story/game/audio/audio_144099e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

struct class_1465a2c00 *sub_1440a2040(void)
{
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a2c00 *v2;
    int32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a2c00 *)sub_144d9c140(16, 64);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        v5 = v4 - v3;
        if (v4 + 64 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a2c00 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 64;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, (int64_t)v10 * 24);
                v12 = v10;
            }
            v13 = (int64_t)v6 * 24;
            memcpy(v11, v7, v13);
            v14 = v12 * 24;
            do {
                v15 = ((char *)(v11)) + v13;
                if (v15 != NULL) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a2c00 *)(v2))->ctor();
    }
    return v2;
}
