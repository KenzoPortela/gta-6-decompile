#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

int32_t sub_143c93140(struct s_143c93140_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x16e8_32 = a2;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x16ec_32 = v1;
    return v1;
}
