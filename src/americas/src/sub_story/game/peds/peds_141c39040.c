#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c39040.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/system/system_140f22be0.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_141c39040(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_14198c9e0_0 *v2;
    struct s_140f22be0_0 *v3;

    if (a1 != NULL) {
        v1 = (void *)sub_144e3bfa0(a1);
        v2 = (struct s_14198c9e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
        if (v2 != NULL) {
            v3 = (struct s_140f22be0_0 *)sub_14198c9e0(v2, a2);
            if (v3 != NULL) {
                sub_140f22be0(v3, a3);
                return 1;
            }
        }
    }
    return 0;
}
