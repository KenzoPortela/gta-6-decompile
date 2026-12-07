#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142145540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_142145540(struct s_142145540_0 *a1)
{
    void *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = (void *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632), 68);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 148))(v1)   != 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 152))(v1)   != 0) {
            return 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 151))(v1)   != 0) {
            return 2;
        }
        v2 = ((uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v1, 149))(v1)   - 1) | 3;
        return v2;
    }
    if ((uint8_t)sub_144ead890(a1) == 0) {
        return 0xffffffff;
    }
    return 0;
}
