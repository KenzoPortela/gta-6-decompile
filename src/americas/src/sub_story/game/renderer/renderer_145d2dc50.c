#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2dc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_145d2dc50(struct s_144db62b0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v9;
    uint64_t v3;
    struct s_145d2dc50_32 *v4;
    void *v5, *v8;
    struct s_145d2dc50_33 *v6;
    struct s_145d2dc50_34 *v7;

    v1 = (uint32_t)sub_140d660f0(a1, 0);
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = sub_1450e1670(a1, v2, 13);
        if ((uint8_t)sub_14092e5d0(a1, (uint32_t)v3) != 0) {
            v4 = (struct s_145d2dc50_32 *)sub_144ed5ad0(a1, (uint32_t)v3);
            if (v4 != NULL && (v4->f0x30_32 & 3) == 1) {
                v5 = a2 + ((uint64_t)(v2 >> 5) << 2);
                *(uint32_u *)v5 = *(uint32_u *)v5 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
            }
        }
        v6 = (struct s_145d2dc50_33 *)sub_145305070(a1, v2);
        v7 = (struct s_145d2dc50_34 *)sub_1451edd10(a1, v2);
        if (v6 == NULL || v7 == NULL || (v6->f0x31_8 & 8) != 0 || (v7->f0x1f_8 & 2) != 0) {
            v8 = a2 + ((uint64_t)(v2 >> 5) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
        }
        v9 = v2 + 1;
        v2 = v9;
    } while ((uint32_t)v1 != v2);
    return;
}
