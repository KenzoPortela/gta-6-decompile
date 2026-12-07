#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140067850.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"

void sub_140067850(struct s_140067850_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            VCALL(v2, 24)(v2, a1, a2); return;
        }
    }
    return;
}
