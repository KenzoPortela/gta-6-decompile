#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"

void sub_140daaba0(struct s_140daac10_0 *a1, void *a2, void *a3)
{
    struct s_140daaba0_32 *v1, *v4;
    void *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        v2 = (void *)&g_14ab3cd80;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return;
    }
    if ((int32_t)v1->f0x16c_32 >= 1) {
        v3 = sub_140daac10(a1, v1);
        v1 = *(ptr_u *)a3;
        if ((uint8_t)v3 != 0) {
            v2 = (void *)v1 + 8;
            *(uint32_u *)a2 = *(uint32_u *)v2;
            return;
        }
    }
    VCALL(v1, 9)(v1);
    v4 = *(ptr_u *)a3;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, 1);
    }
    *(uint64_u *)a3 = 0;
    v2 = (void *)&g_14ab3cd80;
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return;
}
