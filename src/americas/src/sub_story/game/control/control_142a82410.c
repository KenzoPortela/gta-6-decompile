#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a82410.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"

void *sub_142a82410(struct s_142a82410_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t local_2c;

    v1 = a1->f0x16c_32;
    v2 = (void *)sub_140593280(v1, a1->f0x170_64, *(uint32_u *)a2);
    if (v2 != NULL) {
        return v2;
    }
    if (v1 == 0) {
        return NULL;
    }
    v3 = 0;
    do {
        v4 = sub_140591360(sub_1405c63d0(a1->f0x16c_32, a1->f0x170_64, v3));
        if (v4 != 0) {
            local_2c = *(uint32_u *)a2;
            v2 = (void *)sub_142a82410(v4, &local_2c);
            if (v2 != NULL) {
                return v2;
            }
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return NULL;
}
