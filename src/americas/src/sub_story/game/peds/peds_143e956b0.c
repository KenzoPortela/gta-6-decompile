#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e956b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_14178e7d0.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_14587cac0.h"

void sub_143e956b0(struct s_1420a0320_0 *a1, uint8_t a2)
{
    struct s_14178e840_0 *v1;
    uint32_t v2, v4;
    struct s_143e956b0_32 *v3;
    uint32_t local_1c;

    v1 = (struct s_14178e840_0 *)sub_1420a0320(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144f61e80(&local_1c);
    v2 = local_1c;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143e956b0_32 *)sub_144f61f30(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x344_8 != 7) {
        v4 = local_1c;
        if (a2 != 0) {
            sub_14587cac0(v1, v4);
        } else {
            sub_14178e840(v1, v4);
        }
    }
    return;
}
