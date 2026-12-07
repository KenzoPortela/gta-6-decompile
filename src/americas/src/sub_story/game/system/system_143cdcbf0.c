#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdcbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_143c78e30.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_143cdcbf0(uint8_t a1)
{
    uint32_t v1, v3;
    struct s_143cdcbf0_32 *v2;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = local_14;
    if (v1 != 0) {
        v2 = (struct s_143cdcbf0_32 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = *(uint32_u *)(sub_144f61f30(local_14) + 840);
                sub_143c78e30(a1, v3); return;
            }
        }
    }
    return;
}
