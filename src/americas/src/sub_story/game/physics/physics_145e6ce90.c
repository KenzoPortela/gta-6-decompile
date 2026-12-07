#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6ce90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/peds/peds_1419b8f60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_145e6ce90(struct class_146663950 *a1)
{
    struct s_1403e5eb0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451565c0(a1->f0x548_32, a1->f0x560_32) != 0) {
            if ((uint8_t)sub_1403e5eb0(v1, (void *)a1 + 1288) == 0) {
                if ((uint8_t)sub_1411d2d10(a1) != 0) {
                    v2 = 1;
                    sub_141801ff0(a1, 28, 0);
                    v3 = v2;
                    sub_140ecd880(a1, v3); return;
                }
                return;
            }
        }
    }
    if ((uint8_t)sub_1419b9730(a1) != 0) {
        v2 = 0;
        sub_141801ff0(a1, 28, 0);
        v3 = v2;
        sub_140ecd880(a1, v3); return;
    }
    v3 = 57;
    sub_140ecd880(a1, v3); return;
}
