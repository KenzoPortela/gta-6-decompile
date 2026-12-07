#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6da0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"

int32_t sub_1406b6d50(void)
{
    if ((uint8_t)sub_144fd8550(0) != 0 && *(uint8_t *)&g_149dd8f30 == 1) {
        if ((uint8_t)sub_1406b6da0() != 0) {
            return sub_1406b6d90();
        }
    }
    return 0;
}
