#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439acf40.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ab80.h"

int32_t sub_1439acf40(struct s_1439acf40_0 *a1, uint32_t a2, struct s_1439acf40_2 *a3)
{
    uint64_t rsi;
    struct s_1439acf40_32 *v1;
    uint32_t v2;
    struct s_1439acf40_33 *v3;

    v1 = (struct s_1439acf40_32 *)sub_144d9f7c0(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1439acf40_33 *)v1->f0x1e68_64;
    if (v3 == NULL) {
        return v2;
    }
    if (v3->f0x1c_8 == 1) {
        a1->f0x23_8 = 0;
        return 0;
    }
    if ((uint8_t)sub_1451540e0(a2, 1) != 0) {
        a1->f0x23_8 = 0;
        return 0;
    }
    if (a1->f0x23_8 != 0) {
        return v2;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_14575ab80(a3->f0x144_32) != 0) {
            sub_1413f9e10(a1, *(uint32_u *)&g_14909954c);
        }
    }
    a1->f0x23_8 = 1;
    return v2;
}
