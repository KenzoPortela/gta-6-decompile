#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a0d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

int8_t sub_141a0d7f0(struct s_141a0d7f0_0 *a1)
{
    void *v1;
    struct s_141a0d7f0_32 *v2;
    struct s_141a0d7f0_33 *v3;
    struct s_141a0d7f0_34 *v4;
    uint64_t v5;

    v1 = (void *)a1->f0x348_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a0d7f0_32 *)VCALL(v1, 11)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141a0d7f0_33 *)sub_1450e1520(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_141a0d7f0_34 *)v3->f0x88_64;
        if (v4 != NULL) {
            v5 = sub_14553bf20(v4->f0x18_32);
            if (__builtin_expect(!!(v5 == (uint64_t)a1), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
