#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401132f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113320.h"

int8_t sub_1401132f0(struct s_140113320_0 *a1, uint32_t a2)
{
    uint8_t local_c[3];

    sub_140113320(a1, local_c, a2);
    return (*(uint16_u *)local_c != 0) & (*(uint8_t *)&local_c[2] != 0);
}
