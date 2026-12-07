#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e2d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/task/ai_14467c050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_146615b30::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420e2d00_32 *v1;
    struct s_1420e2d00_33 *v2;
    uint64_t v3, v12, v14;
    uint32_t v4, v6, v7;
    struct s_1420e2d00_34 *v5;
    void *v8, *v9, *v10;
    struct s_1420e2d00_35 *v11;
    struct s_141147520_0 *v13;
    struct s_1420e2d00_36 *v15;

    v1 = (struct s_1420e2d00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e2d00_33 *)sub_144edb7b0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v2 = (struct s_1420e2d00_33 *)v2->f0x1888_64;
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v4 = v2->f0x2ae0_32;
        if (v4 == 0x1ffff) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v2 = (struct s_1420e2d00_33 *)(uint64_t)v6;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v2 = (struct s_1420e2d00_33 *)(uint64_t)v6;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            v2 = (struct s_1420e2d00_33 *)(uint64_t)v6;
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        v10 = ((char *)(v9)) + 156;
        v2 = (struct s_1420e2d00_33 *)sub_145311f50(*(uint32_u *)v10);
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v11 = (struct s_1420e2d00_35 *)sub_145311e70(v2);
        v2 = (struct s_1420e2d00_33 *)sub_145311e60(v11);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
        }
        v12 = sub_144ffa820(v11->f0x10_32, v11->f0x48_32);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v12 != 0) {
            v13 = (struct s_141147520_0 *)sub_144f200a0(v11->f0x48_32);
            if (v13 != NULL) {
                if ((uint8_t)sub_140263e20(((struct s_1400016d0_33 *)(v9)), v13) != 0) {
                    if ((uint8_t)sub_14467c050(((struct s_1400016d0_33 *)(v9)), v13) != 0) {
                        if ((uint8_t)sub_141147520(v13, 0) != 0) goto L_b20;
                    }
                    v14 = sub_144da10f0(*(uint32_u *)v10);
                    if (v14 == 0) goto L_b23;
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v14 + 288)), 82) == -1) goto L_b23;
                L_b20:
                    v15 = (struct s_1420e2d00_36 *)sub_145234a80(v13, 0, 0);
                    if (v15 != NULL) {
                        v15 = (struct s_1420e2d00_36 *)sub_141bab4e0(v15->f0x9c_32, *(uint32_u *)&g_14a950660);
                        if ((uint8_t)(uint64_t)v15 == 0) goto L_b23;
                    }
                    v2 = (struct s_1420e2d00_33 *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
                }
            }
        }
    L_b23:
        v2 = NULL;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
    }
    return 0;
}
