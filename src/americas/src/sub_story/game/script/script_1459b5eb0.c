#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b5eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca7430.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"

int32_t sub_1459b5eb0(struct s_1459b5eb0_0 *a1, struct s_141316830_0 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140cebb50_0 *v2;
    struct s_1459b5eb0_32 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_141316830(a2) == 0) {
        return v1;
    }
    v2 = (struct s_140cebb50_0 *)sub_140d2e5c0(a1->f0x30_8, a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1459b5eb0_32 *)sub_141ca7430(v2, a2);
    if (v3 != NULL && (v3->f0xd0_32 & 0x1fc0000) == 0x80000 && (v3->f0x230_8 & 1) == 0) {
        v1 = 0;
    }
    return v1;
}
