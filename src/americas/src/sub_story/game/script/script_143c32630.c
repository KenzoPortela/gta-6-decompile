#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/scene/scene_141a33b30.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

void sub_143c32630(struct s_143c32630_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v11;
    struct s_143c32630_32 *v3;
    uint32_t v4;
    void *v5, *v12;
    uint8_t v6, v7, v9;
    struct s_143c32630_33 *v8;
    struct s_143c32630_34 *v10;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c32630_32 *)sub_1407ba630(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (void *)sub_1450bb780(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v3->f0x30_8;
    if (v6 == 2) {
        v7 = v3->f0xfa_8;
        if ((uint8_t)((((uint64_t)v3 & 0xffffffffffffff00) | v7) - 12) <= 2) {
            if ((*(uint8_t *)(sub_144e2a320(v4) + 20) & 2) != 0 && (uint8_t)(v7 - 15) >= 253) {
                return;
            }
        }
    } else {
        if (v6 == 4) {
            v8 = (struct s_143c32630_33 *)v3->f0x20_64;
            v9 = ((v3->f0x31_8 & 0x41) != 0) | ((v3->f0x34_32 & 0x60000) != 0);
            VCALL(v5, 59)(v5, a2, 0, 0);
            v10 = (struct s_143c32630_34 *)sub_144ed8740(v3->f0x9c_32);
            if (v9 == (uint8_t)a2 || v10 == NULL) {
                return;
            }
            if ((uint8_t)sub_1451f9a70(v8->f0x50_64) == 0) {
                return;
            }
            if ((uint8_t)sub_144ffea40(v10->f0x54_32) != 0) {
                sub_140a9ae40(v3, 1, 0, 0); return;
            }
            if ((v10->f0x5c_8 & 2) == 0) {
                return;
            }
            sub_145461e90(v3, 1, 0); return;
        }
        if (v6 != 3) {
            if (((uint32_t)28 >> ((uint32_t)v6 & 0x1f)) & 1) {
                VCALL(v5, 59)(v5, a2, 0, 0); return;
            }
            return;
        }
        v11 = sub_1451ccaf0(v3);
        if (v11 != 0) {
            v12 = (void *)(v11 + 16);
            if ((uint8_t)a2 == 0) {
                sub_141171240(v12, 0, 0x48391b87); return;
            }
            sub_141a33b30(v12, 0, 0x48391b87); return;
        }
        if (!(((uint32_t)28 >> ((uint32_t)v6 & 0x1f)) & 1)) {
            return;
        }
    }
    VCALL(v5, 59)(v5, a2, 0, 0); return;
}
