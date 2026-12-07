#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_140225380.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t sub_140fa2820(struct s_140fa2820_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v6;
    int64_t v5;
    struct s_140fa2820_32 *v8;
    uint32_t v10;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14ab569e8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab569e0;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v6 = v3 >> 1;
        v7 = v4 + ((v6 + (v3 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v7 >= a2) {
            v3 = v6;
        } else {
            v3 = ~v6 + v5;
            v4 = v7 + 48;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 3) << 4) || *(uint32_u *)v4 != a2) {
        return 0;
    }
    v8 = (struct s_140fa2820_32 *)sub_144e59150(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (void *)v8->f0x58_64;
        if (v9 != NULL) {
            v10 = *(uint32_u *)v9;
            if ((uint8_t)sub_140c89690(*(uint64_u *)&g_14aae3b70, v10) != 0) {
                return sub_1427a3dc0(v10, a2);
            }
        }
    }
    return sub_140225380(a1, a2);
}
