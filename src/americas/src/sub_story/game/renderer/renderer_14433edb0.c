#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433edb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_14433edb0(struct s_14433edb0_0 *a1, uint32_t a2)
{
    struct s_14433edb0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14433edb0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x6ebc_32 & a2) != 0;
        }
    }
    return 0;
}
