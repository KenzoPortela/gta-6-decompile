#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144be1830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"

void sub_144be1830(struct s_144be1830_0 *a1, uint32_t a2)
{
    struct s_14578f8a0_0 *v1;
    struct s_144be1830_32 *v2;

    if (a1 != NULL) {
        v1 = (struct s_14578f8a0_0 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144be1830_32 *)sub_14578f8a0(v1);
            if (v2 != NULL) {
                v2->f0x1cc_32 = a2;
            }
        }
    }
    return;
}
