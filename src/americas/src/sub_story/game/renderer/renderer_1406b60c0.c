#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b60c0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"

void sub_1406b60c0(struct s_1406b61d0_0 *a1, struct s_145003f30_0 *a2, uint32_t a3)
{
    sub_145003f30(a2, a3);
    if (a2 == NULL || (uint8_t)a3 == 0) {
        return;
    }
    sub_1406b6100(a1, a2); return;
}

void sub_1406b6100(struct s_1406b61d0_0 *a1, void *a2)
{
    sub_1406b6110(a2, a1); return;
}
