#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453600b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_14156b690.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_1453600b0(struct s_1453600b0_0 *a1, void *a2)
{
    struct s_1453600b0_32 *v1;
    int32_t v2, v7;
    uint64_t v3, v8;
    struct s_14156b690_0 *v4;
    struct s_1451d0260_0 *v5;
    uint32_t v6;
    struct s_1453600b0_33 *v9;

    v1 = (struct s_1453600b0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x195_8 & 2) != 0) {
        v2 = v1->f0x188_32;
        if (v2 >= 1) {
            v3 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 290) << 16 != 0x1690000) {
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b2;
            }
            v4 = (struct s_14156b690_0 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 361, 0);
            if (v4 != NULL) {
                if ((uint8_t)sub_14156b690(v4, a2) != 0) {
                    v5 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
                    v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    if (v5 == NULL) {
                        return v6;
                    }
                    if ((uint8_t)sub_140a3b040(v5, a2) != 0) {
                        return v6;
                    }
                }
            }
        }
    }
L_b2:
    if ((v1->f0x197_8 & 4) == 0) {
        return 0;
    }
    v7 = v1->f0x188_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v1 + (v8 << 2) + 290) << 16 != 0x17a0000) {
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            return 0;
        }
    }
    v9 = (struct s_1453600b0_33 *)sub_145203960(v1->f0x650_64, v1->f0x660_64, 378, 0);
    if (v9 != NULL && v9->f0x110_64 == (uint64_t)a2) {
        return 1;
    }
    return 0;
}
