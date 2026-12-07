#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e560.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void sub_145a9e560(struct s_145a9e560_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v4, v7;

    if (a2 < 3) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1451fb610(v5, v6);
                *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
            }
            v5 = v5 + 8;
            v6 = v6 + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
        do {
            sub_144fefc30(v3);
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
