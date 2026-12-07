#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141246cb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_141246d10.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t sub_141246cb0(uint64_t a1)
{
    struct s_144f01450_0 *v1;
    struct s_141246cb0_32 *v2;

    v1 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141246cb0_32 *)sub_144f01450(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_141246d10(v2) == 0) {
            if ((uint8_t)sub_140afa4e0(v2) == 0) {
                return 0;
            }
        }
        return sub_144f200a0(v2->f0x68_32);
    }
    return 0;
}
