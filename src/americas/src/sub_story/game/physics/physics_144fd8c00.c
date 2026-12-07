#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd8c00.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_144fd8c50.h"

void sub_144fd8c00(struct s_144fd8c50_1 *a1, uint32_t a2)
{
    sub_144fd8c10(a1, a2); return;
}

void sub_144fd8c10(struct s_144fd8c50_1 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144fd8550(a2) == 0) {
        return;
    }
    sub_144fd8c50(*(uint64_u *)&g_148527dc8, a1, a2); return;
}
