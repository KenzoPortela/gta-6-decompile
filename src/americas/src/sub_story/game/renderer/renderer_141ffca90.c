#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc4160.h"
#include "americas/src/sub_story/game/peds/peds_140dc46b0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void sub_141ffca90(struct s_141ffca90_0 *a1)
{
    void *v1, *v2, *v4;
    v256_t v3, v5;
    uint64_t local_18;

    if ((uint32_t)sub_1406dd950(a1) != -1) {
        v1 = (void *)sub_144de7c70(a1->f0xa60_32);
        if (v1 != NULL) {
            if (VCALL(v1, 21)(v1)   == 0) {
                v2 = (void *)a1->f0xc08_64;
                v3 = *(v256_u *)(v2 + 48);
                *(v256_u *)((void *)a1 + 2544) = *(v256_u *)(v2 + 16);
                *(v256_u *)((void *)a1 + 2576) = v3;
                sub_140dc46b0(a1); return;
            }
        }
    }
    sub_140dc4520(a1, &local_18);
    v4 = *(ptr_u *)(local_18 + 8);
    v5 = *(v256_u *)(v4 + 16);
    *(v256_u *)((void *)a1 + 2576) = *(v256_u *)(v4 + 48);
    *(v256_u *)((void *)a1 + 2544) = v5;
    sub_140dc46b0(a1); return;
}
