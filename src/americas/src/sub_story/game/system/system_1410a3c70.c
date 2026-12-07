#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410a3c70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_1400604a0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_14209f6d0.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

uint64_t sub_1410a3c70(struct s_1410a3c70_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v5, *v10;
    uint32_t v2, v13, v15, v16, v17;
    uint64_t v3, v7, v8, v9, v12;
    struct s_1410a3c70_32 *v6;
    struct s_1410a3c70_33 *v11;
    uint8_t v14;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    if ((v2 & 0x1fffffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3ee00(v2) == 0) {
        return 0;
    }
    v3 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)a1->f0x20_64) & 0x3ffff;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_1498cc2d8;
    v5 = v4 - 48;
    v6 = v4 + ((uint32_t)(v3 * 3) << 4) - 48;
    for (;;) {
        if (v6->f0x0_64 <= a2) {
            v7 = v6->f0x25_8;
            if (*(uint64_u *)((void *)v6 + (v7 << 3)) >= a2) {
                v8 = v7 + 1;
                v9 = 0;
                while (*(uint64_u *)((void *)v6 + (v9 << 3)) != a2) {
                    v9 = v9 + 1;
                    if (v8 == v9) {
                        return 0;
                    }
                }
                v10 = (void *)v6 + (v9 << 1) + 38;
                if (sub_144dee900(v10) == 0) break;
                if ((uint8_t)sub_14209f6d0(v10) == 4) break;
                v11 = (struct s_1410a3c70_33 *)sub_144dee900(v10);
                v12 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v11->f0x6_16 << 4);
                v13 = *(uint32_u *)(v12 + 12);
                v14 = *(uint8_t *)(v12 + 14);
                if ((uint8_t)(v14 < (uint8_t)v13 ? (uint32_t)v14 : v13) == 0) break;
                return *(uint64_u *)v12;
            }
            v15 = (v6->f0x24_32 & 0xc) << 14;
            v16 = v6->f0x22_16;
        } else {
            v15 = ((uint32_t)v6->f0x24_8 & 3) << 16;
            v16 = v6->f0x20_16;
        }
        v17 = v15 | v16;
        if (v17 == 0) {
            return 0;
        }
        v6 = v5 + (uint64_t)v17 * 48;
    }
    return 0;
}
