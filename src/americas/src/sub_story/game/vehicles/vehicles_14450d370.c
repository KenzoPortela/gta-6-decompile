#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d370.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"

void sub_14450d370(uint32_t a1, uint32_t a2)
{
    struct s_142823ac0_0 *v1;
    struct s_142823240_0 *v2;

    v1 = (struct s_142823ac0_0 *)sub_145542460();
    if (v1 != NULL) {
        v2 = (struct s_142823240_0 *)sub_142823ac0(v1, a1);
        if (v2 != NULL) {
            sub_142823240(v2, a2); return;
        }
    }
    return;
}
