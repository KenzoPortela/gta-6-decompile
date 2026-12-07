#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"

void sub_140070c80(struct s_140070c80_0 *a1)
{
    struct s_140070c80_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint8_t local_38[32];

    if ((*(uint64_u *)&g_14a942bd0 | *(uint64_u *)&g_14a942bc0) != 0) {
        *(v256_u *)local_38 = *(v256_u *)&g_14a942bc0;
        ((fn_t)*(uint64_u *)&local_38[24])(local_38, a1);
    }
    v1 = (struct s_140070c80_32 *)a1->f0x0_64;
    if (v1->f0x40_16 != 0) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1->f0x38_64 + (v3 << 3));
            VCALL(v4, 2)(v4, v2);
            v1 = (struct s_140070c80_32 *)a1->f0x0_64;
            v3 = v3 + 1;
            v2 = v2 + 12;
        } while (v3 < v1->f0x40_16);
    }
    a1->f0x2c3_8 = 2;
    return;
}
