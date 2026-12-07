#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"

void sub_144586e50(struct s_144586e50_0 *a1)
{
    void *v1, *v2;
    struct s_144586e50_32 *v3, *v4;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    a1->f0x60_64 = 0;
    v2 = (void *)a1 + 16;
    v3 = (struct s_144586e50_32 *)a1->f0x18_64;
    while (v3 != v2) {
        v4 = (struct s_144586e50_32 *)v3->f0x8_64;
        sub_140745800(a1, v3);
        a1->f0x70_32 = a1->f0x70_32 - 1;
        v3 = v4;
    }
    return;
}
