#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143603e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140613060.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/scene/scene_14132b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143603e20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void *class_1464785f0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143603e30_32 *v1;
    uint64_t v2, v5;
    struct s_143603e30_34 *v3;
    uint32_t v4;
    uint8_t v6;

    v1 = (struct s_143603e30_32 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 == NULL) {
        v2 = 0xe4df46d5;
    } else {
        v2 = sub_140613060(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v1);
        if ((uint32_t)v2 != 0x768e4da3) {
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v3 = (struct s_143603e30_34 *)sub_144e6ea20(a3, this->f0x8_8);
        if (v3 == NULL || v3->f0x30_8 != 3) {
            v2 = 0xdd676155;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v4 = v1->f0x9c_32;
        v5 = sub_144ef6280(v4);
        if (v5 == 0) {
            v6 = 1;
        } else if ((*(uint8_t *)(v5 + 27) & 0x20) != 0) {
            v6 = 0;
        } else {
            v6 = (*(uint8_t *)(v5 + 167) & 0x20) == 0;
        }
        if ((uint8_t)sub_1406130f0(v4, 1) == 0) {
            if ((uint8_t)sub_1406130f0(v4, 2) != 0) {
                v2 = 0xdd676155;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            if (v6 != 0) {
                if ((uint8_t)sub_14132b8a0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v3, 0xdd676155) != 0) {
                    v2 = 0xdd676155;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            }
            if ((uint8_t)sub_14132b8a0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v3, 0x5891fda9) != 0) {
                v2 = 0x5891fda9;
            } else {
                v2 = (uint8_t)sub_14132b8a0(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v3, 0x1e120bf9) != 0 ? (uint32_t)0x1e120bf9 : 0x9dfc5cdb;
            }
        } else {
            v2 = 0xdd676155;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
