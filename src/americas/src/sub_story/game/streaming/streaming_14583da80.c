#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583da80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

void sub_14583da80(struct s_14583da80_0 *a1)
{
    a1->f0x10_8 = 0;
    a1->f0x8_64 = 0x3f8000003f800000;
    sub_14583daa0(a1); return;
}

void sub_14583daa0(struct s_14583daa0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL && a1->f0x12_8 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_140872980(a1, 0); return;
}
