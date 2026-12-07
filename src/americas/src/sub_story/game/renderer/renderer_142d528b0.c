#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142d528b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

void sub_142d528b0(void *a1, struct s_140cad790_0 *a2, struct s_142d528b0_2 *a3)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v4, v5;
    bool v3;
    struct s_144fb8950_0 *v6;

    v1 = sub_1452e9060(27);
    if (a3 == NULL || a3->f0x30_8 != 3) {
        if ((uint8_t)v1 != 0) {
            v2 = 0xd92d3789;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (uint8_t)sub_1452e9060(32) == 0;
        v4 = 0xd92d3789;
    } else {
        if ((uint8_t)sub_140cad6d0(a2, a3, 1, 0, 1, 1, 1, 1, 1, 1) != 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = a3->f0x9c_32;
        v6 = (struct s_144fb8950_0 *)sub_144fab120(v5);
        if (v6 != NULL) {
            if ((uint8_t)v1 == 0) {
                v7 = sub_1452e9060(29);
                if ((uint8_t)sub_144ed25d0(v5) == 0) {
                    if ((uint8_t)sub_144fb8930(v6) == 0) {
                        if ((uint8_t)v7 == 0) {
                            v2 = 0;
                            *(uint32_u *)a1 = v2;
                            return;
                        }
                        v2 = 0xbce7e704;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    if ((uint8_t)v7 != 0) {
                        v2 = 0xe12db237;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v8 = 30;
                    v2 = 0xe12db237;
                } else {
                    if ((uint8_t)v7 != 0) {
                        v2 = 0x3a036e4d;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v8 = 28;
                    v2 = 0x3a036e4d;
                }
                if ((uint8_t)sub_1452e9060(v8) != 0) {
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            if ((uint8_t)sub_144ed25d0(v5) != 0) {
                v2 = 0x3a036e4d;
                *(uint32_u *)a1 = v2;
                return;
            }
            if ((uint8_t)sub_144fb8930(v6) != 0) {
                v2 = 0xe12db237;
                *(uint32_u *)a1 = v2;
                return;
            }
            v2 = 0xbce7e704;
            *(uint32_u *)a1 = v2;
            return;
        }
        if ((uint8_t)v1 != 0) {
            v2 = 0x72d1fc29;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (uint8_t)sub_1452e9060(31) == 0;
        v4 = 0x72d1fc29;
    }
    v2 = v3 ? 0 : v4;
    *(uint32_u *)a1 = v2;
    return;
}
