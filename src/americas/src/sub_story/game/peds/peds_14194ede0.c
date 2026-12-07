#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14302c930.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

uint64_t sub_14194ede0(struct s_14194ede0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14052a0c0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_14194ede0_32 *v4;
    void *v6;

    v1 = *(ptr_u *)&g_14ab56e30;
    if (a4 == 0) {
        v2 = a1->f0x9c_32;
        v3 = (uint64_t)a3 << 32;
        if ((uint8_t)sub_1451a3820(v2) == 0) {
            v4 = (struct s_14194ede0_32 *)sub_140651480(v1, a1, 34, 0, 1, 5);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v5 = *(uint64_u *)((void *)v4 + 112);
            v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
            if (v5 != 0) {
                ((fn_t)v5)(v6);
            }
            if (v6 != NULL) {
                *(uint64_u *)v6 = v3 | a2;
                *(ptr_u *)(v6 + 8) = a1;
            }
            *(ptr_u *)((void *)v4 + 96) = (void *)sub_14302c930;
            *(ptr_u *)((void *)v4 + 104) = (void *)sub_1408d04c0;
            *(ptr_u *)((void *)v4 + 112) = (void *)sub_140004380;
            v4 = (struct s_14194ede0_32 *)sub_14302c930;
        } else {
            v4 = (struct s_14194ede0_32 *)sub_140a0aa60(v2);
            v4->f0x160_32 = (v4->f0x160_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
        }
    } else {
        v4 = (struct s_14194ede0_32 *)sub_140a0aa60(a1->f0x9c_32);
        if (v4 == NULL) {
            sub_14052a0c0(v1, a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v4 = (struct s_14194ede0_32 *)sub_140a0aa60(a1->f0x9c_32);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
        }
        v4->f0x160_32 = (v4->f0x160_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    }
    return (uint64_t)v4;
}
