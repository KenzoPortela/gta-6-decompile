#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14192a2e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

void sub_14192a2e0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_14192a2e0_32 *v1;

    v1 = (struct s_14192a2e0_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x500_8 = a2;
    v1->f0x501_8 = a2;
    sub_143a17710(v1, a3); return;
}
