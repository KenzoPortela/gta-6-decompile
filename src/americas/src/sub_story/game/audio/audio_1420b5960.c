#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420b5960.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"

int32_t sub_1420b5960(struct s_1420b5960_0 *a1, uint32_t a2, struct s_140bad9c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v7, v10, v13, v15;
    struct s_1420b5960_34 *v2;
    void *v3;
    bool v4, v12;
    struct s_1420b5960_32 *v5;
    uint16_t v6;
    uint64_t v8, v9, v14;
    uint8_t v11;

    v1 = a7;
    v2 = (struct s_1420b5960_34 *)a5;
    v3 = (void *)a6;
    v4 = v3 == NULL;
    if (!v4) {
        *(uint8_t *)v3 = 0;
    }
    v5 = *(ptr_u *)&g_14ab83d78;
    v6 = a1->f0x4c_16;
    v7 = v5->f0xc_32;
    v8 = v6 - v7;
    if (v6 < v7 || v5->f0x9c_32 + v7 <= v6) {
        v9 = v6;
    } else {
        v9 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xa0_64 + (v8 << 3)) + 16) + (uint64_t)a2 * 24 + 12);
    }
    if (sub_144f1ba00(v7, v5->f0x10_64, v9) == 0) {
        v10 = 2;
    } else {
        v11 = (v2->f0x88_64 == (uint64_t)a1) | v2->f0x140_8;
        v12 = v1 == 1;
        if (v12 || v3 != NULL) {
            v13 = v6;
        } else if (v11 == 0) {
            if ((uint8_t)sub_1453b7c50(a1) != 0) {
                return 52;
            }
            v13 = a1->f0x4c_16;
        } else {
            v13 = v6;
        }
        v2->f0x140_8 = 1;
        v14 = sub_144f1fce0(v13, a2);
        v15 = (uint32_t)sub_140bad9c0(a1, (uint32_t)v14, a3, a4, v2);
        if (v15 != 0) {
            v10 = v15;
        } else if (v12 || v4 || v11 == 1) {
            v10 = 0;
        } else if ((uint8_t)sub_1453ff470(a1->f0x70_32) != 0) {
            *(uint8_t *)v3 = 1;
            v10 = 52;
        } else {
            v10 = 0;
        }
    }
    return v10;
}
