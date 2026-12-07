#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401dda00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

struct s_1401dda00_16 *sub_1401dda00(uint32_t a1)
{
    struct s_1401dda00_16 *v1;

    v1 = (struct s_1401dda00_16 *)sub_145162130(a1);
    if (v1 == NULL || (v1->f0x59_8 & 2) == 0) {
        return v1;
    }
    return sub_1401dda30(v1);
}
