#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ee50.h"
#include "americas/src/sub_story/game/physics/physics_140055e50.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/task/ai_141527b30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4dc10.h"

void sub_144e7ee50(struct s_144e7ee50_0 *a1, uint64_t a2)
{
    uint8_t v1;

    if ((int8_t)a1->f0x31_8 < 0) {
        v1 = *(uint64_u *)&g_149c4c1d0 != 0;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        sub_144f4dc10((uint32_t)a2);
        a2 = (uint32_t)a2;
    }
    sub_140055e50(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 3))); return;
}
