#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421446d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1421446d0(struct s_1421446d0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_1421446d0_32 *v3;
    void *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1421446d0_32 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (void *)sub_144eda820(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_140c03e50(v4, a2, a3, a4); return;
            }
        }
    }
    return;
}
