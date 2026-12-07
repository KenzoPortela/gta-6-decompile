#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d93f0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"

void sub_1445d93f0(struct s_1445d93f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 40;
    sub_1404333d0(a1->f0x48_64);
    for (;;) {
        if ((a1->f0x20_8 & 1) != 0) break;
        sub_1445d8f70(a1->f0x50_64, v1);
    }
    if ((a1->f0x21_8 & 1) != 0) {
        a1->f0x21_8 = 0;
        a1->f0x20_8 = 0;
    }
    sub_1404333e0(v1); return;
}
