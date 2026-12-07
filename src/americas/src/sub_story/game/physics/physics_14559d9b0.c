#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559d9b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

uint64_t sub_14559d9b0(struct s_14559d9b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (uint32_t)1 << (a3 & 0x1f);
        v2 = 1;
        v3 = a2;
        for (;;) {
            if ((v1 & a1->f0x9_8) != 0) {
                v2 = sub_144db9170(a1, v2);
            }
            if (v3 == 1) {
                return v2;
            }
            a1 = (void *)a1 + 12;
            v3 = v3 - 1;
        }
    }
    return 1;
}
