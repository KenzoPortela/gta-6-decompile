#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fbf720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_141fbf720(uint32_t a1, uint32_t a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = (*(int32_u *)&g_14aaf3060 > 0) | *(uint8_t *)&g_149e40e38;
    v2 = sub_144ef6280(a1);
    v3 = 1;
    if ((v1 & ((a2 & 0x380000) == 0x180000)) != 0) {
        return v3;
    }
    if (v2 == 0) {
        v3 = 0;
    } else if ((*(uint8_t *)(v2 + 62) & 8) == 0) {
        v3 = (*(uint8_t *)(v2 + 202) & 8) >> 3;
    }
    return v3;
}
