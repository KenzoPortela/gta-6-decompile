#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8b30.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_1456d8b30(struct s_1456d8b30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    struct s_1456d8b30_32 *v3;
    uint64_t v4, v8, v9, v10, v11;
    void *v6;
    uint16_t v7;

    sub_1400fd6e0(&g_14764b500);
    if (a1 == NULL) {
        v1 = 0;
        sub_140522430(&g_14764b500);
        return v1;
    }
    if ((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0) {
        VCALL(a1, 27)(a1);
    }
    v2 = *(uint32_u *)&g_149e675f4;
    if (v2 == 0) {
        v1 = 0;
        sub_140522430(&g_14764b500);
        return v1;
    }
    v3 = (struct s_1456d8b30_32 *)&g_149e675f8;
    v4 = (uint64_t)v2 << 5;
    while (v3->f0x1c_32 != a2) {
        if (v4 == 32) {
            v1 = 0;
            sub_140522430(&g_14764b500);
            return v1;
        }
        v3 = (void *)v3 + 32;
        v4 = v4 - 32;
    }
    v5 = a1->f0xa8_32;
    v6 = (void *)v3->f0x8_64;
    v7 = v3->f0x10_16;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 2;
        v9 = 0;
        do {
            if (*(uint32_u *)(v6 + v9) == v5) {
                v1 = 0;
                sub_140522430(&g_14764b500);
                return v1;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    if (v7 != v3->f0x12_16) {
        v10 = v7;
        v11 = v7;
    } else {
        sub_1411a1610((void *)v3 + 8, (uint64_t)v7 + 16, v7);
        v10 = v3->f0x10_16;
        v6 = (void *)v3->f0x8_64;
        v11 = v10;
    }
    v3->f0x10_16 = (uint32_t)v10 + 1;
    *(uint32_u *)(v6 + (v11 << 2)) = v5;
    v1 = 1;
    sub_140522430(&g_14764b500);
    return v1;
}
