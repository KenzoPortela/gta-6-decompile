#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a9e30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456a9e30(struct s_1456a9e30_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (*(uint16_u *)(v5 + 26) != 0) {
                v6 = *(uint64_u *)(v5 + 16);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (*(uint16_u *)(v5 + 10) == 0) goto continue_b8;
            v7 = *(uint64_u *)v5;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v4 = v4 + 192;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
