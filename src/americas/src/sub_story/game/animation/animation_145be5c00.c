#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be5c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/animation/animation_141dde870.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145be5c00(struct s_145be5c00_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2, v7;
    uint64_t v3, v4, v8, v9;

    v1 = (void *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    v6 = (void *)a1->f0x20_64;
    v7 = a1->f0x1c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            sub_142b6f680(*(uint64_u *)(v6 + v9));
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_140cb9ac0((void *)a1 + 40);
    sub_141dde870((void *)a1 + 72); return;
}
